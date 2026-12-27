#!/usr/bin/env python3
"""beta_keepalive.py - TCP relay for slow Minecraft beta 1.7.3 clients (the JoyGPU spectator at ~1 fps).

The b1.7.3 server drops a client after 30 s without a packet (socket read timeout). A client whose main thread stalls
(first frames after joining compile every chunk) goes silent that long. This relay forwards both directions and, when
the client has sent nothing for IDLE seconds, injects Packet0KeepAlive (one 0x00 byte, no payload in b1.7.3).
Clients write whole packets, so a silent client stream sits at a packet boundary and the injection cannot split one.

usage: beta_keepalive.py [listen_port] [server_host] [server_port]   (default 25566 -> 127.0.0.1:25565)
"""
import asyncio
import sys
import time

LISTEN = int(sys.argv[1]) if len(sys.argv) > 1 else 25566
HOST = sys.argv[2] if len(sys.argv) > 2 else "127.0.0.1"
PORT = int(sys.argv[3]) if len(sys.argv) > 3 else 25565
IDLE = 8.0


async def handle(cr, cw):
    peer = cw.get_extra_info("peername")
    try:
        sr, sw = await asyncio.open_connection(HOST, PORT)
    except OSError as e:
        print(f"{time.strftime('%T')} {peer}: backend connect failed: {e}", flush=True)
        cw.close()
        return
    last = [time.monotonic()]
    injected = [0]
    print(f"{time.strftime('%T')} {peer}: connected", flush=True)

    async def c2s():
        while True:
            d = await cr.read(65536)
            if not d:
                break
            last[0] = time.monotonic()
            sw.write(d)
            await sw.drain()

    async def s2c():
        while True:
            d = await sr.read(65536)
            if not d:
                break
            cw.write(d)
            await cw.drain()

    async def keepalive():
        while True:
            await asyncio.sleep(1.0)
            if time.monotonic() - last[0] >= IDLE:
                sw.write(b"\x00")
                await sw.drain()
                last[0] = time.monotonic()
                injected[0] += 1

    tasks = [asyncio.create_task(t()) for t in (c2s, s2c, keepalive)]
    await asyncio.wait(tasks[:2], return_when=asyncio.FIRST_COMPLETED)
    for t in tasks:
        t.cancel()
    for w in (sw, cw):
        try:
            w.close()
        except Exception:
            pass
    print(f"{time.strftime('%T')} {peer}: closed, {injected[0]} keepalives injected", flush=True)


async def main():
    srv = await asyncio.start_server(handle, "0.0.0.0", LISTEN)
    print(f"beta keepalive relay :{LISTEN} -> {HOST}:{PORT}, idle {IDLE}s", flush=True)
    async with srv:
        await srv.serve_forever()


asyncio.run(main())
