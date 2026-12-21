/* VsuCtl RAM (the PS sees 48 KB, the core 64 KB): 0x0000..0x77EF text + data, 0x77F0 ring control, 0x7800..0x7FFF ring, 0x8000..0xBFFF bss + stack (stack top 0xC000), 0xC000..0xFFFF vertex cache (private to the core) */
ENTRY(_start)
MEMORY { ROM (rwx) : ORIGIN = 0x00000000, LENGTH = 0x7770
         KNOB (rw) : ORIGIN = 0x00007770, LENGTH = 0x10
         PROF (rw) : ORIGIN = 0x00007780, LENGTH = 0x70
         RAM2 (rw) : ORIGIN = 0x00008000, LENGTH = 0x4000
         RAM3 (rw) : ORIGIN = 0x0000C000, LENGTH = 0x4000 }
SECTIONS
{
    .text : { *(.text.start) *(.text*) *(.rodata*) } > ROM
    .data : { *(.data*) *(.sdata*) } > ROM
    .knob (NOLOAD) : { *(.knob*) } > KNOB
    .prof (NOLOAD) : { *(.prof*) } > PROF
    .bss  (NOLOAD) : { __bss_start = .; *(.bss*) *(.sbss*) *(COMMON) __bss_end = .; } > RAM2
    .vcache (NOLOAD) : { *(.vcache*) } > RAM3
    __stack_top = ORIGIN(RAM2) + LENGTH(RAM2);
}
