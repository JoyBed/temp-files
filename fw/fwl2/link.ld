/* VsuCtl RAM (the PS sees 48 KB, the core 64 KB + the private 32 KB data RAM at 0x1_0000):
   0x0000..0x776F text, 0x7770 knobs, 0x7780 prof, 0x77F0 ring control, 0x7800..0x7FFF ring (non ACP mode),
   0x8000..0xBBFF text2 + rodata + data (run5: was bss + stack), 0xBC00..0xBFFF PS visible profile counters (g_ps),
   0xC000..0xFFFF vertex cache (private to the core), 0x1_0000..0x1_7FFF bss + stack (private data RAM, not fetchable) */
ENTRY(_start)
MEMORY { ROM (rwx) : ORIGIN = 0x00000000, LENGTH = 0x7770
         KNOB (rw) : ORIGIN = 0x00007770, LENGTH = 0x10
         PROF (rw) : ORIGIN = 0x00007780, LENGTH = 0x70
         ROM2 (rwx): ORIGIN = 0x00008000, LENGTH = 0x3C00
         PSV (rw)  : ORIGIN = 0x0000BC00, LENGTH = 0x400
         RAM3 (rw) : ORIGIN = 0x0000C000, LENGTH = 0x4000
         RAM2 (rw) : ORIGIN = 0x00010000, LENGTH = 0x8000 }
SECTIONS
{
    .text : { *(.text.start) *(.text*) } > ROM
    .text2 : { *(.cold*) *(.text2*) *(.rodata*) *(.srodata*) } > ROM2
    .data : { *(.data*) *(.sdata*) } > ROM2
    .knob (NOLOAD) : { *(.knob*) } > KNOB
    .prof (NOLOAD) : { *(.prof*) } > PROF
    .psv (NOLOAD) : { *(.psv*) } > PSV
    .bss  (NOLOAD) : { __bss_start = .; *(.bss*) *(.sbss*) *(COMMON) __bss_end = .; } > RAM2
    .vcache (NOLOAD) : { *(.vcache*) } > RAM3
    __stack_top = ORIGIN(RAM2) + LENGTH(RAM2);
}
