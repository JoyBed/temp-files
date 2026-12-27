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

// ---- the plan (JoyBed's own beta survival opening): small, checkable steps; progress lives in the inventory + a tiny state file ----
import fs from 'fs';
const STATE = './bots/andy/coach_state.json';
function loadState() { try { return JSON.parse(fs.readFileSync(STATE, 'utf8')); } catch (e) { return {}; } }
function saveState(st) { try { fs.writeFileSync(STATE, JSON.stringify(st)); } catch (e) { /* ignore */ } }
const FOOD = /^(porkchop|beef|chicken|mutton|cooked_porkchop|cooked_beef|cooked_chicken|cooked_mutton)$/;
const ANIMALS = ['pig', 'cow', 'chicken', 'sheep'];
let hunt = 0;

// nearest huntable animal within `range` blocks, or null
function nearestAnimal(agent, range) {
    try {
        const me = agent.bot.entity.position;
        let best = null, bd = range;
        for (const e of Object.values(agent.bot.entities)) {
            if (!e || !e.name || !ANIMALS.includes(e.name)) continue;
            const d = e.position.distanceTo(me);
            if (d < bd) { bd = d; best = e.name; }
        }
        return best;
    } catch (e) { return null; }
}
// food logic, like a human player: eat when hungry, hunt what is nearby, otherwise wander off and look for animals
function foodStep(agent, c, urgentOnly) {
    const hunger = agent.bot?.food ?? 20;
    const food = Object.keys(c).find(k => FOOD.test(k) || /^(apple|bread|cooked_)/.test(k));
    if (hunger <= 14 && food) return `!consume("${food}")`;
    if (urgentOnly && hunger > 10) return null;
    const prey = nearestAnimal(agent, 40);
    if (prey) return `!attack("${prey}")`;
    return `!moveAway(48)`;
}

export function planNext(agent) {
    const c = inv(agent), st = loadState();
    // hunger overrides the plan: eat or go find food first
    const urgent = foodStep(agent, c, true);
    if (urgent) return urgent;
    const planks = sumBy(c, /_planks$/), logs = sumBy(c, /_log$/);
    // step 1: a big stock of wood (16 logs worth)
    if (!st.wood && logs + planks / 4 < 16) return `!collectBlocks("oak_log", 4)`;
    if (!st.wood) { st.wood = true; saveState(st); }
    // step 2: crafting table + wooden pickaxe
    if (!c.crafting_table && !st.table && planks < 4) return stepFor('oak_planks', c);
    if (!c.crafting_table && !st.table) return `!craftRecipe("crafting_table", 1)`;
    if (!st.table) { st.table = true; saveState(st); }
    if (!c.wooden_pickaxe && !c.stone_pickaxe) return stepFor('wooden_pickaxe_chain', c);
    // step 3: stone pickaxe
    if (!c.stone_pickaxe && (c.cobblestone || 0) < 3) return `!collectBlocks("stone", 3)`;
    if (!c.stone_pickaxe) return (c.stick || 0) < 2 ? stepFor('stick', c) : `!craftRecipe("stone_pickaxe", 1)`;
    // step 4: dirt
    if ((c.dirt || 0) < 16) return `!collectBlocks("dirt", 8)`;
    // step 5: dig the hole (the future basement)
    if (!st.hole) return `!digDown(3)`;
    // step 6: food from a few animals
    if (sumBy(c, FOOD) < 4) return foodStep(agent, c, false);
    // step 7: sand + gravel
    if ((c.sand || 0) < 8) return `!collectBlocks("sand", 8)`;
    if ((c.gravel || 0) < 4) return `!collectBlocks("gravel", 4)`;
    // then: keep stocking up
    if ((c.cobblestone || 0) < 32) return `!collectBlocks("stone", 8)`;
    return `!collectBlocks("oak_log", 8)`;
}

export async function coach(agent, commandText, result) {
    if (typeof result !== 'string') return result;
    const cmd = (commandText.match(/![a-zA-Z]+\([^)]*\)|![a-zA-Z]+/) || [''])[0];
    // regulation: placeholder targets ("playername", "target_player", ...) or players that are not online -> veto, do the plan step
    const who = (cmd.match(/^!(?:goToPlayer|followPlayer|givePlayer|attackPlayer|startConversation)\("([^"]*)"/) || [])[1];
    const online = who !== undefined && agent.bot && agent.bot.players && Object.keys(agent.bot.players).includes(who);
    if (who !== undefined && (!online || /name|target|player_|territory|someone/i.test(who))) {
        const step = (planNext(agent).match(/![a-zA-Z]+\([^)]*\)|![a-zA-Z]+/) || [''])[0];
        console.log(`COACH veto: ${cmd} (no such player), running ${step}`);
        let out = '';
        try { out = await executeCommand(agent, step); } catch (e) { out = String(e); }
        if (/^!digDown/.test(step) && !/exception|error|Failed/i.test(out)) { const st = loadState(); st.hole = true; saveState(st); }
        return `COACH: there is no player "${who}" here, so I ignored that. I did ${step} instead: ${out}\nCOACH: next step: ${planNext(agent)}`;
    }
    const failed = /do not have the resources|Invalid block type|Collected 0|Failed to|Could not find|requires a crafting table|Invalid|not found|right tools|can't|cannot|unable|stuck|path|no .* nearby|Couldn't/i.test(result);
    recent.push({ cmd, failed });
    if (recent.length > 6) recent.shift();
    if (/^!digDown/.test(cmd) && !failed && !/exception|error/i.test(result)) { const st = loadState(); st.hole = true; saveState(st); }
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
    else if (/Collected 0|Could not find any|Took to long/i.test(result)) {
        // follow the plan if its next step is something else (e.g. dig the hole instead of hunting trees he no longer needs)
        const plan = planNext(agent);
        hint = (plan.split('(')[0] !== cmd.split('(')[0] || plan !== cmd) && !cmd.startsWith(plan) ? plan : `!moveAway(20)` + ', then try again';
    }
    else if (/Collected [1-9]/.test(result) && firstKey(c, /_log$/) && !c.crafting_table && sumBy(c, /_planks$/) < 4) hint = stepFor('oak_planks', c);

    if (!hint) hint = planNext(agent);

    // loop breaker: the same failing command 3x in a row
    const last3 = recent.slice(-2);
    const looping = last3.length === 2 && last3.every(r => r.failed && r.cmd === cmd);
    if (looping && hint) {
        // training wheels: run the correct step for him, show him the result
        const step = (hint.match(/![a-zA-Z]+\([^)]*\)|![a-zA-Z]+/) || [hint])[0];
        console.log(`COACH auto-run: ${step} (Andy looped on ${cmd})`);
        recent.length = 0;
        let out = '';
        try { out = await executeCommand(agent, step); } catch (e) { out = String(e); }
        if (/^!digDown/.test(step) && !/exception|error|Failed/i.test(out)) { const st = loadState(); st.hole = true; saveState(st); }
        return `${result}\nCOACH: you kept repeating ${cmd}. I did ${step} for you: ${out}\nCOACH: next step: ${planNext(agent)}`;
    }
    if (hint) return `${result}\nCOACH: next step: ${hint}`;
    return result;
}
