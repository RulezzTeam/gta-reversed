_Part 1 of 15_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005794a0`

> **Function:** `FUN_005794a0` | **Entry:** `0x5794a0` | **Total ops:** 13030

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_005746f0` | `0x5746f0` | — | [method.md](../FUN_005746f0_0x5746f0/method.md) | No |
| `FUN_00576320` | `0x576320` | — | [method.md](../FUN_00576320_0x576320/method.md) | No |
| `FUN_00574900` | `0x574900` | — | [method.md](../FUN_00574900_0x574900/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_007193a0` | `0x7193a0` | — | [method.md](../FUN_007193a0_0x7193a0/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_0057d8d0` | `0x57d8d0` | — | [method.md](../FUN_0057d8d0_0x57d8d0/method.md) | No |
| `FUN_005d0f40` | `0x5d0f40` | — | [method.md](../FUN_005d0f40_0x5d0f40/method.md) | No |
| `FUN_00718690` | `0x718690` | — | [method.md](../FUN_00718690_0x718690/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_00718630` | `0x718630` | — | [method.md](../FUN_00718630_0x718630/method.md) | No |
| `FUN_00618d00` | `0x618d00` | — | [method.md](../FUN_00618d00_0x618d00/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00507000` | `0x507000` | — | [method.md](../FUN_00507000_0x507000/method.md) | No |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `FUN_00403a5c` | `0x403a5c` | — | [method.md](../FUN_00403a5c_0x403a5c/method.md) | No |
| `thunk_FUN_00402012` | `0x745af0` | — | [method.md](../thunk_FUN_00402012_0x745af0/method.md) | No |
| `FUN_0072f460` | `0x72f460` | — | [method.md](../FUN_0072f460_0x72f460/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |
| `thunk_FUN_005733ea` | `0x5733e0` | — | [method.md](../thunk_FUN_005733ea_0x5733e0/method.md) | No |
| `thunk_FUN_004016b9` | `0x71a0e0` | — | [method.md](../thunk_FUN_004016b9_0x71a0e0/method.md) | No |
| `FUN_00728350` | `0x728350` | — | [method.md](../FUN_00728350_0x728350/method.md) | No |
| `FUN_0057cd30` | `0x57cd30` | — | [method.md](../FUN_0057cd30_0x57cd30/method.md) | No |
| `FUN_0057cd10` | `0x57cd10` | — | [method.md](../FUN_0057cd10_0x57cd10/method.md) | No |
| `FUN_00576860` | `0x576860` | — | [method.md](../FUN_00576860_0x576860/method.md) | No |
| `FUN_00573410` | `0x573410` | — | [method.md](../FUN_00573410_0x573410/method.md) | No |
| `thunk_FUN_0040178c` | `0x57c4f0` | — | [method.md](../thunk_FUN_0040178c_0x57c4f0/method.md) | No |
| `FUN_00409b33` | `0x409b33` | — | [method.md](../FUN_00409b33_0x409b33/method.md) | No |
| `FUN_0057e240` | `0x57e240` | — | [method.md](../FUN_0057e240_0x57e240/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| char * | char | — |
| void * | void | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| char[65] | char[65 | — |
| ushort | ushort | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5794b8` | **COPY** | `(unique, 0x10001282, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5794bd` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 2 | `0x5794bd` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5794bd` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5794bd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5794bd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5794bd` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5794bd` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5794bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5794bd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x5794c4` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 50 | `0x5794c4` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5794c4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5794c4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5794c4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5794c4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5794c4` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5794c4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5794c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x5794cb` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 98 | `0x5794cb` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5794cb` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5794cb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5794cb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5794cb` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5794cb` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5794cb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5794cb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x5794d5` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0xfffffff6, 4)` | Integer addition |
| | | | | | |
| 146 | `0x5794dc` | **INT2FLOAT** | `(unique, 0x10000428, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 147 | `0x5794e6` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0x10000428, 4)` | Direct function call |
| 148 | `0x5794e6` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5794e6` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5794e6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5794e6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5794e6` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5794e6` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5794e6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5794e6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x5794f0` | **CALL** | `` | `(ram, 0x7194f0, 8), (const, 0x41200000, 4)` | Direct function call |
| 196 | `0x5794f0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5794f0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5794f0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5794f0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5794f0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5794f0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5794f0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5794f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x5794f5` | **INT2FLOAT** | `(unique, 0x10000fc3, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 244 | `0x579501` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x10000fc3, 4)` | Direct function call |
| 245 | `0x579501` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x579501` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x579501` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x579501` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x579501` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x579501` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x579501` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x579501` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x579506` | **INT_ADD** | `(unique, 0x10001505, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 293 | `0x579506` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x579506` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x579517` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x579524` | **CBRANCH** | `` | `(ram, 0x579548, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x579526` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x579529` | **CBRANCH** | `` | `(ram, 0x57953f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x57952b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 300 | `0x57952c` | **CBRANCH** | `` | `(ram, 0x57954f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x57952e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x579530` | **CBRANCH** | `` | `(ram, 0x5796a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x579538` | **CALL** | `` | `(ram, 0x5746f0, 8)` | Direct function call |
| 304 | `0x579538` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x579538` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x579538` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x579538` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x579538` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x579538` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x579538` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x579538` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x57953d` | **BRANCH** | `` | `(ram, 0x57954f, 1)` | Unconditional jump to target address |
| | | | | | |
| 352 | `0x579541` | **CALL** | `` | `(ram, 0x576320, 8)` | Direct function call |
| 353 | `0x579541` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x579541` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x579541` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x579541` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x579541` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x579541` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x579541` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x579541` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x579546` | **BRANCH** | `` | `(ram, 0x57954f, 1)` | Unconditional jump to target address |
| | | | | | |
| 401 | `0x57954a` | **CALL** | `` | `(ram, 0x574900, 8)` | Direct function call |
| 402 | `0x57954a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x57954a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x57954a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x57954a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x57954a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x57954a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x57954a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x57954a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x57954f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 450 | `0x57954f` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x57954f` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x57954f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x57954f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x57954f` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x57954f` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x57954f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x57954f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 497 | `0x579551` | **CBRANCH** | `` | `(ram, 0x5796a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x579557` | **INT_ADD** | `(unique, 0x10001509, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 499 | `0x579557` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 500 | `0x579557` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x57955d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 502 | `0x579560` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 503 | `0x579566` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001297, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 504 | `0x579566` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 505 | `0x579566` | **PTRSUB** | `(unique, 0x10001297, 4)` | `(const, 0x0, 4), (const, 0x8ce008, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 506 | `0x57956c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 507 | `0x57956e` | **CBRANCH** | `` | `(ram, 0x5796a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x579574` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 509 | `0x579576` | **CBRANCH** | `` | `(ram, 0x579583, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x579578` | **INT_ADD** | `(unique, 0x1000150d, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 511 | `0x579578` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x579578` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000150d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x57957b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 514 | `0x57957d` | **CBRANCH** | `` | `(ram, 0x5796a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x579585` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 516 | `0x579585` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x579585` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x579585` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x579585` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x579585` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x579585` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x579585` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x579585` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x57958c` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x0, 4)` | Direct function call |
| 564 | `0x57958c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x57958c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x57958c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x57958c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x57958c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x57958c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x57958c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x57958c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x579599` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 612 | `0x57959b` | **CBRANCH** | `` | `(ram, 0x5795a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x57959d` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x40066666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x5795a5` | **BRANCH** | `` | `(ram, 0x5795b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 615 | `0x5795a7` | **INT2FLOAT** | `(unique, 0x10000fd3, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 616 | `0x5795ad` | **FLOAT_MULT** | `(unique, 0x10000fcf, 4)` | `(unique, 0x10000fd3, 4), (const, 0x3b999999, 4)` | Floating-point multiplication |
| | | | | | |
| 617 | `0x5795b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 618 | `0x5795b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0x10000fcf, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 619 | `0x5795bd` | **CBRANCH** | `` | `(ram, 0x5795c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x5795bf` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x5795c7` | **BRANCH** | `` | `(ram, 0x5795d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 622 | `0x5795c9` | **INT2FLOAT** | `(unique, 0x10000fdf, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 623 | `0x5795cf` | **FLOAT_MULT** | `(unique, 0x10001511, 4)` | `(unique, 0x10000fdf, 4), (const, 0x3b051eb8, 4)` | Floating-point multiplication |
| 624 | `0x5795cf` | **CAST** | `(unique, 0x10000fdb, 4)` | `(unique, 0x10001511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x5795d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (unique, 0x10000fdb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 626 | `0x5795e3` | **CALL** | `` | `(ram, 0x719380, 8), (stack, 0xfffffffffffffeec, 4), (stac...` | Direct function call |
| 627 | `0x5795e3` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5795e3` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5795e3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5795e3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5795e3` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5795e3` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5795e3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5795e3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 674 | `0x5795ea` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x1, 4)` | Direct function call |
| 675 | `0x5795ea` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5795ea` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5795ea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5795ea` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5795ea` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5795ea` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5795ea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5795ea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 722 | `0x5795f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 723 | `0x5795fe` | **CALL** | `(unique, 0x10001515, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x3, 4)` | Direct function call |
| 724 | `0x5795fe` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5795fe` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5795fe` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5795fe` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5795fe` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5795fe` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5795fe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5795fe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5795fe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x579603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 773 | `0x579606` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 774 | `0x579606` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x579606` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x579606` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x579606` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x579606` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x579606` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x579606` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x579606` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 821 | `0x579610` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 822 | `0x57961a` | **CALL** | `(unique, 0x10001519, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x5, 4)` | Direct function call |
| 823 | `0x57961a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x57961a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x57961a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x57961a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x57961a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x57961a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x57961a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x57961a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)