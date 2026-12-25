# Errata: command-path wedge (Doom demo loop, frame ~15)

Root cause (driver, rix/lib/vsu/VsuDriver.hpp RingWriter::record):
rev3 ACP ring HEAD/TAIL are byte offsets mod 2 KB (GP0 0x1048 / 0x104C). The free-space test
`RING_WORDS - used <= total` let a record + the even-head pad (0xFF000000) fill the ring exactly
(used == 512). HEAD == TAIL then reads as *empty*: the unwrapped tail = head, the driver sees 512
free words and overwrites the lap the JgRing prefetcher had not fetched. The prefetcher was mid-record,
so the CC got a TEXTURE_CMD header followed by newer records (setTexGen / LOAD_MATRIX words in the
CST log), the FSC framing broke, RasterIX parsed 2e100011 as a header (muxIn ST1) and stalled.

Evidence: CS_TRACE fw r7_cst6, ERROR 7 at word 65486: a self-consistent 40-word STREAM record started
while the previous frame still owed 258 words; the 88 words before it were ring records (op 15/7,
op 2/17, op 255/0) pushed as stream data.

Fix: `<= total + 2` (keep >= 2 words free, the ring is never full).
