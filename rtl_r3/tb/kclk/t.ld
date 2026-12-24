ENTRY(_start)
MEMORY { ROM (rwx) : ORIGIN = 0, LENGTH = 0x7000  RAM2 (rw) : ORIGIN = 0x10000, LENGTH = 0x8000 }
SECTIONS { .text : { *(.text.start) *(.text*) *(.rodata*) *(.data*) } > ROM
           .bss (NOLOAD) : { __bss_start = .; *(.bss*) *(COMMON) __bss_end = .; } > RAM2 }
