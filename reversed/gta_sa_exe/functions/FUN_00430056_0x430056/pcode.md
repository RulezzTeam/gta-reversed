_Part 1 of 21_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00430056`

> **Function:** `FUN_00430056` | **Entry:** `0x430056` | **Total ops:** 19108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e250` | `0x56e250` | — | [method.md](../FUN_0056e250_0x56e250/method.md) | No |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `FUN_0072dd80` | `0x72dd80` | — | [method.md](../FUN_0072dd80_0x72dd80/method.md) | No |
| `FUN_00611b60` | `0x611b60` | — | [method.md](../FUN_00611b60_0x611b60/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `thunk_FUN_01563620` | `0x443ac0` | — | [method.md](../thunk_FUN_01563620_0x443ac0/method.md) | No |
| `FUN_00421980` | `0x421980` | — | [method.md](../FUN_00421980_0x421980/method.md) | No |
| `FUN_00424ce0` | `0x424ce0` | — | [method.md](../FUN_00424ce0_0x424ce0/method.md) | No |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00424210` | `0x424210` | — | [method.md](../FUN_00424210_0x424210/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_00611e90` | `0x611e90` | — | [method.md](../FUN_00611e90_0x611e90/method.md) | No |
| `FUN_00568b80` | `0x568b80` | — | [method.md](../FUN_00568b80_0x568b80/method.md) | No |
| `thunk_FUN_0156ab40` | `0x420950` | — | [method.md](../thunk_FUN_0156ab40_0x420950/method.md) | No |
| `thunk_FUN_01565640` | `0x420920` | — | [method.md](../thunk_FUN_01565640_0x420920/method.md) | No |
| `FUN_00572400` | `0x572400` | — | [method.md](../FUN_00572400_0x572400/method.md) | No |
| `thunk_FUN_00401438` | `0x421440` | — | [method.md](../thunk_FUN_00401438_0x421440/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_0156ffb0` | `0x41ca50` | — | [method.md](../thunk_FUN_0156ffb0_0x41ca50/method.md) | No |
| `FUN_0041caa0` | `0x41caa0` | — | [method.md](../FUN_0041caa0_0x41caa0/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_0041ca40` | `0x41ca40` | — | [method.md](../FUN_0041ca40_0x41ca40/method.md) | No |
| `FUN_0041c9d0` | `0x41c9d0` | — | [method.md](../FUN_0041c9d0_0x41c9d0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |
| `thunk_FUN_0156e7e0` | `0x420980` | — | [method.md](../thunk_FUN_0156e7e0_0x420980/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00420a60` | `0x420a60` | — | [method.md](../FUN_00420a60_0x420a60/method.md) | No |
| `FUN_0042de80` | `0x42de80` | — | [method.md](../FUN_0042de80_0x42de80/method.md) | No |
| `FUN_0044db00` | `0x44db00` | — | [method.md](../FUN_0044db00_0x44db00/method.md) | No |
| `FUN_00424130` | `0x424130` | — | [method.md](../FUN_00424130_0x424130/method.md) | No |
| `FUN_0043c710` | `0x43c710` | — | [method.md](../FUN_0043c710_0x43c710/method.md) | No |
| `FUN_0043c900` | `0x43c900` | — | [method.md](../FUN_0043c900_0x43c900/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `FUN_004c5a70` | `0x4c5a70` | — | [method.md](../FUN_004c5a70_0x4c5a70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_004119d0` | `0x4119d0` | — | [method.md](../FUN_004119d0_0x4119d0/method.md) | No |
| `FUN_00732b00` | `0x732b00` | — | [method.md](../FUN_00732b00_0x732b00/method.md) | No |
| `FUN_006e3290` | `0x6e3290` | — | [method.md](../FUN_006e3290_0x6e3290/method.md) | No |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_004c8500` | `0x4c8500` | — | [method.md](../FUN_004c8500_0x4c8500/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_006a2530` | `0x6a2530` | — | [method.md](../FUN_006a2530_0x6a2530/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_0156d300` | `0x41be60` | — | [method.md](../thunk_FUN_0156d300_0x41be60/method.md) | No |
| `FUN_0042c2b0` | `0x42c2b0` | — | [method.md](../FUN_0042c2b0_0x42c2b0/method.md) | No |
| `FUN_0042c740` | `0x42c740` | — | [method.md](../FUN_0042c740_0x42c740/method.md) | No |
| `FUN_004217c0` | `0x4217c0` | — | [method.md](../FUN_004217c0_0x4217c0/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `thunk_FUN_004011ef` | `0x41c070` | — | [method.md](../thunk_FUN_004011ef_0x41c070/method.md) | No |
| `FUN_006d2330` | `0x6d2330` | — | [method.md](../FUN_006d2330_0x6d2330/method.md) | No |
| `thunk_FUN_0156c5b0` | `0x40ba70` | — | [method.md](../thunk_FUN_0156c5b0_0x40ba70/method.md) | No |
| `thunk_FUN_01563560` | `0x421120` | — | [method.md](../thunk_FUN_01563560_0x421120/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint3 | uint3 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| byte * | byte | — |
| int | int | — |
| bool | bool | — |
| ushort | ushort | — |
| short | short | — |
| undefined1 | undefined1 | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x430056` | **COPY** | `(unique, 0x10001773, 3)` | `(stack, 0xc, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x43005d` | **SUBPIECE** | `(stack, 0x3e, 2)` | `(stack, 0x3c, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x43005d` | **PIECE** | `(stack, 0x3c, 4)` | `(stack, 0x3e, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 3 | `0x430062` | **SUBPIECE** | `(stack, 0x3a, 2)` | `(stack, 0x38, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x430062` | **PIECE** | `(stack, 0x38, 4)` | `(stack, 0x3a, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 5 | `0x430071` | **COPY** | `(stack, 0x27, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x430076` | **INT_ZEXT** | `(stack, 0x34, 4)` | `(stack, 0x34, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x43007b` | **COPY** | `(stack, 0x26, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x430080` | **CALL** | `(unique, 0x100017b2, 4)` | `(ram, 0x56e250, 8), (ram, 0xb7cd74, 1)` | Direct function call |
| 9 | `0x430080` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x430080` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x430080` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x430080` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x430080` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x430080` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x430080` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x430080` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x430080` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x430080` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x430080` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x430080` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x430080` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x430080` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x430080` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x430080` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x430080` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x430080` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x430080` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x430080` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x430080` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x430080` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x430080` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x430080` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x430080` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x430080` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x430080` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x430080` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x430080` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x430080` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x430080` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x430080` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x430080` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x430080` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x430080` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x430080` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x430080` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x430080` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x430080` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x430080` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x430080` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x430080` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x430080` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x430080` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x430080` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x430080` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x430080` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x430080` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x430080` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x430080` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x430080` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x430080` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x430080` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x430080` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x430080` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x430080` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x430080` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x430080` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x430080` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x430080` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x430080` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x430080` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x430080` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x430080` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x430080` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x430080` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x430080` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x430080` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x430080` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x430080` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x430080` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x430080` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x430080` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x430080` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x430080` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x430080` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x430080` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100017b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x430085` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x430087` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x430087` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x43008a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x43008a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x4300a4` | **CALL** | `(unique, 0x100017b6, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 92 | `0x4300a4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4300a4` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4300a4` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4300a4` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4300a4` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4300a4` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4300a4` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4300a4` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4300a4` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4300a4` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4300a4` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4300a4` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4300a4` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4300a4` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4300a4` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4300a4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4300a4` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4300a4` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4300a4` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4300a4` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4300a4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4300a4` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4300a4` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4300a4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4300a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4300a4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4300a4` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4300a4` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4300a4` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4300a4` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4300a4` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4300a4` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4300a4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4300a4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4300a4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4300a4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4300a4` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4300a4` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4300a4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4300a4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4300a4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4300a4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4300a4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4300a4` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4300a4` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4300a4` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4300a4` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4300a4` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4300a4` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4300a4` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4300a4` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4300a4` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4300a4` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4300a4` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4300a4` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4300a4` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4300a4` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4300a4` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4300a4` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4300a4` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4300a4` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4300a4` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4300a4` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4300a4` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4300a4` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4300a4` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4300a4` | **INDIRECT** | `(stack, 0xb4, 4)` | `(unique, 0x100017a6, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4300a4` | **INDIRECT** | `(stack, 0xb8, 4)` | `(unique, 0x100017aa, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4300a4` | **INDIRECT** | `(stack, 0xbc, 4)` | `(unique, 0x100017ae, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4300a4` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4300a4` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4300a4` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4300a4` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4300a4` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4300a4` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4300a4` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4300a4` | **COPY** | `(unique, 0x1000176f, 4)` | `(ram, 0x8a5b20, 4)` | Direct copy/assignment of a value |
| 169 | `0x4300a4` | **COPY** | `(unique, 0x100017a6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 170 | `0x4300a4` | **COPY** | `(unique, 0x100017aa, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 171 | `0x4300a4` | **COPY** | `(unique, 0x100017ae, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 172 | `0x4300a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100017b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x4300a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 174 | `0x4300ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x4300ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x4300ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x4300ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x4300d1` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690a8, 4)` | Integer addition |
| | | | | | |
| 179 | `0x4300e5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0x96909c, 4)` | Integer addition |
| | | | | | |
| 180 | `0x4300e7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0x969098, 4)` | Integer addition |
| | | | | | |
| 181 | `0x4300ee` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0x969094, 4)` | Integer addition |
| | | | | | |
| 182 | `0x4300f7` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x1000176f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x4300fb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72dd80, 8)` | Direct function call |
| 184 | `0x4300fb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4300fb` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4300fb` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4300fb` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4300fb` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4300fb` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4300fb` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4300fb` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4300fb` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4300fb` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4300fb` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4300fb` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4300fb` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4300fb` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4300fb` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4300fb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4300fb` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4300fb` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4300fb` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4300fb` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4300fb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4300fb` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4300fb` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4300fb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4300fb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4300fb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4300fb` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4300fb` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4300fb` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4300fb` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4300fb` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4300fb` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4300fb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4300fb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4300fb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4300fb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4300fb` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4300fb` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4300fb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4300fb` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4300fb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4300fb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4300fb` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4300fb` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4300fb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4300fb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4300fb` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4300fb` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4300fb` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4300fb` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4300fb` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4300fb` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4300fb` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4300fb` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4300fb` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4300fb` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4300fb` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4300fb` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4300fb` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4300fb` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4300fb` | **INDIRECT** | `(stack, 0x9c, 4)` | `(unique, 0x17200, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4300fb` | **INDIRECT** | `(stack, 0xa0, 4)` | `(unique, 0x17200, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4300fb` | **INDIRECT** | `(stack, 0xa4, 4)` | `(unique, 0x17200, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4300fb` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4300fb` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4300fb` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4300fb` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4300fb` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4300fb` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4300fb` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4300fb` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4300fb` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4300fb` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4300fb` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4300fb` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4300fb` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x430100` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 261 | `0x430102` | **CBRANCH** | `` | `(ram, 0x430112, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x430108` | **FLOAT_MULT** | `(unique, 0x10000302, 4)` | `(unique, 0x1000176f, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 263 | `0x430112` | **INT2FLOAT** | `(unique, 0x1000030a, 4)` | `(register, 0x8, 4)` | P-code operation |
| 264 | `0x430112` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x10000302, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x43011a` | **CALL** | `(unique, 0x100017ba, 10)` | `(ram, 0x611b60, 8)` | Direct function call |
| 266 | `0x43011a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x43011a` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x43011a` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x43011a` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x43011a` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x43011a` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x43011a` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x43011a` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x43011a` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x43011a` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x43011a` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x43011a` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x43011a` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x43011a` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x43011a` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x43011a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x43011a` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x43011a` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x43011a` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x43011a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x43011a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x43011a` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x43011a` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x43011a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x43011a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x43011a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x43011a` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x43011a` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x43011a` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x43011a` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x43011a` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x43011a` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x43011a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x43011a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x43011a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x43011a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x43011a` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x43011a` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x43011a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x43011a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x43011a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x43011a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x43011a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x43011a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x43011a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x43011a` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x1000030a, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x43011a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x43011a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x43011a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x43011a` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x43011a` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x43011a` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x43011a` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x43011a` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x43011a` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x43011a` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x43011a` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x43011a` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x43011a` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x43011a` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x43011a` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x43011a` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x43011a` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x43011a` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x43011a` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x43011a` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x43011a` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x43011a` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x43011a` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x43011a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x43011a` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x43011a` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x43011a` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x43011a` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x43011a` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x43011a` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x43011a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100017ba, 10)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x43011f` | **INT2FLOAT** | `(unique, 0xbad00, 10)` | `(ram, 0x8a5b24, 4)` | P-code operation |
| 344 | `0x43011f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xbad00, 10)` | Floating-point multiplication |
| | | | | | |
| 345 | `0x430125` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 346 | `0x430125` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 347 | `0x430129` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0x44, 4)` | P-code operation |
| 348 | `0x430129` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 349 | `0x430129` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 350 | `0x43012f` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x430132` | **CBRANCH** | `` | `(ram, 0x431aad, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x430138` | **CALL** | `(unique, 0x100017c4, 10)` | `(ram, 0x611b60, 8)` | Direct function call |
| 353 | `0x430138` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x430138` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x430138` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x430138` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x430138` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x430138` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x430138` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x430138` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x430138` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x430138` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x430138` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x430138` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x430138` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x430138` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x430138` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x430138` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x430138` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x430138` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x430138` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x430138` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x430138` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x430138` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x430138` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x430138` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x430138` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x430138` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x430138` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x430138` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x430138` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x430138` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x430138` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x430138` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x430138` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x430138` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x430138` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x430138` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x430138` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x430138` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x430138` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x430138` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x430138` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x430138` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x430138` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x430138` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x430138` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x430138` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x430138` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x430138` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x430138` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x430138` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x430138` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x430138` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x430138` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x430138` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x430138` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x430138` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x430138` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x430138` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x430138` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x430138` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x430138` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x430138` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x430138` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x430138` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x430138` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x430138` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x430138` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x430138` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x430138` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x430138` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x430138` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x430138` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x430138` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x430138` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x430138` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x430138` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x430138` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100017c4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x43013d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc0bc30, 4)` | P-code operation |
| | | | | | |
| 431 | `0x430143` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xc0bc34, 4)` | P-code operation |
| 432 | `0x430143` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 433 | `0x430149` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xc0bc38, 4)` | P-code operation |
| 434 | `0x430149` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 435 | `0x43014f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xc0bc3c, 4)` | P-code operation |
| 436 | `0x43014f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 437 | `0x430155` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 438 | `0x430157` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 439 | `0x430157` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x43015b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0x44, 4)` | P-code operation |
| 441 | `0x43015b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 442 | `0x43015b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 443 | `0x430161` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 444 | `0x430164` | **CBRANCH** | `` | `(ram, 0x431aad, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x43016c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 446 | `0x43016c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x43016c` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x43016c` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x43016c` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x43016c` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x43016c` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x43016c` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x43016c` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x43016c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x43016c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x43016c` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x43016c` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x43016c` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x43016c` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x43016c` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x43016c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x43016c` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x43016c` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x43016c` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x43016c` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x43016c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x43016c` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x43016c` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x43016c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x43016c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x43016c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x43016c` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x43016c` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x43016c` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x43016c` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x43016c` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x43016c` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x43016c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x43016c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x43016c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x43016c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x43016c` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x43016c` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x43016c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x43016c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x43016c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x43016c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x43016c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x43016c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x43016c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x43016c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x43016c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x43016c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x43016c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x43016c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x43016c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x43016c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x43016c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x43016c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x43016c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x43016c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x43016c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x43016c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x43016c` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x43016c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x43016c` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x43016c` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x43016c` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x43016c` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x43016c` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x43016c` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x43016c` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x43016c` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x43016c` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x43016c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x43016c` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x43016c` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x43016c` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x43016c` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x43016c` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x43016c` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x430171` | **INT_ADD** | `(unique, 0x100017ce, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 523 | `0x430171` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x430171` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x43017a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 526 | `0x43017a` | **CBRANCH** | `` | `(ram, 0x430225, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x430182` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 528 | `0x430182` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x430182` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x430182` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x430182` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x430182` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x430182` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x430182` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x430182` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x430182` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x430182` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x430182` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x430182` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x430182` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x430182` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x430182` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x430182` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x430182` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x430182` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x430182` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x430182` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x430182` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x430182` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x430182` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x430182` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x430182` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x430182` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x430182` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x430182` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x430182` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x430182` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x430182` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x430182` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x430182` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x430182` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x430182` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x430182` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x430182` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x430182` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x430182` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x430182` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x430182` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x430182` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x430182` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x430182` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x430182` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x430182` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x430182` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x430182` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x430182` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x430182` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x430182` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x430182` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x430182` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x430182` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x430182` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x430182` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x430182` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x430182` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x430182` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x430182` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x430182` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x430182` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x430182` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x430182` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x430182` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x430182` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x430182` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x430182` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x430182` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x430182` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x430182` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x430182` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x430182` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x430182` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x430182` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x430182` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 604 | `0x430187` | **INT_ADD** | `(unique, 0x100017d2, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Integer addition |
| 605 | `0x430187` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x430187` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 607 | `0x430187` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x430195` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x100017d6, 4), (ram, 0x969098, 4)` | Signed integer less-than-or-equal (<=) |
| 609 | `0x430195` | **CBRANCH** | `` | `(ram, 0x430225, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 610 | `0x430195` | **CAST** | `(unique, 0x100017d6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x43019d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 612 | `0x43019d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x43019d` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x43019d` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x43019d` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x43019d` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x43019d` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x43019d` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x43019d` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x43019d` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x43019d` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x43019d` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x43019d` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x43019d` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x43019d` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x43019d` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x43019d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x43019d` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x43019d` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x43019d` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x43019d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x43019d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x43019d` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x43019d` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x43019d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x43019d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x43019d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x43019d` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x43019d` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x43019d` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x43019d` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x43019d` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x43019d` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x43019d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x43019d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x43019d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x43019d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x43019d` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x43019d` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x43019d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x43019d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x43019d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x43019d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x43019d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x43019d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x43019d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x43019d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x43019d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x43019d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x43019d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x43019d` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x43019d` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x43019d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x43019d` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x43019d` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x43019d` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x43019d` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x43019d` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x43019d` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x43019d` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x43019d` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x43019d` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x43019d` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x43019d` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x43019d` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x43019d` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x43019d` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x43019d` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x43019d` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x43019d` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x43019d` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x43019d` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x43019d` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x43019d` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x43019d` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x43019d` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x43019d` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 688 | `0x4301a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 689 | `0x4301a6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4301a6` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4301a6` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4301a6` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4301a6` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4301a6` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4301a6` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4301a6` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4301a6` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4301a6` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4301a6` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4301a6` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4301a6` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4301a6` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4301a6` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4301a6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4301a6` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4301a6` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4301a6` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4301a6` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4301a6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4301a6` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4301a6` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4301a6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4301a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4301a6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4301a6` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4301a6` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4301a6` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4301a6` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4301a6` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4301a6` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4301a6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4301a6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4301a6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4301a6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4301a6` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4301a6` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4301a6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4301a6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4301a6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4301a6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4301a6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4301a6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4301a6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4301a6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4301a6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4301a6` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4301a6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4301a6` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4301a6` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4301a6` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4301a6` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4301a6` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4301a6` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4301a6` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4301a6` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4301a6` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4301a6` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4301a6` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4301a6` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4301a6` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4301a6` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4301a6` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4301a6` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4301a6` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4301a6` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4301a6` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4301a6` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4301a6` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4301a6` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4301a6` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4301a6` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4301a6` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4301a6` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4301a6` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 765 | `0x4301ab` | **INT_ADD** | `(unique, 0x100017da, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 766 | `0x4301ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x4301ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x4301ae` | **INT_ADD** | `(unique, 0x100017de, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Integer addition |
| 769 | `0x4301ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x4301ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x4301b4` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 772 | `0x4301b6` | **CBRANCH** | `` | `(ram, 0x430225, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 773 | `0x4301bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 774 | `0x4301bf` | **CBRANCH** | `` | `(ram, 0x430225, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 775 | `0x4301c1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x443ac0, 8)` | Direct function call |
| 776 | `0x4301c1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4301c1` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4301c1` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4301c1` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4301c1` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4301c1` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4301c1` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4301c1` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4301c1` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4301c1` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4301c1` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x4301c1` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x4301c1` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x4301c1` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4301c1` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4301c1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4301c1` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4301c1` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4301c1` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4301c1` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4301c1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4301c1` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4301c1` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4301c1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4301c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4301c1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4301c1` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4301c1` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4301c1` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4301c1` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4301c1` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4301c1` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4301c1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4301c1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4301c1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4301c1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4301c1` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4301c1` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4301c1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x4301c1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4301c1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4301c1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4301c1` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x4301c1` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4301c1` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4301c1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4301c1` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4301c1` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4301c1` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4301c1` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4301c1` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4301c1` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4301c1` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4301c1` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4301c1` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4301c1` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x4301c1` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x4301c1` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x4301c1` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x4301c1` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x4301c1` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x4301c1` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x4301c1` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x4301c1` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4301c1` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4301c1` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x4301c1` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x4301c1` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)