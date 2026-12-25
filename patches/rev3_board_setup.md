# rev3 board-side changes (Zybo, kernel 6.18 image.ub)

## Fence IRQ (step 4)
IRQF2P[0] = GIC SPI 61 (IRQ ID 61 -> DT `interrupts = <0 29 4>`, level high). Generic UIO node, then run with JOYGPU_UIO=/dev/uioN:

    joygpu_irq: joygpu@40000000 {
        compatible = "generic-uio";
        reg = <0x40000000 0x10000>;
        interrupt-parent = <&intc>;
        interrupts = <0 29 4>;
    };
    /* bootargs: uio_pdrv_genirq.of_id=generic-uio */

Without the node the driver keeps polling the coherent fence word (works as before).

## Unified memory (step 6)
With the rev3 bitstream the driver turns the GPU MMU on (JOYGPU_UNIFIED=0 to keep the old physical windows) and backs every GPU
buffer with ordinary mlocked pages. Only the scanout colour buffers (GPU VA 0x3F80_0000..0x3FFF_FFFF, identity mapped) still need
physically contiguous reserved memory, so the reservations can shrink from vsu@2f000000 (16 MB) + gram@30000000 (256 MB) to:

    reserved-memory {
        scanout@3f800000 { reg = <0x3f800000 0x00800000>; no-map; };
    };

(272 MB -> 8 MB). Keep the old nodes until the rev3 bitstream has been board-tested.
Driver needs root (pagemap, /dev/mem, PL310 clean by PA at 0xF8F02000, vm.compact_unevictable_allowed = 0 is set at start).
Env: JOYGPU_TEX_PREALLOC_MB (default 16) = texture pages backed up front, the rest on first use.

## Driver patches
On the Pi: /mnt/data/jgpu/patches_r3/ (diffs against the .bak_* copies + new headers VsuUnified.hpp, JgGpuVm.hpp, JgF2X.hpp).
