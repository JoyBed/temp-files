// coach.js - JoyBed Pi helper shim for small models (NanoAndy-230M).
// Reads the result of every executed command and appends one concrete next step ("COACH: ...") that the model can copy,
// and breaks loops where the same failing command repeats. Pure text: the model still decides and acts.

import { executeCommand } from './commands/index.js';

const recent = [];   // last commands with their outcome

function inv(agent) {
    const counts = {};
    try { for (const it of agent.bot.inventory.items()) counts[it.name] = (counts[it.name] || 0) + it.count; } catch (e) { /* bot not ready */ }
    return counts;
}
const sumBy = (c, re) => Object.entries(c).filter(([k]) => re.test(k)).reduce((a, [, v]) => a + v, 0);
const firstKey = (c, re) => Object.keys(c).find(k => re.test(k));

// next step to obtain `item` (one level of the logs -> planks -> sticks -> table -> tools chain)
function stepFor(item, c) {
    if (/_planks$/.test(item) || item === 'planks') {
        const log = firstKey(c, /_log$/);
        if (log) return `!craftRecipe("${log.replace(/_log$/, '_planks')}", 4)`;
        return `!collectBlocks("oak_log", 3)`;
    }
    if (item === 'stick') {
        if (sumBy(c, /_planks$/) >= 2) return `!craftRecipe("stick", 4)`;
        return stepFor('oak_planks', c);
    }
    if (item === 'crafting_table') {
        if (sumBy(c, /_planks$/) >= 4) return `!craftRecipe("crafting_table", 1)`;
        return stepFor('oak_planks', c);
    }
    if (item === 'cobblestone') {
        if (c.wooden_pickaxe || c.stone_pickaxe) return `!collectBlocks("stone", 3)`;
        return stepFor('wooden_pickaxe_chain', c);
    }
    if (item === 'wooden_pickaxe_chain') {
        if (sumBy(c, /_planks$/) < 3) return stepFor('oak_planks', c);
        if ((c.stick || 0) < 2) return stepFor('stick', c);
        return `!craftRecipe("wooden_pickaxe", 1)`;
    }
    if (/_log$/.test(item)) return `!collectBlocks("oak_log", 3)`;
    return null;
}

// next step towards the goal from the current inventory (logs -> planks -> table -> sticks -> wooden pickaxe -> cobblestone -> stone pickaxe)
export function planNext(agent) {
    const c = inv(agent);
    const planks = sumBy(c, /_planks$/), logs = sumBy(c, /_log$/);
    if (!c.crafting_table && planks < 4 && logs === 0) return `!collectBlocks("oak_log", 4)`;
    if (!c.crafting_table && planks < 4) return stepFor('oak_planks', c);
    if (!c.crafting_table) return `!craftRecipe("crafting_table", 1)`;
    if (!c.wooden_pickaxe && !c.stone_pickaxe) return stepFor('wooden_pickaxe_chain', c);
    if (!c.stone_pickaxe && (c.cobblestone || 0) < 3) return `!collectBlocks("stone", 3)`;
    if (!c.stone_pickaxe) return (c.stick || 0) < 2 ? stepFor('stick', c) : `!craftRecipe("stone_pickaxe", 1)`;
    if ((c.cobblestone || 0) < 32) return `!collectBlocks("stone", 16)`;
    return `!collectBlocks("oak_log", 8)`;
}

export async function coach(agent, commandText, result) {
    if (typeof result !== 'string') return result;
    const cmd = (commandText.match(/![a-zA-Z]+\([^)]*\)|![a-zA-Z]+/) || [''])[0];
    const failed = /do not have the resources|Invalid block type|Collected 0|Failed to|Could not find|requires a crafting table|Invalid|not found|right tools|can't|cannot|unable/i.test(result);
    recent.push({ cmd, failed });
    if (recent.length > 6) recent.shift();
    const c = inv(agent);
    let hint = null;

    // missing ingredients: "It requires: oak_planks: 3, stick: 2."
    const req = result.match(/It requires:\s*([^\n.]*)/i);
    if (req) {
        const need = req[1].split(',').map(s => s.trim().split(':')).filter(p => p.length === 2).map(([k, v]) => [k.trim(), parseInt(v)]);
        const missing = need.filter(([k, v]) => (k.endsWith('_planks') ? sumBy(c, /_planks$/) : (c[k] || 0)) < v);
        if (missing.length) hint = stepFor(missing[0][0], c);
    }
    else if (/requires a crafting table/i.test(result)) hint = stepFor('crafting_table', c);
    else if (/Invalid block type/i.test(result)) hint = `!collectBlocks("oak_log", 3)` + ' (real block names: oak_log, stone, coal_ore, iron_ore, sand, dirt)';
    else if (/Collected 0|Could not find any|Took to long/i.test(result)) hint = `!moveAway(20)` + ', then try again';
    else if (/Collected [1-9]/.test(result) && firstKey(c, /_log$/) && !c.crafting_table && sumBy(c, /_planks$/) < 4) hint = stepFor('oak_planks', c);

    if (!hint) hint = planNext(agent);

    // loop breaker: the same failing command 3x in a row
    const last3 = recent.slice(-3);
    const looping = last3.length === 3 && last3.every(r => r.failed && r.cmd === cmd);
    if (looping && hint) {
        // training wheels: run the correct step for him, show him the result
        const step = (hint.match(/![a-zA-Z]+\([^)]*\)|![a-zA-Z]+/) || [hint])[0];
        console.log(`COACH auto-run: ${step} (Andy looped on ${cmd})`);
        recent.length = 0;
        let out = '';
        try { out = await executeCommand(agent, step); } catch (e) { out = String(e); }
        return `${result}\nCOACH: you kept repeating ${cmd}. I did ${step} for you: ${out}\nCOACH: next step: ${planNext(agent)}`;
    }
    if (hint) return `${result}\nCOACH: next step: ${hint}`;
    return result;
}
