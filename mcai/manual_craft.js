// manual_craft.js - JoyBed Pi: crafting by raw window clicks, for beta 1.7.3 behind ViaProxy.
// mineflayer's bot.craft() waits for a result-slot event that never arrives through ViaLegacy (timeout after 20 s);
// plain clicks work: put the ingredients into the grid one by one, then shift-click the result slot.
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
            for (const cell of cells) {
                let src = -1;
                for (let i = invStart; i < invEnd; i++) { const s = win.slots[i]; if (s && s.type === cell.id) { src = i; break; } }
                if (src < 0) {
                    const dump = win.slots.map((x, i) => x ? `${i}:${x.name}#${x.type}x${x.count}` : null).filter(Boolean).join(' ');
                    console.log(`CRAFTDBG want #${cell.id} table=${!!table} type=${win.type} inv=${invStart}..${invEnd} n=${win.slots.length} slots: ${dump}`);
                    throw new Error(`missing ingredient ${bot.registry.items[cell.id]?.name ?? cell.id}`);
                }
                await bot.clickWindow(src, 0, 0); await sleep(250);         // pick up the stack
                await bot.clickWindow(cell.slot, 1, 0); await sleep(250);   // right click: one item into the grid cell
                await bot.clickWindow(src, 0, 0); await sleep(250);         // put the rest back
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
