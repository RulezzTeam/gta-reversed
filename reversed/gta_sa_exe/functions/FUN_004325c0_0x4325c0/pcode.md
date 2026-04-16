# P-code Listing: `FUN_004325c0`

> **Function:** `FUN_004325c0` | **Entry:** `0x4325c0` | **Total ops:** 466

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_0042d680` | `0x42d680` | — | [method.md](../FUN_0042d680_0x42d680/method.md) | No |
| `FUN_0042d7e0` | `0x42d7e0` | — | [method.md](../FUN_0042d7e0_0x42d7e0/method.md) | No |
| `FUN_0042d950` | `0x42d950` | — | [method.md](../FUN_0042d950_0x42d950/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4325c0` | **COPY** | `(unique, 0x1000063e, 4)` | `(unique, 0x10000662, 4)` | Direct copy/assignment of a value |
| 1 | `0x4325c0` | **CAST** | `(unique, 0x10000662, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4325cb` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(unique, 0x10000666, 4), (const, 0x48, 4)` | Integer addition |
| 3 | `0x4325cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4325cb` | **CAST** | `(unique, 0x10000666, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x4325cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4325ce` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(unique, 0x1000066e, 4), (const, 0x44, 4)` | Integer addition |
| 7 | `0x4325ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4325ce` | **CAST** | `(unique, 0x1000066e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x4325ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4325d3` | **FLOAT_MULT** | `(unique, 0x1000057a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x4325d7` | **FLOAT_MULT** | `(unique, 0x10000522, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x4325d9` | **FLOAT_ADD** | `(unique, 0x10000526, 4)` | `(unique, 0x10000522, 4), (unique, 0x1000057a, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x4325db` | **FLOAT_SQRT** | `(unique, 0x1000052a, 4)` | `(unique, 0x10000526, 4)` | Floating-point square root |
| | | | | | |
| 14 | `0x4325e1` | **FLOAT_MULT** | `(unique, 0x1000052e, 4)` | `(unique, 0x1000052a, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x4325e7` | **FLOAT_ADD** | `(unique, 0x10000532, 4)` | `(unique, 0x1000052e, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x4325ed` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x858ca0, 4), (unique, 0x10000532, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 17 | `0x4325f8` | **CBRANCH** | `` | `(ram, 0x432602, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4325f8` | **COPY** | `(unique, 0x1000064e, 4)` | `(unique, 0x10000532, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4325fc` | **COPY** | `(unique, 0x10000652, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x432602` | **INT_ADD** | `(unique, 0x1000067a, 4)` | `(unique, 0x10000676, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x432602` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x432602` | **MULTIEQUAL** | `(unique, 0x10000536, 4)` | `(unique, 0x1000064e, 4), (unique, 0x10000652, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x432602` | **CAST** | `(unique, 0x10000676, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 24 | `0x432602` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x432607` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x432609` | **INT_ADD** | `(unique, 0x1000067e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x432609` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x43260c` | **CBRANCH** | `` | `(ram, 0x432611, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x43260e` | **INT_ADD** | `(unique, 0x10000686, 4)` | `(unique, 0x10000682, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x43260e` | **CAST** | `(unique, 0x10000682, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 31 | `0x43260e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000686, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x432611` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x432611` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x432613` | **FLOAT_MULT** | `(unique, 0x1000053a, 4)` | `(unique, 0x10000536, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x432617` | **FLOAT_MULT** | `(unique, 0x1000053e, 4)` | `(unique, 0x1000053a, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x43261d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x43261f` | **INT_ADD** | `(unique, 0x1000068a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 38 | `0x43261f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x432622` | **FLOAT_SUB** | `(unique, 0x10000542, 4)` | `(unique, 0xa900, 4), (unique, 0x1000053e, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x432628` | **CBRANCH** | `` | `(ram, 0x43262d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x43262a` | **INT_ADD** | `(unique, 0x10000692, 4)` | `(unique, 0x1000068e, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x43262a` | **CAST** | `(unique, 0x1000068e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 43 | `0x43262a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000692, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x43262d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x43262d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x432631` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 47 | `0x432631` | **FLOAT_ADD** | `(unique, 0x10000546, 4)` | `(unique, 0x1000053e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x432633` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 49 | `0x43263a` | **CBRANCH** | `` | `(ram, 0x43263f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x43263c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000696, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x43263c` | **CAST** | `(unique, 0x10000696, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x43263f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x43263f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x432641` | **INT_ADD** | `(unique, 0x1000069a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x432641` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x432641` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x432644` | **FLOAT_SUB** | `(unique, 0x1000054a, 4)` | `(unique, 0xa900, 4), (unique, 0x1000053e, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x43264a` | **CBRANCH** | `` | `(ram, 0x432651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x43264c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 60 | `0x43264f` | **BRANCH** | `` | `(ram, 0x432654, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x432651` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000069e, 4), (const, 0x4, 4)` | Integer addition |
| 62 | `0x432651` | **CAST** | `(unique, 0x1000069e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x432654` | **INT_ADD** | `(unique, 0x100006a2, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x432654` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x432654` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x432654` | **FLOAT_ADD** | `(unique, 0x1000054e, 4)` | `(unique, 0x1000053e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 67 | `0x432654` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x432662` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x10000542, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x432668` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000095, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x432672` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000099, 4)` | P-code operation |
| | | | | | |
| 71 | `0x432675` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 72 | `0x432675` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x432675` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x432675` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000099, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x432675` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x432675` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x432675` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x432675` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x43267d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 80 | `0x43267d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x43267d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x43267d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x43267d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x43267d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x43267d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x43267d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x432684` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 88 | `0x432684` | **CBRANCH** | `` | `(ram, 0x4326a5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x43268d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 90 | `0x432690` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 91 | `0x432690` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x432690` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x432690` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x432690` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x432690` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x432690` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x432690` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x432698` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 99 | `0x432698` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x432698` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x432698` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x432698` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x432698` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x432698` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x432698` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x4326a3` | **BRANCH** | `` | `(ram, 0x4326ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x4326a5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x4326ab` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4326ab` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4326ab` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x4326ab` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4326ab` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x4326ab` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x4326ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x4326b2` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x1000054a, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x4326b8` | **FLOAT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c1, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x4326c2` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000c5, 4)` | P-code operation |
| | | | | | |
| 118 | `0x4326c5` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 119 | `0x4326c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4326c5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4326c5` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100000c5, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4326c5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4326c5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4326c5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4326c5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x4326cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 127 | `0x4326cd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4326cd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4326cd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4326cd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4326cd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4326cd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4326cd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x4326d4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 135 | `0x4326d4` | **CBRANCH** | `` | `(ram, 0x4326f3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x4326dd` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 137 | `0x4326e0` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 138 | `0x4326e0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4326e0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4326e0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4326e0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4326e0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4326e0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4326e0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x4326e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 146 | `0x4326e8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4326e8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4326e8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4326e8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4326e8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4326e8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4326e8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x4326f1` | **BRANCH** | `` | `(ram, 0x4326f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x4326f3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x4326f7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4326f7` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4326f7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4326f7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4326f7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4326f7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4326f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x4326fe` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(unique, 0x10000546, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x432704` | **FLOAT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000f1, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 164 | `0x43270e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000f5, 4)` | P-code operation |
| | | | | | |
| 165 | `0x432711` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 166 | `0x432711` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x432711` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x432711` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100000f5, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x432711` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x432711` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x432711` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x432711` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x432719` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 174 | `0x432719` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x432719` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x432719` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x432719` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x432719` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x432719` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x432719` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x432725` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 182 | `0x432725` | **CBRANCH** | `` | `(ram, 0x432744, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x43272e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 184 | `0x432731` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 185 | `0x432731` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x432731` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x432731` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x432731` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x432731` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x432731` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x432731` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x432739` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 193 | `0x432739` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x432739` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x432739` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x432739` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x432739` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x432739` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x432739` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x432742` | **BRANCH** | `` | `(ram, 0x432748, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x432744` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x432748` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x432748` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x432748` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x432748` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x432748` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x432748` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x432748` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x43274f` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x1000054e, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x432755` | **FLOAT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x10000125, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 211 | `0x43275f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000129, 4)` | P-code operation |
| | | | | | |
| 212 | `0x432762` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 213 | `0x432762` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x432762` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x432762` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000129, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x432762` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x432762` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x432762` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x432762` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x43276a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 221 | `0x43276a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x43276a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x43276a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x43276a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x43276a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x43276a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x43276a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x432771` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 229 | `0x432771` | **CBRANCH** | `` | `(ram, 0x432790, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x43277a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 231 | `0x43277d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 232 | `0x43277d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x43277d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x43277d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x43277d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x43277d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x43277d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x43277d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x432785` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 240 | `0x432785` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x432785` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x432785` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x432785` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x432785` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x432785` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x432785` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x43278e` | **BRANCH** | `` | `(ram, 0x432794, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x432790` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x432794` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 250 | `0x432794` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x432794` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x432794` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x432794` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x432794` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x432794` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x4327a3` | **COPY** | `(stack, 0x4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x4327a7` | **COPY** | `(stack, 0x14, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x4327ab` | **CBRANCH** | `` | `(ram, 0x4327b6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x4327ad` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 260 | `0x4327b4` | **BRANCH** | `` | `(ram, 0x4327c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x4327b6` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 262 | `0x4327b6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4327b6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4327b6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4327b6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4327b6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4327b6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4327b6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x4327bb` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x4327c4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4327c4` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4327c4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x4327c4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4327c4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x4327c4` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4327c4` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x4327cc` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc61c3f9a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x4327d4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc61c3f9a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x4327e0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (unique, 0x10000601, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4327e0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000605, 2)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4327e0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x10000607, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4327e0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x1000060b, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x4327e0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x1000060f, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x4327e0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0x10000613, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4327e0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0x10000617, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x4327e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100005fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4327e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100005f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4327e0` | **COPY** | `(unique, 0x10000642, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 289 | `0x4327e0` | **COPY** | `(unique, 0x10000646, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x4327e4` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0x14, 4)` | Floating-point inequality comparison |
| | | | | | |
| 291 | `0x4327ed` | **CBRANCH** | `` | `(ram, 0x432802, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 292 | `0x4327ed` | **COPY** | `(unique, 0x1000065a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x4327f3` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0x4, 4)` | Floating-point inequality comparison |
| | | | | | |
| 294 | `0x4327fc` | **CBRANCH** | `` | `(ram, 0x432922, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x43281e` | **INT_SLESS** | `(unique, 0x10000600, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100006a6, 4)` | Signed integer less-than (<) |
| 296 | `0x43281e` | **CBRANCH** | `` | `(ram, 0x4327e0, 1), (unique, 0x10000600, 1)` | Conditional branch based on boolean condition |
| 297 | `0x43281e` | **COPY** | `(unique, 0x100005f8, 4)` | `(unique, 0x10000642, 4)` | Direct copy/assignment of a value |
| 298 | `0x43281e` | **COPY** | `(unique, 0x100005fc, 4)` | `(unique, 0x10000646, 4)` | Direct copy/assignment of a value |
| 299 | `0x43281e` | **MULTIEQUAL** | `(unique, 0x10000601, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x43281e` | **MULTIEQUAL** | `(unique, 0x10000605, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x43281e` | **MULTIEQUAL** | `(unique, 0x10000607, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x43281e` | **MULTIEQUAL** | `(unique, 0x1000060b, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x43281e` | **MULTIEQUAL** | `(unique, 0x1000060f, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x43281e` | **MULTIEQUAL** | `(unique, 0x10000613, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x43281e` | **MULTIEQUAL** | `(unique, 0x10000617, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x43281e` | **MULTIEQUAL** | `(unique, 0x1000061b, 4)` | `(unique, 0x10000656, 4), (unique, 0x1000065a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x43281e` | **CAST** | `(unique, 0x100006a6, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x432828` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100006aa, 4), (stack, 0xffffffffffffffe0, 4)` | Signed integer less-than-or-equal (<=) |
| 309 | `0x432828` | **CBRANCH** | `` | `(ram, 0x43290c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 310 | `0x432828` | **CAST** | `(unique, 0x100006aa, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x43282e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000061b, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 312 | `0x432831` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 313 | `0x432838` | **BRANCH** | `` | `(ram, 0x432840, 1)` | Unconditional jump to target address |
| 314 | `0x432838` | **COPY** | `(unique, 0x1000064a, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x432840` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000601, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x432840` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000605, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x432840` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000607, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x432840` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000060b, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x432840` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000060f, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x432840` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x10000613, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x432840` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x10000617, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x432840` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000064a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x432844` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 324 | `0x432847` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 325 | `0x432849` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 326 | `0x432859` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x432867` | **PTRSUB** | `(unique, 0x100005c0, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x432867` | **INT_MULT** | `(unique, 0x100005d4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 329 | `0x432867` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005c0, 4), (unique, 0x100005d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x432870` | **CALL** | `` | `(ram, 0x42d680, 8), (unique, 0x6f00, 4), (unique, 0x10000...` | Direct function call |
| 331 | `0x432870` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x432870` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x432870` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x432870` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x432870` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x432870` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x432870` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x432875` | **INT_ADD** | `(unique, 0x100006ae, 4)` | `(unique, 0x1000063e, 4), (const, 0x3b9, 4)` | Integer addition |
| 339 | `0x432875` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 340 | `0x432875` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x43287e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 342 | `0x432880` | **CBRANCH** | `` | `(ram, 0x4328aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x43288f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x43289d` | **PTRSUB** | `(unique, 0x100005c4, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 345 | `0x43289d` | **INT_MULT** | `(unique, 0x100005e0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 346 | `0x43289d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005c4, 4), (unique, 0x100005e0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x4328a2` | **CALL** | `` | `(ram, 0x42d7e0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 348 | `0x4328a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4328a2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4328a2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4328a2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4328a2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4328a2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4328a2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x4328aa` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x4328aa` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x4328aa` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x4328aa` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x4328aa` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x4328aa` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x4328aa` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 362 | `0x4328c0` | **PTRSUB** | `(unique, 0x100005c8, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 363 | `0x4328c0` | **INT_MULT** | `(unique, 0x100005e8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 364 | `0x4328c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005c8, 4), (unique, 0x100005e8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x4328c5` | **CALL** | `` | `(ram, 0x42d950, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 366 | `0x4328c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4328c5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4328c5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4328c5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4328c5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4328c5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4328c5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x4328ce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 374 | `0x4328d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 375 | `0x4328e7` | **CALL** | `` | `(ram, 0x42d680, 8), (unique, 0x6f00, 4), (unique, 0x10000...` | Direct function call |
| 376 | `0x4328e7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4328e7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4328e7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4328e7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4328e7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4328e7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4328e7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x4328f7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 384 | `0x4328fe` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100006b2, 4), (stack, 0xffffffffffffffe0, 4)` | Signed integer less-than-or-equal (<=) |
| 385 | `0x4328fe` | **CBRANCH** | `` | `(ram, 0x43283a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 386 | `0x4328fe` | **CAST** | `(unique, 0x100006b2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x43290c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000601, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x43290c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000605, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x43290c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000607, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x43290c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000060b, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x43290c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000060f, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x43290c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x10000613, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x43290c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x10000617, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 394 | `0x432910` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000061b, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 395 | `0x432917` | **COPY** | `(unique, 0x10000656, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x432927` | **FLOAT_SUB** | `(unique, 0x1000021e, 4)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 397 | `0x43292e` | **FLOAT_LESS** | `(unique, 0x1000061f, 1)` | `(unique, 0x10000620, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 398 | `0x432939` | **CBRANCH** | `` | `(ram, 0x432953, 1), (unique, 0x1000061f, 1)` | Conditional branch based on boolean condition |
| 399 | `0x432939` | **MULTIEQUAL** | `(unique, 0x10000620, 4)` | `(unique, 0x1000021e, 4), (unique, 0x1000022a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 400 | `0x432940` | **FLOAT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000620, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 401 | `0x43295b` | **FLOAT_LESS** | `(unique, 0x100005b1, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100005b2, 4)` | Floating-point less-than |
| | | | | | |
| 402 | `0x43295e` | **CBRANCH** | `` | `(ram, 0x432973, 1), (unique, 0x100005b1, 1)` | Conditional branch based on boolean condition |
| 403 | `0x43295e` | **MULTIEQUAL** | `(unique, 0x100005b2, 4)` | `(unique, 0x1000043a, 4), (unique, 0x10000620, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x432960` | **FLOAT_SUB** | `(unique, 0x1000043a, 4)` | `(unique, 0x100005b2, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 405 | `0x432973` | **FLOAT_MULT** | `(unique, 0x1000023e, 4)` | `(unique, 0x100005b2, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 406 | `0x432979` | **FLOAT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x1000023e, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 407 | `0x43297d` | **FLOAT_LESS** | `(unique, 0x10000624, 1)` | `(unique, 0x10000625, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 408 | `0x43298c` | **CBRANCH** | `` | `(ram, 0x4329a7, 1), (unique, 0x10000624, 1)` | Conditional branch based on boolean condition |
| 409 | `0x43298c` | **MULTIEQUAL** | `(unique, 0x10000625, 4)` | `(unique, 0x10000242, 4), (unique, 0x1000024e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x432990` | **FLOAT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x10000625, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 411 | `0x4329af` | **FLOAT_LESS** | `(unique, 0x10000629, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000639, 4)` | Floating-point less-than |
| | | | | | |
| 412 | `0x4329b2` | **CBRANCH** | `` | `(ram, 0x4329d7, 1), (unique, 0x10000629, 1)` | Conditional branch based on boolean condition |
| 413 | `0x4329b2` | **MULTIEQUAL** | `(unique, 0x10000639, 4)` | `(unique, 0x10000262, 4), (unique, 0x10000625, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 414 | `0x4329c0` | **FLOAT_SUB** | `(unique, 0x10000262, 4)` | `(unique, 0x10000639, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 415 | `0x4329d7` | **FLOAT_SUB** | `(unique, 0x1000026e, 4)` | `(stack, 0x14, 4), (unique, 0x10000639, 4)` | Floating-point subtraction |
| | | | | | |
| 416 | `0x4329df` | **FLOAT_SUB** | `(unique, 0x100003d2, 4)` | `(stack, 0x4, 4), (unique, 0x10000639, 4)` | Floating-point subtraction |
| | | | | | |
| 417 | `0x4329e5` | **FLOAT_LESS** | `(unique, 0x100005b6, 1)` | `(unique, 0x100005b7, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 418 | `0x4329f0` | **CBRANCH** | `` | `(ram, 0x432a0b, 1), (unique, 0x100005b6, 1)` | Conditional branch based on boolean condition |
| 419 | `0x4329f0` | **MULTIEQUAL** | `(unique, 0x100005b7, 4)` | `(unique, 0x1000026e, 4), (unique, 0x10000412, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 420 | `0x4329f4` | **FLOAT_ADD** | `(unique, 0x10000412, 4)` | `(unique, 0x100005b7, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 421 | `0x432a15` | **FLOAT_LESS** | `(unique, 0x1000062e, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000062f, 4)` | Floating-point less-than |
| | | | | | |
| 422 | `0x432a18` | **CBRANCH** | `` | `(ram, 0x432a39, 1), (unique, 0x1000062e, 1)` | Conditional branch based on boolean condition |
| 423 | `0x432a18` | **MULTIEQUAL** | `(unique, 0x1000062f, 4)` | `(unique, 0x100002a2, 4), (unique, 0x100005b7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x432a22` | **FLOAT_SUB** | `(unique, 0x100002a2, 4)` | `(unique, 0x1000062f, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 425 | `0x432a3b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000062f, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 426 | `0x432a46` | **CBRANCH** | `` | `(ram, 0x432a4e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x432a4a` | **FLOAT_NEG** | `(unique, 0x100002da, 4)` | `(unique, 0x1000062f, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 428 | `0x432a4e` | **FLOAT_LESS** | `(unique, 0x10000633, 1)` | `(unique, 0x10000634, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 429 | `0x432a59` | **CBRANCH** | `` | `(ram, 0x432a73, 1), (unique, 0x10000633, 1)` | Conditional branch based on boolean condition |
| 430 | `0x432a59` | **MULTIEQUAL** | `(unique, 0x10000634, 4)` | `(unique, 0x1000035e, 4), (unique, 0x100003d2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x432a59` | **MULTIEQUAL** | `(unique, 0x100002d2, 4)` | `(unique, 0x100002d2, 4), (unique, 0x1000062f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x432a60` | **FLOAT_ADD** | `(unique, 0x1000035e, 4)` | `(unique, 0x10000634, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 433 | `0x432a7b` | **FLOAT_LESS** | `(unique, 0x100005bb, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100005bc, 4)` | Floating-point less-than |
| | | | | | |
| 434 | `0x432a7e` | **CBRANCH** | `` | `(ram, 0x432a93, 1), (unique, 0x100005bb, 1)` | Conditional branch based on boolean condition |
| 435 | `0x432a7e` | **MULTIEQUAL** | `(unique, 0x100005bc, 4)` | `(unique, 0x10000346, 4), (unique, 0x10000634, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 436 | `0x432a80` | **FLOAT_SUB** | `(unique, 0x10000346, 4)` | `(unique, 0x100005bc, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 437 | `0x432a93` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005bc, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 438 | `0x432a9e` | **CBRANCH** | `` | `(ram, 0x432aa2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x432aa0` | **FLOAT_NEG** | `(unique, 0x1000033a, 4)` | `(unique, 0x100005bc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 440 | `0x432aa2` | **MULTIEQUAL** | `(unique, 0x10000336, 4)` | `(unique, 0x100005bc, 4), (unique, 0x1000033a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 441 | `0x432aac` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fc90fdb, 4), (unique, 0x100002d2, 4)` | Floating-point less-than |
| | | | | | |
| 442 | `0x432aaf` | **CBRANCH** | `` | `(ram, 0x432aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x432ab9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fc90fdb, 4), (unique, 0x10000336, 4)` | Floating-point less-than |
| | | | | | |
| 444 | `0x432abc` | **CBRANCH** | `` | `(ram, 0x432aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x432ac2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000639, 4)` | P-code operation |
| | | | | | |
| 446 | `0x432ac9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 447 | `0x432ac9` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 448 | `0x432ac9` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x432acc` | **FLOAT_SUB** | `(unique, 0x10000312, 4)` | `(unique, 0x100002d2, 4), (unique, 0x10000336, 4)` | Floating-point subtraction |
| | | | | | |
| 450 | `0x432ace` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000312, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 451 | `0x432ad9` | **CBRANCH** | `` | `(ram, 0x432add, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x432adb` | **FLOAT_NEG** | `(unique, 0x1000031a, 4)` | `(unique, 0x10000312, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 453 | `0x432add` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3da3d70a, 4), (unique, 0x10000316, 4)` | Floating-point less-than-or-equal |
| 454 | `0x432add` | **MULTIEQUAL** | `(unique, 0x10000316, 4)` | `(unique, 0x10000312, 4), (unique, 0x1000031a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 455 | `0x432ae8` | **CBRANCH** | `` | `(ram, 0x432af6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x432aee` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 457 | `0x432af5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 458 | `0x432af5` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 459 | `0x432af5` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x432af8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002d2, 4), (unique, 0x10000336, 4)` | Floating-point less-than |
| | | | | | |
| 461 | `0x432b01` | **CBRANCH** | `` | `(ram, 0x432aee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x432b03` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x14, 4)` | P-code operation |
| | | | | | |
| 463 | `0x432b0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 464 | `0x432b0a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 465 | `0x432b0a` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |