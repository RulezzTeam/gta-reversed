# P-code Listing: `FUN_0058ca50`

> **Function:** `FUN_0058ca50` | **Entry:** `0x58ca50` | **Total ops:** 294

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00719600` | `0x719600` | — | [method.md](../FUN_00719600_0x719600/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_0058fee0` | `0x58fee0` | — | [method.md](../FUN_0058fee0_0x58fee0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_0071a820` | `0x71a820` | — | [method.md](../FUN_0071a820_0x71a820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58ca56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaadc0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x58ca58` | **CBRANCH** | `` | `(ram, 0x58cc74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58ca5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x58ca5e` | **INT_AND** | `(unique, 0x100000fc, 4)` | `(ram, 0xbab224, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x58ca6b` | **CBRANCH** | `` | `(ram, 0x58ca9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x58ca6b` | **COPY** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x58ca6d` | **INT_OR** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 7 | `0x58ca79` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 8 | `0x58ca7f` | **INT2FLOAT** | `(unique, 0x10000111, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 9 | `0x58ca83` | **INT2FLOAT** | `(unique, 0x10000119, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 10 | `0x58ca89` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0x10000119, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x58ca8f` | **FLOAT_MULT** | `(unique, 0x10000109, 4)` | `(unique, 0x10000105, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x58ca95` | **FLOAT_SUB** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000109, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x58ca9d` | **MULTIEQUAL** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x58ca9d` | **MULTIEQUAL** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (ram, 0xbab224, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x58ca9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001b7, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x58caa3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xbaa3e4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 17 | `0x58caae` | **CBRANCH** | `` | `(ram, 0x58cb4a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x58cab9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa448, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x58cabb` | **COPY** | `(ram, 0xbaa3e4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x58cac5` | **COPY** | `(ram, 0xbaa3ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x58cacf` | **CBRANCH** | `` | `(ram, 0x58cadb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x58cad1` | **COPY** | `(ram, 0xbaa448, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x58cadb` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x58cae0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa930, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x58cae2` | **CBRANCH** | `` | `(ram, 0x58caee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x58cae4` | **COPY** | `(ram, 0xbaa930, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x58caee` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x58caf3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaacc0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x58caf8` | **CBRANCH** | `` | `(ram, 0x58cb22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x58cafc` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 31 | `0x58cb02` | **INT2FLOAT** | `(unique, 0x10000139, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 32 | `0x58cb06` | **INT2FLOAT** | `(unique, 0x10000141, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 33 | `0x58cb0c` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000141, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x58cb12` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x1000012d, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x58cb18` | **FLOAT_SUB** | `(unique, 0x10000135, 4)` | `(unique, 0x10000139, 4), (unique, 0x10000131, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x58cb1a` | **COPY** | `(ram, 0xbab220, 4)` | `(unique, 0x10000135, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x58cb21` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 38 | `0x58cb21` | **COPY** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4)` | Direct copy/assignment of a value |
| 39 | `0x58cb21` | **COPY** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4)` | Direct copy/assignment of a value |
| 40 | `0x58cb21` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 41 | `0x58cb21` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 42 | `0x58cb21` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 43 | `0x58cb21` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 44 | `0x58cb21` | **COPY** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4)` | Direct copy/assignment of a value |
| 45 | `0x58cb21` | **COPY** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4)` | Direct copy/assignment of a value |
| 46 | `0x58cb21` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 47 | `0x58cb21` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x58cb24` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 49 | `0x58cb2a` | **INT2FLOAT** | `(unique, 0x10000155, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 50 | `0x58cb2e` | **INT2FLOAT** | `(unique, 0x1000015d, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 51 | `0x58cb34` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(unique, 0x1000015d, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x58cb3a` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000149, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x58cb40` | **FLOAT_SUB** | `(unique, 0x10000151, 4)` | `(unique, 0x10000155, 4), (unique, 0x1000014d, 4)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x58cb42` | **COPY** | `(ram, 0xbab220, 4)` | `(unique, 0x10000151, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x58cb49` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x58cb49` | **COPY** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4)` | Direct copy/assignment of a value |
| 57 | `0x58cb49` | **COPY** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4)` | Direct copy/assignment of a value |
| 58 | `0x58cb49` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 59 | `0x58cb49` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 60 | `0x58cb49` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 61 | `0x58cb49` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 62 | `0x58cb49` | **COPY** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4)` | Direct copy/assignment of a value |
| 63 | `0x58cb49` | **COPY** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4)` | Direct copy/assignment of a value |
| 64 | `0x58cb49` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 65 | `0x58cb49` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x58cb5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 67 | `0x58cb5c` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58cb5c` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58cb5c` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58cb5c` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58cb5c` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58cb5c` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58cb5c` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58cb5c` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58cb5c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x58cb5c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x58cb5c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x58cb61` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 79 | `0x58cb67` | **INT2FLOAT** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 80 | `0x58cb6b` | **CBRANCH** | `` | `(ram, 0x58cb73, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x58cb6d` | **FLOAT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x10000182, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x58cb73` | **MULTIEQUAL** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000182, 4), (unique, 0x10000166, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x58cb73` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000016a, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x58cb79` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x1000016e, 4), (ram, 0xbaa3ac, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x58cb8d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x437f0000, 4), (unique, 0x10000172, 4)` | Floating-point less-than |
| | | | | | |
| 86 | `0x58cb90` | **CBRANCH** | `` | `(ram, 0x58cb9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x58cb92` | **COPY** | `(ram, 0xbaa3ac, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x58cb9c` | **MULTIEQUAL** | `(ram, 0xbaa3ac, 4)` | `(unique, 0x10000172, 4), (ram, 0xbaa3ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x58cba0` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 90 | `0x58cba0` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x58cba0` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x58cba0` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x58cba0` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x58cba0` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x58cba0` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x58cba0` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x58cba0` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x58cba0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x58cba0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58cba0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x58cba5` | **INT2FLOAT** | `(unique, 0x10000197, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 102 | `0x58cbab` | **FLOAT_MULT** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000197, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x58cbb1` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (const, 0x40066666, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x58cbbb` | **INT2FLOAT** | `(unique, 0x100001ab, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 105 | `0x58cbc1` | **FLOAT_MULT** | `(unique, 0x1000019f, 4)` | `(unique, 0x100001ab, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x58cbc7` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000019f, 4), (const, 0x40066666, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x58cbd0` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x100001a3, 4), (unique, 0x1...` | Direct function call |
| 108 | `0x58cbd0` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x58cbd0` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x58cbd0` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x58cbd0` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x58cbd0` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x58cbd0` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x58cbd0` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x58cbd0` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x58cbd0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x58cbd0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x58cbd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x58cbd7` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 120 | `0x58cbd7` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x58cbd7` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x58cbd7` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x58cbd7` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x58cbd7` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x58cbd7` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x58cbd7` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x58cbd7` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x58cbd7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x58cbd7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x58cbd7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x58cbde` | **CALL** | `` | `(ram, 0x719600, 8), (const, 0x0, 4)` | Direct function call |
| 132 | `0x58cbde` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x58cbde` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x58cbde` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x58cbde` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x58cbde` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x58cbde` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x58cbde` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x58cbde` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x58cbde` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x58cbde` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x58cbde` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x58cbe5` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 144 | `0x58cbe5` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x58cbe5` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x58cbe5` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x58cbe5` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x58cbe5` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x58cbe5` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x58cbe5` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x58cbe5` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x58cbe5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x58cbe5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x58cbe5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x58cbec` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x0, 4)` | Direct function call |
| 156 | `0x58cbec` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x58cbec` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x58cbec` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58cbec` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58cbec` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x58cbec` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x58cbec` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x58cbec` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x58cbec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58cbec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x58cbec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x58cbf3` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x3, 4)` | Direct function call |
| 168 | `0x58cbf3` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x58cbf3` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x58cbf3` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x58cbf3` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x58cbf3` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x58cbf3` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58cbf3` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x58cbf3` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x58cbf3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x58cbf3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x58cbf3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x58cbfe` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x58cc01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 181 | `0x58cc01` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58cc01` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58cc01` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58cc01` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58cc01` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58cc01` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58cc01` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58cc01` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x58cc01` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58cc01` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58cc01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x58cc11` | **CALL** | `(unique, 0x100001bb, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 193 | `0x58cc11` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x58cc11` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x58cc11` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58cc11` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x58cc11` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x58cc11` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58cc11` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x58cc11` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x58cc11` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x58cc11` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x58cc11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x58cc11` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x58cc16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 206 | `0x58cc19` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 207 | `0x58cc19` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x58cc19` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x58cc19` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58cc19` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58cc19` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x58cc19` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x58cc19` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x58cc19` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x58cc19` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x58cc19` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58cc19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x58cc27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 219 | `0x58cc27` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x58cc27` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x58cc27` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x58cc27` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x58cc27` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x58cc27` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x58cc27` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x58cc27` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x58cc27` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x58cc27` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x58cc27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x58cc39` | **CALL** | `(unique, 0x100001bf, 4)` | `(ram, 0x58fee0, 8), (register, 0x10, 4), (const, 0x4, 4),...` | Direct function call |
| 231 | `0x58cc39` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x58cc39` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x58cc39` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x58cc39` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x58cc39` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x58cc39` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x58cc39` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x58cc39` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x58cc39` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x58cc39` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x58cc39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x58cc39` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x58cc3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 244 | `0x58cc41` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 245 | `0x58cc41` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58cc41` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x58cc41` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x58cc41` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x58cc41` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x58cc41` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x58cc41` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x58cc41` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x58cc41` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x58cc41` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x58cc41` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x58cc5c` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 257 | `0x58cc62` | **INT2FLOAT** | `(unique, 0x100000e7, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 258 | `0x58cc6a` | **CALL** | `` | `(ram, 0x71a820, 8), (unique, 0x100000e7, 4), (ram, 0xbab2...` | Direct function call |
| 259 | `0x58cc6a` | **INDIRECT** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x58cc6a` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x58cc6a` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x58cc6a` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x58cc6a` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x58cc6a` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x58cc6a` | **INDIRECT** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58cc6a` | **INDIRECT** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x58cc6a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x58cc6a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58cc6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x58cc6a` | **PTRSUB** | `(unique, 0x100001af, 4)` | `(const, 0x0, 4), (const, 0xbaadc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x58cc73` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 272 | `0x58cc73` | **COPY** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4)` | Direct copy/assignment of a value |
| 273 | `0x58cc73` | **COPY** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4)` | Direct copy/assignment of a value |
| 274 | `0x58cc73` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 275 | `0x58cc73` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 276 | `0x58cc73` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 277 | `0x58cc73` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 278 | `0x58cc73` | **COPY** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4)` | Direct copy/assignment of a value |
| 279 | `0x58cc73` | **COPY** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4)` | Direct copy/assignment of a value |
| 280 | `0x58cc73` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 281 | `0x58cc73` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x58cc74` | **COPY** | `(ram, 0xbaa3e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x58cc7f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 284 | `0x58cc7f` | **COPY** | `(ram, 0xbaa3ac, 4)` | `(ram, 0xbaa3ac, 4)` | Direct copy/assignment of a value |
| 285 | `0x58cc7f` | **COPY** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4)` | Direct copy/assignment of a value |
| 286 | `0x58cc7f` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 287 | `0x58cc7f` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 288 | `0x58cc7f` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 289 | `0x58cc7f` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 290 | `0x58cc7f` | **COPY** | `(ram, 0xbab220, 4)` | `(ram, 0xbab220, 4)` | Direct copy/assignment of a value |
| 291 | `0x58cc7f` | **COPY** | `(ram, 0xbab224, 4)` | `(ram, 0xbab224, 4)` | Direct copy/assignment of a value |
| 292 | `0x58cc7f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 293 | `0x58cc7f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **INT_OR** | Bitwise OR |
| **INT_SDIV** | Signed integer division |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |