_Part 1 of 8_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00526fc0`

> **Function:** `FUN_00526fc0` | **Entry:** `0x526fc0` | **Total ops:** 6475

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00742ca0` | `0x742ca0` | — | [method.md](../FUN_00742ca0_0x742ca0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053fe70` | `0x53fe70` | — | [method.md](../FUN_0053fe70_0x53fe70/method.md) | No |
| `FUN_0053fdd0` | `0x53fdd0` | — | [method.md](../FUN_0053fdd0_0x53fdd0/method.md) | No |
| `FUN_0053fe10` | `0x53fe10` | — | [method.md](../FUN_0053fe10_0x53fe10/method.md) | No |
| `FUN_00601180` | `0x601180` | — | [method.md](../FUN_00601180_0x601180/method.md) | No |
| `FUN_0067a390` | `0x67a390` | — | [method.md](../FUN_0067a390_0x67a390/method.md) | No |
| `FUN_0050a850` | `0x50a850` | — | [method.md](../FUN_0050a850_0x50a850/method.md) | No |
| `FUN_00600f30` | `0x600f30` | — | [method.md](../FUN_00600f30_0x600f30/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_004119d0` | `0x4119d0` | — | [method.md](../FUN_004119d0_0x4119d0/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_0053fec0` | `0x53fec0` | — | [method.md](../FUN_0053fec0_0x53fec0/method.md) | No |
| `FUN_005245b0` | `0x5245b0` | — | [method.md](../FUN_005245b0_0x5245b0/method.md) | No |
| `FUN_0050f970` | `0x50f970` | — | [method.md](../FUN_0050f970_0x50f970/method.md) | No |
| `FUN_00522d40` | `0x522d40` | — | [method.md](../FUN_00522d40_0x522d40/method.md) | No |
| `FUN_00511b50` | `0x511b50` | — | [method.md](../FUN_00511b50_0x511b50/method.md) | No |
| `FUN_005105c0` | `0x5105c0` | — | [method.md](../FUN_005105c0_0x5105c0/method.md) | No |
| `FUN_00521500` | `0x521500` | — | [method.md](../FUN_00521500_0x521500/method.md) | No |
| `FUN_00512110` | `0x512110` | — | [method.md](../FUN_00512110_0x512110/method.md) | No |
| `FUN_0051d470` | `0x51d470` | — | [method.md](../FUN_0051d470_0x51d470/method.md) | No |
| `FUN_00517500` | `0x517500` | — | [method.md](../FUN_00517500_0x517500/method.md) | No |
| `FUN_00517ea0` | `0x517ea0` | — | [method.md](../FUN_00517ea0_0x517ea0/method.md) | No |
| `FUN_005b25f0` | `0x5b25f0` | — | [method.md](../FUN_005b25f0_0x5b25f0/method.md) | No |
| `FUN_00519250` | `0x519250` | — | [method.md](../FUN_00519250_0x519250/method.md) | No |
| `FUN_00525e50` | `0x525e50` | — | [method.md](../FUN_00525e50_0x525e50/method.md) | No |
| `FUN_00519810` | `0x519810` | — | [method.md](../FUN_00519810_0x519810/method.md) | No |
| `FUN_00513510` | `0x513510` | — | [method.md](../FUN_00513510_0x513510/method.md) | No |
| `FUN_00513be0` | `0x513be0` | — | [method.md](../FUN_00513be0_0x513be0/method.md) | No |
| `FUN_0050f3f0` | `0x50f3f0` | — | [method.md](../FUN_0050f3f0_0x50f3f0/method.md) | No |
| `FUN_0050eb70` | `0x50eb70` | — | [method.md](../FUN_0050eb70_0x50eb70/method.md) | No |
| `FUN_00518500` | `0x518500` | — | [method.md](../FUN_00518500_0x518500/method.md) | No |
| `FUN_00512b10` | `0x512b10` | — | [method.md](../FUN_00512b10_0x512b10/method.md) | No |
| `thunk_FUN_00409b4b` | `0x51a740` | — | [method.md](../thunk_FUN_00409b4b_0x51a740/method.md) | No |
| `thunk_FUN_00401279` | `0x51b120` | — | [method.md](../thunk_FUN_00401279_0x51b120/method.md) | No |
| `FUN_0051b850` | `0x51b850` | — | [method.md](../FUN_0051b850_0x51b850/method.md) | No |
| `thunk_FUN_00401dc0` | `0x51c250` | — | [method.md](../thunk_FUN_00401dc0_0x51c250/method.md) | No |
| `FUN_0051c760` | `0x51c760` | — | [method.md](../FUN_0051c760_0x51c760/method.md) | No |
| `thunk_FUN_0040801d` | `0x51cc30` | — | [method.md](../thunk_FUN_0040801d_0x51cc30/method.md) | No |
| `FUN_0051d100` | `0x51d100` | — | [method.md](../FUN_0051d100_0x51d100/method.md) | No |
| `FUN_00527d0d` | `0x527d0d` | — | [method.md](../FUN_00527d0d_0x527d0d/method.md) | No |
| `FUN_00401c8e` | `0x401c8e` | — | [method.md](../FUN_00401c8e_0x401c8e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| short | short | — |
| int * | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| bool | bool | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x526fc0` | **INT2FLOAT** | `(unique, 0x100007b8, 4)` | `(ram, 0xb6fe34, 4)` | P-code operation |
| | | | | | |
| 1 | `0x526fd7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007b8, 4), (ram, 0xb6fdc8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2 | `0x526fda` | **CBRANCH** | `` | `(ram, 0x526fe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x526fdc` | **INT_AND** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x526fe2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x526fe2` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x526fef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x526fef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 8 | `0x526fef` | **PTRSUB** | `(unique, 0x10000862, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x526fef` | **INT_MULT** | `(unique, 0x10000866, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 10 | `0x526fef` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000862, 4), (unique, 0x10000866, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x526ff7` | **CBRANCH** | `` | `(ram, 0x527009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x526ff9` | **INT_AND** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 13 | `0x526fff` | **COPY** | `(ram, 0xb6fe34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x527009` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x527009` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000983, 4)` | Load value from memory address |
| 16 | `0x527009` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x527009` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x527009` | **CAST** | `(unique, 0x10000983, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x52700f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x527011` | **PTRADD** | `(unique, 0x10000987, 4)` | `(register, 0x4, 4), (const, 0x21c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x527011` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000987, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x527017` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x52701f` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x527027` | **CBRANCH** | `` | `(ram, 0x527037, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x527030` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb6f980, 4)` | Store value to memory address |
| 26 | `0x527030` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x527030` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x527030` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x527030` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x527030` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x527030` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x527030` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x527030` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x527030` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x527030` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x527030` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x527030` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x527030` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x527030` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x527030` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x527030` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x527030` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x527030` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x527030` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x527030` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x527030` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x527030` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x527030` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x527030` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x527030` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x527030` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x527030` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x527030` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x527030` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x527032` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 56 | `0x527032` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x527032` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x527032` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x527032` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x527032` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x527032` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x527032` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x527032` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x527032` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x527032` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x527032` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x527032` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x527032` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x527032` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x527032` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x527032` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x527032` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x527032` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x527032` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x527032` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x527032` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x527032` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x527032` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x527032` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x527032` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x527032` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x527032` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x527032` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x527032` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x527032` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x527032` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x527032` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x527032` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x527032` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x527032` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x527032` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x527032` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x527032` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x527037` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8a860, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 95 | `0x527037` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x527037` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x527037` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x527037` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x527037` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x527037` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x527037` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (ram, 0xb6f052, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (ram, 0xb6f062, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (ram, 0xb6f077, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (ram, 0xb6f999, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x527037` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x527037` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x527037` | **MULTIEQUAL** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (ram, 0xc8a860, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x527037` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x527037` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x527037` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x527037` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x527037` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x527037` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x527037` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x527037` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x527037` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x52703e` | **CBRANCH** | `` | `(ram, 0x52706a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x527042` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 135 | `0x527042` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x527042` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x527042` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x527042` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x527042` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x527042` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x527042` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x527042` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x527042` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x527042` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x527042` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x527042` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x527042` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x527042` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x527042` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x527042` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x527042` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x527042` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x527042` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x527042` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x527042` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x527042` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x527042` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x527042` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x527042` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x527042` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x527042` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x527042` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x527042` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x527042` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x527042` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x527042` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x527042` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x527042` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x527042` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x527042` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x527042` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x527042` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x52704a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x52704c` | **CBRANCH** | `` | `(ram, 0x527060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x52704e` | **INT_ADD** | `(unique, 0x1000098b, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 176 | `0x52704e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x52704e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000098b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x527054` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x527056` | **CBRANCH** | `` | `(ram, 0x527060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x527058` | **INT_ADD** | `(unique, 0x1000098f, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 181 | `0x527058` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x527058` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x208, 2)` | Integer inequality comparison (!=) |
| 183 | `0x527058` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x52705e` | **CBRANCH** | `` | `(ram, 0x52706a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x527062` | **CALL** | `` | `(ram, 0x742ca0, 8), (const, 0x0, 4)` | Direct function call |
| 186 | `0x527062` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x527062` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x527062` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x527062` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x527062` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x527062` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x527062` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x527062` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x527062` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x527062` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x527062` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x527062` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x527062` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x527062` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x527062` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x527062` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x527062` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x527062` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x527062` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x527062` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x527062` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x527062` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x527062` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x527062` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x527062` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x527062` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x527062` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x527062` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x527062` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x527062` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x527062` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x527062` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x527062` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x527062` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x527062` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x527062` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x527062` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x527062` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x52706a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x52706a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000993, 4)` | Load value from memory address |
| 226 | `0x52706a` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x52706a` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x52706a` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x52706a` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x52706a` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x52706a` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x52706a` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1), (ram, 0xb6f050, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (ram, 0xb6f052, 1), (ram, 0xb6f052, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (ram, 0xb6f062, 1), (ram, 0xb6f062, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (ram, 0xb6f077, 1), (ram, 0xb6f077, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (ram, 0xb6f999, 1), (ram, 0xb6f999, 1)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x52706a` | **MULTIEQUAL** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (ram, 0xc8a860, 1), (ram, 0xc8a860, 1)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x52706a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x52706a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x52706a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x52706a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x52706a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x52706a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x52706a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x52706a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x52706a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x52706a` | **CAST** | `(unique, 0x10000993, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x52706d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 266 | `0x52706d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000997, 4)` | Load value from memory address |
| 267 | `0x52706d` | **CAST** | `(unique, 0x10000997, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x527070` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 269 | `0x527075` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x527075` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000099b, 4), (register, 0x...` | Store value to memory address |
| 271 | `0x527075` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x527075` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x527075` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x527075` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x527075` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x527075` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x527075` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x527075` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x527075` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x527075` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x527075` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x527075` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x527075` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x527075` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x527075` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x527075` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x527075` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x527075` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x527075` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x527075` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x527075` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x527075` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x527075` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x527075` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x527075` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x527075` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x527075` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x527075` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x527075` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x527075` | **CAST** | `(unique, 0x1000099b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x527078` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 302 | `0x527078` | **CBRANCH** | `` | `(ram, 0x527081, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x52707a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 304 | `0x52707a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000099f, 4), (const, 0x1, 4)` | Store value to memory address |
| 305 | `0x52707a` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x52707a` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x52707a` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x52707a` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x52707a` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x52707a` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x52707a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x52707a` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x52707a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x52707a` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x52707a` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x52707a` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x52707a` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x52707a` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x52707a` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x52707a` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x52707a` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x52707a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x52707a` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x52707a` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x52707a` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x52707a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x52707a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x52707a` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x52707a` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x52707a` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x52707a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x52707a` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x52707a` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x52707a` | **CAST** | `(unique, 0x1000099f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x527081` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x527081` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009a3, 4)` | Load value from memory address |
| 337 | `0x527081` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x527081` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x527081` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x527081` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x527081` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x527081` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x527081` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (ram, 0xb6f052, 1)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (ram, 0xb6f062, 1)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (ram, 0xb6f077, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (ram, 0xb6f999, 1)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x527081` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x527081` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x527081` | **MULTIEQUAL** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (ram, 0xc8a860, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x527081` | **CAST** | `(unique, 0x100009a3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x527084` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x527084` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100009a7, 4)` | Load value from memory address |
| 369 | `0x527084` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 370 | `0x527084` | **CAST** | `(unique, 0x100009a7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x52708a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 372 | `0x52708a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x206, 1)` | Store value to memory address |
| 373 | `0x52708a` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x52708a` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x52708a` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x52708a` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x52708a` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x52708a` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x52708a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x52708a` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x52708a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x52708a` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x52708a` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x52708a` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x52708a` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x52708a` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x52708a` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x52708a` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x52708a` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x52708a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x52708a` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x52708a` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x52708a` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x52708a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x52708a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x52708a` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x52708a` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x52708a` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x52708a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x52708a` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x52708a` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x52708d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 403 | `0x52708d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 404 | `0x527090` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 405 | `0x527094` | **CBRANCH** | `` | `(ram, 0x527779, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x52709a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 407 | `0x52709c` | **INT_ADD** | `(unique, 0x100009b7, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 408 | `0x52709c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x52709c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x52709f` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 411 | `0x5270a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 412 | `0x5270a5` | **CBRANCH** | `` | `(ram, 0x52731e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x5270ab` | **INT_ADD** | `(unique, 0x10000a61, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 414 | `0x5270ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x5270ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x5270ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 417 | `0x5270b0` | **CBRANCH** | `` | `(ram, 0x5270b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x5270b2` | **INT_ADD** | `(unique, 0x10000a69, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 419 | `0x5270b2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x5270b5` | **BRANCH** | `` | `(ram, 0x5270ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 421 | `0x5270b7` | **INT_ADD** | `(unique, 0x10000a65, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 422 | `0x5270b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x5270ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 424 | `0x5270ba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x5270c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x5270c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x5270c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x5270c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x5270ce` | **INT_ADD** | `(unique, 0x10000a6d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 430 | `0x5270ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x5270ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x5270d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0x5270d3` | **CBRANCH** | `` | `(ram, 0x5270e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x5270d7` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 435 | `0x5270d7` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5270d7` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5270d7` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5270d7` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5270d7` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5270d7` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5270d7` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5270d7` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5270d7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5270d7` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5270d7` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5270d7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5270d7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5270d7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5270d7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5270d7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5270d7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5270d7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5270d7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5270d7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x5270dc` | **INT_ADD** | `(unique, 0x10000a71, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 474 | `0x5270dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x5270dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x5270e3` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 477 | `0x5270e3` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5270e3` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5270e3` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5270e3` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5270e3` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5270e3` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5270e3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5270e3` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5270e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5270e3` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5270e3` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5270e3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5270e3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5270e3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5270e3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5270e3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5270e3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5270e3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5270e3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5270e3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x5270e8` | **INT_ADD** | `(unique, 0x10000a75, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 516 | `0x5270e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 517 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (ram, 0xb6f052, 1)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (ram, 0xb6f062, 1)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (ram, 0xb6f077, 1)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (ram, 0xb6f999, 1)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5270e8` | **MULTIEQUAL** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (ram, 0xc8a860, 1)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5270e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5270e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x5270e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5270e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x5270e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x5270e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x5270e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x5270e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x5270e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5270e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x5270eb` | **INT_ADD** | `(unique, 0x10000a79, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 557 | `0x5270eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x5270eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x5270ee` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 560 | `0x5270f9` | **CBRANCH** | `` | `(ram, 0x527134, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x5270fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 562 | `0x5270fd` | **INT_ADD** | `(unique, 0x10000a7d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 563 | `0x5270fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x5270fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x527100` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 566 | `0x527102` | **CBRANCH** | `` | `(ram, 0x527117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x527106` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 568 | `0x527106` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x527106` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x527106` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x527106` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x527106` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x527106` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x527106` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x527106` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x527106` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x527106` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x527106` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x527106` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x527106` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x527106` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x527106` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x527106` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x527106` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x527106` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x527106` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x527106` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x527106` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x527106` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x527106` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x527106` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x527106` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x527106` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x527106` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x527106` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x527106` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x527106` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x527106` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x527106` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x527106` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x527106` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x527106` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x527106` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x527106` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x527106` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 606 | `0x52710b` | **INT_ADD** | `(unique, 0x10000a81, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 607 | `0x52710b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 608 | `0x52710b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x527112` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 610 | `0x527112` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x527112` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x527112` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x527112` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x527112` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x527112` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x527112` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x527112` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x527112` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x527112` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x527112` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x527112` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x527112` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x527112` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x527112` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x527112` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x527112` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x527112` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x527112` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x527112` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x527112` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x527112` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x527112` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x527112` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x527112` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x527112` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x527112` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x527112` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x527112` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x527112` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x527112` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x527112` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x527112` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x527112` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x527112` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x527112` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x527112` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x527112` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 648 | `0x527117` | **INT_ADD** | `(unique, 0x10000a85, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 649 | `0x527117` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 650 | `0x527117` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x527117` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x527117` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x527117` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x527117` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x527117` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x527117` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (ram, 0xb6f052, 1)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (ram, 0xb6f062, 1)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (ram, 0xb6f077, 1)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (ram, 0xb6f999, 1)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x527117` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x527117` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x527117` | **MULTIEQUAL** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (ram, 0xc8a860, 1)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x527117` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x527117` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x527117` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x527117` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x527117` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x527117` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x527117` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x527117` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x527117` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x527117` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x52711a` | **INT_ADD** | `(unique, 0x10000a89, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 690 | `0x52711a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 691 | `0x52711a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x52711d` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 693 | `0x527128` | **CBRANCH** | `` | `(ram, 0x527134, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 694 | `0x52712a` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 695 | `0x527132` | **BRANCH** | `` | `(ram, 0x527186, 1)` | Unconditional jump to target address |
| | | | | | |
| 696 | `0x527134` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 697 | `0x527134` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x527134` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x527134` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x527134` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x527134` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x527134` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x527134` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (ram, 0xb6f052, 1)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (ram, 0xb6f062, 1)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (ram, 0xb6f077, 1)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (ram, 0xb6f999, 1)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x527134` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x527134` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x527134` | **MULTIEQUAL** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (ram, 0xc8a860, 1)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x527134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x527134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x527134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x527134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x527134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x527134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x527134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x527134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x527134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 735 | `0x527136` | **INT_ADD** | `(unique, 0x10000a8d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 736 | `0x527136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 737 | `0x527136` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x527139` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 739 | `0x52713b` | **CBRANCH** | `` | `(ram, 0x527150, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x52713f` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 741 | `0x52713f` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x52713f` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x52713f` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x52713f` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x52713f` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x52713f` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x52713f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x52713f` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x52713f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x52713f` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x52713f` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x52713f` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x52713f` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x52713f` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x52713f` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x52713f` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x52713f` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x52713f` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x52713f` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x52713f` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x52713f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x52713f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x52713f` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x52713f` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x52713f` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x52713f` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x52713f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x52713f` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x52713f` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x52713f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x52713f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x52713f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x52713f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x52713f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x52713f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x52713f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x52713f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x52713f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 779 | `0x527144` | **INT_ADD** | `(unique, 0x10000a91, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 780 | `0x527144` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 781 | `0x527144` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x52714b` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 783 | `0x52714b` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x52714b` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x52714b` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x52714b` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x52714b` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x52714b` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x52714b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x52714b` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x52714b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x52714b` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x52714b` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x52714b` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x52714b` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x52714b` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x52714b` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x52714b` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x52714b` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x52714b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x52714b` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x52714b` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x52714b` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x52714b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x52714b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x52714b` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x52714b` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x52714b` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x52714b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x52714b` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x52714b` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x52714b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x52714b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x52714b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x52714b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x52714b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x52714b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x52714b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x52714b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x52714b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 821 | `0x527150` | **INT_ADD** | `(unique, 0x10000a95, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 822 | `0x527150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 823 | `0x527150` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x527150` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x527150` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x527150` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x527150` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x527150` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)