// manual_craft.js - JoyBed Pi: crafting by raw window clicks, for beta 1.7.3 behind ViaProxy.
// mineflayer's bot.craft() waits for a result-slot event that never arrives through ViaLegacy (timeout after 20 s);
// plain clicks work: put the ingredients into the grid one by one, then shift-click the result slot.
import prismarineItem from 'prismarine-item';
const sleep = ms => new Promise(r => setTimeout(r, ms));

export async function manualCraft(bot, recipe, times, table) {
    const win = table ? await bot.openBlock(table) : bot.inventory;
    const w = table ? 3 : 2;                        // grid width: crafting table 3x3, player inventory 2x2
    const cells = [];
    if (recipe.inShape) {
        recipe.inShape.forEach((row, r) => row.forEach((it, c) => { if (it && it.id >= 0) cells.push({ slot: 1 + r * w + c, id: it.id }); }));
    } else {
        recipe.ingredients.forEach((it, k) => cells.push({ slot: 1 + k, id: it.id }));
    }
    const invStart = table ? win.inventoryStart : 9;
    const invEnd = table ? win.inventoryEnd : 45;   // 45 = off-hand: does not exist in beta, ViaLegacy leaves ghosts there
    // a freshly opened table window fills in a moment later behind ViaProxy: wait for its inventory part (max 4 s)
    for (let t = 0; t < 20 && table && !win.slots.slice(invStart, invEnd).some(Boolean); t++) await sleep(200);
    await sleep(table ? 300 : 0);
    let made = 0;
    try {
        for (let t = 0; t < times; t++) {
            // group the cells by item: pick each stack up once, right-click one item into every cell that needs it, put it back once.
            // (behind ViaLegacy the "put back" does not reach mineflayer's local slot copy, so re-scanning between cells finds nothing)
            const byId = new Map();
            for (const cell of cells) { if (!byId.has(cell.id)) byId.set(cell.id, []); byId.get(cell.id).push(cell.slot); }
            for (const [id, slots] of byId) {
                let src = -1;
                for (let i = invStart; i < invEnd; i++) { const x = win.slots[i]; if (x && x.type === id && x.count >= slots.length) { src = i; break; } }
                if (src < 0) {
                    const dump = win.slots.map((x, i) => x ? `${i}:${x.name}#${x.type}x${x.count}` : null).filter(Boolean).join(' ');
                    console.log(`CRAFTDBG want #${id} x${slots.length} table=${!!table} type=${win.type} inv=${invStart}..${invEnd} slots: ${dump}`);
                    throw new Error(`missing ingredient ${bot.registry.items[id]?.name ?? id}`);
                }
                const had = win.slots[src].count;
                await bot.clickWindow(src, 0, 0); await sleep(250);                       // pick up the stack
                for (const g of slots) { await bot.clickWindow(g, 1, 0); await sleep(200); } // one item into each cell
                await bot.clickWindow(src, 0, 0); await sleep(300);                       // put the rest back
                // resync the local copy (ViaLegacy does not echo the put-back)
                const left = had - slots.length;
                win.updateSlot(src, left > 0 ? new (prismarineItem(bot.registry))(id, left) : null);
            }
            await sleep(500);
            await bot.clickWindow(0, 0, 1); await sleep(700);              // shift-click the result into the inventory
            made++;
        }
    } finally {
        if (table) bot.closeWindow(win);
        if (bot.inventory.slots[45]) bot.inventory.updateSlot(45, null);    // drop the ViaLegacy off-hand ghost
    }
    return made;
}
