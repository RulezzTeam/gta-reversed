# P-code Listing: `FUN_005d2d00`

> **Function:** `FUN_005d2d00` | **Entry:** `0x5d2d00` | **Total ops:** 400

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_006e2d60` | `0x6e2d60` | — | [method.md](../FUN_006e2d60_0x6e2d60/method.md) | No |
| `FUN_006f2940` | `0x6f2940` | — | [method.md](../FUN_006f2940_0x6f2940/method.md) | No |
| `FUN_006f6030` | `0x6f6030` | — | [method.md](../FUN_006f6030_0x6f6030/method.md) | No |
| `FUN_006bf430` | `0x6bf430` | — | [method.md](../FUN_006bf430_0x6bf430/method.md) | No |
| `FUN_006bf820` | `0x6bf820` | — | [method.md](../FUN_006bf820_0x6bf820/method.md) | No |
| `FUN_006c8d60` | `0x6c8d60` | — | [method.md](../FUN_006c8d60_0x6c8d60/method.md) | No |
| `FUN_006ce370` | `0x6ce370` | — | [method.md](../FUN_006ce370_0x6ce370/method.md) | No |
| `FUN_006c4190` | `0x6c4190` | — | [method.md](../FUN_006c4190_0x6c4190/method.md) | No |
| `FUN_006c8e20` | `0x6c8e20` | — | [method.md](../FUN_006c8e20_0x6c8e20/method.md) | No |
| `FUN_006d03a0` | `0x6d03a0` | — | [method.md](../FUN_006d03a0_0x6d03a0/method.md) | No |
| `FUN_006b0a90` | `0x6b0a90` | — | [method.md](../FUN_006b0a90_0x6b0a90/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00403ac1` | `0x403ac1` | — | [method.md](../FUN_00403ac1_0x403ac1/method.md) | No |
| `FUN_00424000` | `0x424000` | — | [method.md](../FUN_00424000_0x424000/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2a60` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d2a67` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 2 | `0x5d2a67` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d2a67` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d2a67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d2a67` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5d2a67` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d2a67` | **INDIRECT** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d2a67` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5d2a67` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5d2a67` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x5d2a6c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5d2a73` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 13 | `0x5d2a73` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d2a73` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5d2a73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5d2a73` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5d2a73` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5d2a73` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d2a73` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5d2a73` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d2a73` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5d2a7f` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0x8, 4), (const, 0x8, 4)` | Direct function call |
| 23 | `0x5d2a7f` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5d2a7f` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5d2a7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d2a7f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d2a7f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5d2a7f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5d2a7f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5d2a7f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5d2a7f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x5d2a86` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 33 | `0x5d2a86` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d2a86` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5d2a86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5d2a86` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d2a86` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5d2a86` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5d2a86` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5d2a86` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5d2a86` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x5d2a8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 43 | `0x5d2a8f` | **PTRSUB** | `(unique, 0x100001df, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x5d2a8f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001df, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x5d2a96` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 46 | `0x5d2a96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5d2a96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5d2aa6` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 49 | `0x5d2ab7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x7e8, 4), (stack, 0xc, 4)` | Direct function call |
| 50 | `0x5d2ab7` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5d2ab7` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5d2ab7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5d2ab7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5d2ab7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5d2ab7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5d2ab7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5d2ab7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5d2ab7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x5d2ac3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x5d2acd` | **CBRANCH** | `` | `(ram, 0x5d2ce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5d2adc` | **CALL** | `(unique, 0x10000227, 4)` | `(ram, 0x6f2940, 8), (stack, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 62 | `0x5d2adc` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5d2adc` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5d2adc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5d2adc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5d2adc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5d2adc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5d2adc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5d2adc` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5d2adc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5d2adc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5d2ae1` | **BRANCH** | `` | `(ram, 0x5d2cea, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x5d2af0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x6ac, 4), (stack, 0xc, 4)` | Direct function call |
| 74 | `0x5d2af0` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5d2af0` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5d2af0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5d2af0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5d2af0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5d2af0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5d2af0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5d2af0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5d2af0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x5d2afc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x5d2b06` | **CBRANCH** | `` | `(ram, 0x5d2ce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5d2b15` | **CALL** | `(unique, 0x10000223, 4)` | `(ram, 0x6f6030, 8), (stack, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 86 | `0x5d2b15` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d2b15` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5d2b15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d2b15` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5d2b15` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5d2b15` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5d2b15` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5d2b15` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5d2b15` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5d2b15` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5d2b1a` | **BRANCH** | `` | `(ram, 0x5d2cea, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x5d2b29` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x814, 4), (stack, 0xc, 4)` | Direct function call |
| 98 | `0x5d2b29` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5d2b29` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5d2b29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5d2b29` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d2b29` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5d2b29` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5d2b29` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5d2b29` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5d2b29` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x5d2b35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x5d2b3f` | **CBRANCH** | `` | `(ram, 0x5d2b97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x5d2b4a` | **CALL** | `(unique, 0x10000213, 4)` | `(ram, 0x6bf430, 8), (stack, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 110 | `0x5d2b4a` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5d2b4a` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5d2b4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5d2b4a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5d2b4a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5d2b4a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5d2b4a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5d2b4a` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5d2b4a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5d2b4a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5d2b4f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000217, 4)` | Load value from memory address |
| 121 | `0x5d2b4f` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 122 | `0x5d2b4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000021b, 4), (unique, 0xa1...` | Store value to memory address |
| 123 | `0x5d2b4f` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5d2b4f` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5d2b4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5d2b4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x185, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x5d2b4f` | **CAST** | `(unique, 0x10000217, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 128 | `0x5d2b4f` | **CAST** | `(unique, 0x1000021b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5d2b56` | **BRANCH** | `` | `(ram, 0x5d2cea, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x5d2b65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x838, 4), (stack, 0xc, 4)` | Direct function call |
| 131 | `0x5d2b65` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5d2b65` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5d2b65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5d2b65` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5d2b65` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5d2b65` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5d2b65` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5d2b65` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5d2b65` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x5d2b71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x5d2b7b` | **CBRANCH** | `` | `(ram, 0x5d2b97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x5d2b86` | **CALL** | `(unique, 0x10000207, 4)` | `(ram, 0x6bf820, 8), (stack, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 143 | `0x5d2b86` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5d2b86` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5d2b86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5d2b86` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5d2b86` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5d2b86` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5d2b86` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5d2b86` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5d2b86` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5d2b86` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x5d2b8b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x1000020b, 4)` | Load value from memory address |
| 154 | `0x5d2b8b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 155 | `0x5d2b8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000020f, 4), (unique, 0xa1...` | Store value to memory address |
| 156 | `0x5d2b8b` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5d2b8b` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5d2b8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5d2b8b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x185, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x5d2b8b` | **CAST** | `(unique, 0x1000020b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 161 | `0x5d2b8b` | **CAST** | `(unique, 0x1000020f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x5d2b92` | **BRANCH** | `` | `(ram, 0x5d2cea, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x5d2b97` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x5d2b97` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5d2b97` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5d2b97` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5d2b97` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5d2b97` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5d2b97` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5d2b97` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5d2b97` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5d2b97` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x5d2b99` | **INT_OR** | `(unique, 0xa100, 1)` | `(ram, 0x614, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 174 | `0x5d2ba0` | **BRANCH** | `` | `(ram, 0x5d2cea, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x5d2baf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x99c, 4), (stack, 0xc, 4)` | Direct function call |
| 176 | `0x5d2baf` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5d2baf` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5d2baf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5d2baf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5d2baf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5d2baf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5d2baf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5d2baf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5d2baf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x5d2bbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x5d2bc5` | **CBRANCH** | `` | `(ram, 0x5d2ce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x5d2bd4` | **CALL** | `(unique, 0x10000237, 4)` | `(ram, 0x6c8d60, 8), (stack, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 188 | `0x5d2bd4` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5d2bd4` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5d2bd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5d2bd4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5d2bd4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5d2bd4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5d2bd4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5d2bd4` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5d2bd4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5d2bd4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x5d2bd9` | **BRANCH** | `` | `(ram, 0x5d2cea, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x5d2be8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x9bc, 4), (stack, 0xc, 4)` | Direct function call |
| 200 | `0x5d2be8` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5d2be8` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5d2be8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5d2be8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5d2be8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5d2be8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5d2be8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5d2be8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5d2be8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x5d2bf4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x5d2bfe` | **CBRANCH** | `` | `(ram, 0x5d2ce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x5d2c0d` | **CALL** | `(unique, 0x10000233, 4)` | `(ram, 0x6ce370, 8), (stack, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 212 | `0x5d2c0d` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5d2c0d` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5d2c0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5d2c0d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5d2c0d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5d2c0d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5d2c0d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5d2c0d` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5d2c0d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5d2c0d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x5d2c12` | **BRANCH** | `` | `(ram, 0x5d2cea, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x5d2c21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0xa18, 4), (stack, 0xc, 4)` | Direct function call |
| 224 | `0x5d2c21` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5d2c21` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5d2c21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5d2c21` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5d2c21` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5d2c21` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5d2c21` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5d2c21` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5d2c21` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x5d2c2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x5d2c37` | **CBRANCH** | `` | `(ram, 0x5d2ce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x5d2c46` | **CALL** | `(unique, 0x1000022f, 4)` | `(ram, 0x6c4190, 8), (stack, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 236 | `0x5d2c46` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5d2c46` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5d2c46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5d2c46` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5d2c46` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5d2c46` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5d2c46` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5d2c46` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5d2c46` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5d2c46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x5d2c4b` | **BRANCH** | `` | `(ram, 0x5d2cea, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0x5d2c5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0xa04, 4), (stack, 0xc, 4)` | Direct function call |
| 248 | `0x5d2c5a` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5d2c5a` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5d2c5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5d2c5a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5d2c5a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5d2c5a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5d2c5a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5d2c5a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5d2c5a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x5d2c66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x5d2c70` | **CBRANCH** | `` | `(ram, 0x5d2ce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x5d2c7b` | **CALL** | `(unique, 0x1000022b, 4)` | `(ram, 0x6c8e20, 8), (stack, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 260 | `0x5d2c7b` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5d2c7b` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5d2c7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5d2c7b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5d2c7b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5d2c7b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5d2c7b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5d2c7b` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5d2c7b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5d2c7b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x5d2c80` | **BRANCH** | `` | `(ram, 0x5d2cea, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x5d2c8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x9f4, 4), (stack, 0xc, 4)` | Direct function call |
| 272 | `0x5d2c8c` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5d2c8c` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5d2c8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5d2c8c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5d2c8c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5d2c8c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5d2c8c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5d2c8c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5d2c8c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x5d2c98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 282 | `0x5d2ca2` | **CBRANCH** | `` | `(ram, 0x5d2ce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x5d2cad` | **CALL** | `(unique, 0x10000203, 4)` | `(ram, 0x6d03a0, 8), (stack, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 284 | `0x5d2cad` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5d2cad` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5d2cad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5d2cad` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5d2cad` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5d2cad` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5d2cad` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5d2cad` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5d2cad` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5d2cad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x5d2cb2` | **BRANCH** | `` | `(ram, 0x5d2cea, 1)` | Unconditional jump to target address |
| | | | | | |
| 295 | `0x5d2cbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x988, 4), (stack, 0xc, 4)` | Direct function call |
| 296 | `0x5d2cbe` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5d2cbe` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5d2cbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5d2cbe` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5d2cbe` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5d2cbe` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5d2cbe` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5d2cbe` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5d2cbe` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x5d2cca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 306 | `0x5d2cd4` | **CBRANCH** | `` | `(ram, 0x5d2ce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x5d2ce1` | **CALL** | `(unique, 0x1000021f, 4)` | `(ram, 0x6b0a90, 8), (stack, 0x8, 4), (const, 0x1, 4), (co...` | Direct function call |
| 308 | `0x5d2ce1` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5d2ce1` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5d2ce1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5d2ce1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5d2ce1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5d2ce1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5d2ce1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5d2ce1` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5d2ce1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5d2ce1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x5d2ce6` | **BRANCH** | `` | `(ram, 0x5d2cea, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x5d2ce8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 320 | `0x5d2ce8` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1), (ram, 0x614, 1), (ram, ...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x5d2ce8` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4), (ram, 0x969094, 4...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x5d2ce8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x5d2ce8` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x5d2ce8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5d2ce8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x5d2ce8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5d2ce8` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5d2ce8` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x5d2cea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5d2cea` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1), (ram, 0x614, 1), (ram, ...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5d2cea` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4), (ram, 0x969094, 4...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5d2cea` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5d2cea` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5d2cea` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5d2cea` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x5d2cea` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5d2cea` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x5d2cea` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x5d2cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 340 | `0x5d2cf4` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4), (const, 0x104, 4)` | Integer addition |
| 341 | `0x5d2cf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 342 | `0x5d2cf4` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 343 | `0x5d2cf4` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5d2cf4` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5d2cf4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5d2cf4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5d2cf4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5d2cf4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5d2cf4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5d2cf4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5d2cf4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5d2cf4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x5d2cfb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x403ac1, 8)` | Direct function call |
| 354 | `0x5d2cfb` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 355 | `0x5d2cfb` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5d2cfb` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 357 | `0x5d2cfb` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5d2cfb` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 359 | `0x5d2cfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5d2cfb` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 361 | `0x5d2cfb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5d2cfb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5d2cfb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5d2cfb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5d2cfb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5d2cfb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x5d2d00` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 368 | `0x5d2d0a` | **CALL** | `` | `(ram, 0x424000, 8)` | Direct function call |
| 369 | `0x5d2d0a` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5d2d0a` | **INDIRECT** | `(ram, 0x969094, 4)` | `(register, 0x4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5d2d0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5d2d0a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5d2d0a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5d2d0a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5d2d0a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5d2d0a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5d2d0a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x5d2d10` | **CALL** | `` | `(ram, 0x563220, 8)` | Direct function call |
| 379 | `0x5d2d10` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5d2d10` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5d2d10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5d2d10` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5d2d10` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5d2d10` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5d2d10` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5d2d10` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5d2d10` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 388 | `0x5d2d20` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 389 | `0x5d2d27` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x14, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 390 | `0x5d2d27` | **CBRANCH** | `` | `(ram, 0x5d2a60, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x5d2d33` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100001f7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 392 | `0x5d2d33` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 393 | `0x5d2d33` | **INT_RIGHT** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001fb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 394 | `0x5d2d33` | **CAST** | `(unique, 0x100001fb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x5d2d35` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x5d2d3f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 397 | `0x5d2d3f` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 398 | `0x5d2d3f` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 399 | `0x5d2d3f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |