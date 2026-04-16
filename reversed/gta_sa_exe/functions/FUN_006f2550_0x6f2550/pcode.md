# P-code Listing: `FUN_006f2550`

> **Function:** `FUN_006f2550` | **Entry:** `0x6f2550` | **Total ops:** 212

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
| undefined4 | undefined4 | — |
| float * | float | — |
| int | int | — |
| uint | uint | — |
| undefined1 | undefined1 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f257b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x6f257b` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6f257b` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x6f2580` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4), (const, 0x748, 4)` | Integer addition |
| 4 | `0x6f2580` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x6f2580` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6f2586` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 7 | `0x6f2586` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 8 | `0x6f2590` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x6f2593` | **CBRANCH** | `` | `(ram, 0x6f25c9, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6f259d` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0x7c8, 4)` | Integer addition |
| 11 | `0x6f259d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 12 | `0x6f259d` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6f259d` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6f259d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6f25a3` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 16 | `0x6f25a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 17 | `0x6f25a3` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6f25a3` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6f25a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6f25a9` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0x64c, 4)` | Integer addition |
| 21 | `0x6f25a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 22 | `0x6f25a9` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6f25a9` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6f25a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6f25b5` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4), (const, 0x748, 4)` | Integer addition |
| 26 | `0x6f25b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8d3940, 4)` | Store value to memory address |
| 27 | `0x6f25b5` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6f25b5` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6f25b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6f25bb` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x644, 4)` | Integer addition |
| 31 | `0x6f25bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 32 | `0x6f25bb` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6f25bb` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6f25bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6f25c6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x6f25c6` | **COPY** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4)` | Direct copy/assignment of a value |
| 37 | `0x6f25c6` | **COPY** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x6f25c9` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x6f25c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x6f25c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6f25cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x6f25cf` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 43 | `0x6f25cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6f25d2` | **CBRANCH** | `` | `(ram, 0x6f2644, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6f25d4` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x6f25d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6f25d7` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0x6f25d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6f25dc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 50 | `0x6f25e1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 51 | `0x6f25e4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 52 | `0x6f25e7` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x6f25e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6f25e7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6f25e7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6f25e7` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6f25e7` | **MULTIEQUAL** | `(unique, 0x1000003e, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6f25e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6f25ea` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0x64c, 4)` | Integer addition |
| 60 | `0x6f25ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x6f25ea` | **FLOAT_SUB** | `(unique, 0x10000047, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 62 | `0x6f25ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6f25f0` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x6f25f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x6f25f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6f25f3` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x64c, 4)` | Integer addition |
| 67 | `0x6f25f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x6f25f3` | **FLOAT_SUB** | `(unique, 0x1000007b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 69 | `0x6f25f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6f25f9` | **FLOAT_MULT** | `(unique, 0x1000004b, 4)` | `(unique, 0x1000007b, 4), (unique, 0x10000047, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x6f25fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003a, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x6f25fd` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 73 | `0x6f25fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x6f25fd` | **FLOAT_SUB** | `(unique, 0x10000063, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 75 | `0x6f25fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6f2603` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003e, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x6f2605` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 78 | `0x6f2605` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x6f2605` | **FLOAT_SUB** | `(unique, 0x1000006f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 80 | `0x6f2605` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6f260b` | **FLOAT_MULT** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000063, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x6f260d` | **FLOAT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000005f, 4), (unique, 0x1000004b, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x6f2615` | **FLOAT_MULT** | `(unique, 0x10000053, 4)` | `(ram, 0x8d393c, 4), (ram, 0x8d393c, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x6f261b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 85 | `0x6f2622` | **CBRANCH** | `` | `(ram, 0x6f2700, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x6f2628` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 87 | `0x6f2628` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x6f2628` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 89 | `0x6f2628` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x6f2628` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6f262c` | **CBRANCH** | `` | `(ram, 0x6f264e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6f2630` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x4, 4), (const, 0x644, 4)` | Integer addition |
| 93 | `0x6f2630` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x6f2630` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x6f2637` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x1f, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 96 | `0x6f263b` | **CBRANCH** | `` | `(ram, 0x6f2683, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6f263d` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1f, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x6f2642` | **BRANCH** | `` | `(ram, 0x6f2688, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x6f2644` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 100 | `0x6f2644` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x6f2649` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 102 | `0x6f264c` | **BRANCH** | `` | `(ram, 0x6f25e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x6f264e` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 104 | `0x6f264e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x6f264e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 106 | `0x6f264e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x6f2655` | **CBRANCH** | `` | `(ram, 0x6f266d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x6f2659` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0x644, 4)` | Integer addition |
| 109 | `0x6f2659` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x6f2659` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6f2660` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x14, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 112 | `0x6f2664` | **CBRANCH** | `` | `(ram, 0x6f2683, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x6f2666` | **COPY** | `(register, 0x0, 2)` | `(const, 0x14, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x6f266b` | **BRANCH** | `` | `(ram, 0x6f2688, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x6f266f` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(register, 0x4, 4), (const, 0x644, 4)` | Integer addition |
| 116 | `0x6f266f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x6f266f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6f2676` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0xf, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 119 | `0x6f267a` | **CBRANCH** | `` | `(ram, 0x6f2683, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x6f267c` | **COPY** | `(register, 0x0, 2)` | `(const, 0xf, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x6f2681` | **BRANCH** | `` | `(ram, 0x6f2688, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x6f2683` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 123 | `0x6f2683` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x6f2686` | **CBRANCH** | `` | `(ram, 0x6f26c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x6f2688` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 126 | `0x6f2688` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (register, 0x0, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x6f268c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x7c8, 4)` | Integer addition |
| 128 | `0x6f268c` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 129 | `0x6f268c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6f2693` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x748, 4)` | Integer addition |
| 131 | `0x6f2693` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 132 | `0x6f2693` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 133 | `0x6f2693` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6f269a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x64c, 4)` | Integer addition |
| 135 | `0x6f269a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 136 | `0x6f269a` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 137 | `0x6f269a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6f26a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x6f26a3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6f26a3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6f26a3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x6f26a3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7d00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6f26a3` | **MULTIEQUAL** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (ram, 0x8d393c, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6f26a3` | **MULTIEQUAL** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (ram, 0x8d3940, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x6f26a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x6f26a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 147 | `0x6f26a6` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6f26a6` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6f26a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x6f26a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x6f26a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x6f26ac` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 153 | `0x6f26ac` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6f26ac` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x6f26ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x6f26ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x6f26b1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 158 | `0x6f26b1` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6f26b1` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x6f26b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6f26b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x6f26b6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x6f26b9` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x6f26bc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 165 | `0x6f26bc` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6f26bc` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x6f26be` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x6f26bf` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| 169 | `0x6f26bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x6f26c0` | **CBRANCH** | `` | `(ram, 0x6f26a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x6f26c3` | **MULTIEQUAL** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (ram, 0x8d393c, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x6f26c3` | **MULTIEQUAL** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (ram, 0x8d3940, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x6f26cb` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 174 | `0x6f26cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 175 | `0x6f26cb` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6f26cb` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6f26cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6f26d3` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(register, 0x4, 4), (const, 0x644, 4)` | Integer addition |
| 179 | `0x6f26d3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x6f26d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x6f26da` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 182 | `0x6f26de` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x4, 4), (const, 0x64c, 4)` | Integer addition |
| 183 | `0x6f26de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 184 | `0x6f26de` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6f26de` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6f26de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x6f26ea` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x4, 4), (const, 0x748, 4)` | Integer addition |
| 188 | `0x6f26ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8d3940, 4)` | Store value to memory address |
| 189 | `0x6f26ea` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6f26ea` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6f26ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6f26f0` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4), (const, 0x7c8, 4)` | Integer addition |
| 193 | `0x6f26f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 194 | `0x6f26f0` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6f26f0` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6f26f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6f26f6` | **CBRANCH** | `` | `(ram, 0x6f2700, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x6f26f8` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 199 | `0x6f26f9` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x4, 4), (const, 0x644, 4)` | Integer addition |
| 200 | `0x6f26f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 201 | `0x6f26f9` | **INDIRECT** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6f26f9` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6f26f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x6f2700` | **MULTIEQUAL** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4), (ram, 0x8d393c, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6f2700` | **MULTIEQUAL** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (ram, 0x8d3940, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x6f2703` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 207 | `0x6f2703` | **COPY** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4)` | Direct copy/assignment of a value |
| 208 | `0x6f2703` | **COPY** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4)` | Direct copy/assignment of a value |
| 209 | `0x6f2703` | **COPY** | `(ram, 0x8d393c, 4)` | `(ram, 0x8d393c, 4)` | Direct copy/assignment of a value |
| 210 | `0x6f2703` | **COPY** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4)` | Direct copy/assignment of a value |
| 211 | `0x6f2703` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |