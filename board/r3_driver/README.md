# rev3 driver changes (Pi: /mnt/data/jgpu/rix/lib/vsu, backups *.bak_r3)
- VsuDriver.hpp: RingWriter::setEvenHead(): pads records with a 0xFF000000 no-op word so HEAD moves in 8-byte beats (JgRing prefetches 64-bit beats).
- VsuLinux.hpp: JOYGPU_RING_ACP=1 -> setupAcpRing(): ring = one mlock'ed cached page of the process (2 KB ring + fence word at +2 KB), PA from /proc/self/pagemap,
  GP0 regs 0x1040 RING_BASE, 0x1044 SIZE_LG=11, 0x1048 HEAD (byte offset), 0x104C TAIL, 0x1050 FENCE_ADDR, 0x1054 reset; checks ID 0x1020 == 'JGP3'.
  Needs the rev3 bitstream + fw/r3_ring.bin (main_r3.c -DRING_ACP). Default path (env unset) unchanged; joygpu-doom builds.
