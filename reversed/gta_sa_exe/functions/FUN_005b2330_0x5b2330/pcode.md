# P-code Listing: `FUN_005b2330`

> **Function:** `FUN_005b2330` | **Entry:** `0x5b2330` | **Total ops:** 150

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| int * | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2339` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x5b2339` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x5b2342` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x5b2344` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x5b2344` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5 | `0x5b2344` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x5b2344` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5b2349` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 8 | `0x5b2349` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x5b2349` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 10 | `0x5b2349` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 11 | `0x5b2349` | **FLOAT_SUB** | `(unique, 0x10000240, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12 | `0x5b2349` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5b234d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x5b2350` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x5b2356` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 16 | `0x5b2356` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 17 | `0x5b2356` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 18 | `0x5b2356` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5b235a` | **FLOAT_MULT** | `(unique, 0x10000019, 4)` | `(unique, 0xa900, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x5b2368` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0x10000019, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x5b2371` | **CBRANCH** | `` | `(ram, 0x5b23b4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5b2373` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 23 | `0x5b2374` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 24 | `0x5b237b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 25 | `0x5b237b` | **CBRANCH** | `` | `(ram, 0x5b2388, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5b237d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x5b237d` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0xfffffffd, 4)` | Integer addition |
| | | | | | |
| 28 | `0x5b2386` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x6f00, 4)` | Store value to memory address |
| 29 | `0x5b2386` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x5b2388` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000244, 4), (ram, 0x8d0f80, 4)` | Floating-point less-than |
| 31 | `0x5b2388` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000244, 4), (ram, 0x8d0f80, 4)` | Floating-point equality comparison |
| 32 | `0x5b2388` | **MULTIEQUAL** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (ram, 0x8d0f80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x5b2390` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x5b2393` | **CBRANCH** | `` | `(ram, 0x5b23b6, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5b2398` | **CBRANCH** | `` | `(ram, 0x5b23b6, 1), (unique, 0x10000256, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5b2398` | **BOOL_NEGATE** | `(unique, 0x10000256, 1)` | `(unique, 0x17e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 37 | `0x5b239a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x5b239c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 39 | `0x5b239f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 40 | `0x5b239f` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5b23a1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 42 | `0x5b23a2` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 43 | `0x5b23a7` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 44 | `0x5b23a7` | **CBRANCH** | `` | `(ram, 0x5b23b6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5b23a9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 46 | `0x5b23a9` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0xfffffffd, 4)` | Integer addition |
| | | | | | |
| 47 | `0x5b23b0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x6f00, 4)` | Store value to memory address |
| 48 | `0x5b23b0` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x5b23b2` | **BRANCH** | `` | `(ram, 0x5b23b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x5b23b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 51 | `0x5b23b6` | **MULTIEQUAL** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (ram, 0x8d0f80, 4), (ram, 0x8d0f80, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x5b23b8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 53 | `0x5b23b8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x5b23b8` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 55 | `0x5b23b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 56 | `0x5b23b8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5b23bc` | **FLOAT_MULT** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x5b23c2` | **FLOAT_SUB** | `(unique, 0x1000004d, 4)` | `(stack, 0xc, 4), (unique, 0x10000049, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x5b23c6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 60 | `0x5b23c6` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 61 | `0x5b23c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 62 | `0x5b23c6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5b23c9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 64 | `0x5b23c9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x5b23c9` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 66 | `0x5b23c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 67 | `0x5b23c9` | **FLOAT_SUB** | `(unique, 0x100001f5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 68 | `0x5b23c9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5b23cd` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001f5, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x5b23d3` | **FLOAT_DIV** | `(unique, 0x10000055, 4)` | `(unique, 0x1000004d, 4), (unique, 0x100001ed, 4)` | Floating-point division |
| | | | | | |
| 71 | `0x5b23dd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000055, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 72 | `0x5b23e0` | **CBRANCH** | `` | `(ram, 0x5b23ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5b23e4` | **COPY** | `(unique, 0x100001e1, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5b23ea` | **BRANCH** | `` | `(ram, 0x5b2401, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x5b23ec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000055, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 76 | `0x5b23f7` | **CBRANCH** | `` | `(ram, 0x5b2401, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5b23fb` | **COPY** | `(unique, 0x100001dd, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5b2401` | **MULTIEQUAL** | `(unique, 0x1000005d, 4)` | `(unique, 0x100001e1, 4), (unique, 0x10000055, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x5b240b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000019, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x5b240e` | **CBRANCH** | `` | `(ram, 0x5b2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x5b2412` | **COPY** | `(unique, 0x100001d9, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x5b2418` | **MULTIEQUAL** | `(unique, 0x10000069, 4)` | `(unique, 0x1000005d, 4), (unique, 0x100001d9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x5b241e` | **FLOAT_SUB** | `(unique, 0x10000071, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000069, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x5b2422` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000071, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x5b2426` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000071, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x5b2428` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 87 | `0x5b2428` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 88 | `0x5b2428` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 89 | `0x5b2428` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 90 | `0x5b2428` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5b242c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 92 | `0x5b242c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 93 | `0x5b242c` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 94 | `0x5b242c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 95 | `0x5b242c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5b2432` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 97 | `0x5b2432` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 98 | `0x5b2432` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 99 | `0x5b2432` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 100 | `0x5b2432` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 101 | `0x5b2432` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5b243b` | **CBRANCH** | `` | `(ram, 0x5b2477, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x5b243d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 104 | `0x5b243d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 105 | `0x5b243d` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 106 | `0x5b243d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 107 | `0x5b243d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5b2445` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0xa900, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x5b244a` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0xa900, 4), (unique, 0x10000071, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x5b244c` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x5b2452` | **FLOAT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 112 | `0x5b2454` | **FLOAT_MULT** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x5b2458` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0xa900, 4), (unique, 0x10000131, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x5b245a` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x5b2460` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (unique, 0x1000009d, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x5b2462` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0x1000015d, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x5b2466` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 118 | `0x5b2466` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 119 | `0x5b2466` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 120 | `0x5b2466` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 121 | `0x5b2466` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000e1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 122 | `0x5b2466` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5b246c` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000a5, 4)` | Floating-point addition |
| | | | | | |
| 124 | `0x5b246e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000b1, 4)` | Store value to memory address |
| 125 | `0x5b246e` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x5b2476` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 127 | `0x5b2476` | **COPY** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5b2486` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 129 | `0x5b2486` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 130 | `0x5b2486` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 131 | `0x5b2486` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 132 | `0x5b2486` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5b248a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 134 | `0x5b248a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 135 | `0x5b248a` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 136 | `0x5b248a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 137 | `0x5b248a` | **FLOAT_SUB** | `(unique, 0x100001c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 138 | `0x5b248a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x5b248e` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001c9, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x5b2490` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 141 | `0x5b2490` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 142 | `0x5b2490` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 143 | `0x5b2490` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 144 | `0x5b2490` | **FLOAT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001bd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 145 | `0x5b2490` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5b2496` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100001c1, 4)` | Store value to memory address |
| 147 | `0x5b2496` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x5b249a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 149 | `0x5b249a` | **COPY** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |