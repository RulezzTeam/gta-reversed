# P-code Listing: `FUN_0042d0e0`

> **Function:** `FUN_0042d0e0` | **Entry:** `0x42d0e0` | **Total ops:** 392

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_00425f70` | `0x425f70` | — | [method.md](../FUN_00425f70_0x425f70/method.md) | No |
| `FUN_00425b30` | `0x425b30` | — | [method.md](../FUN_00425b30_0x425b30/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `thunk_FUN_01569420` | `0x423fc0` | — | [method.md](../thunk_FUN_01569420_0x423fc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float * | float | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42d0e0` | **COPY** | `(unique, 0x1000035b, 4)` | `(unique, 0x10000363, 4)` | Direct copy/assignment of a value |
| 1 | `0x42d0e0` | **CAST** | `(unique, 0x10000363, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x42d0eb` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(unique, 0x10000367, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x42d0eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x42d0eb` | **CAST** | `(unique, 0x10000367, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 5 | `0x42d0eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x42d0ee` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x42d0ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x42d0ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x42d0f1` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x42d0f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x42d0f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x42d0fc` | **FLOAT_MULT** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x42d102` | **FLOAT_MULT** | `(unique, 0x1000005b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x42d104` | **FLOAT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000009b, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x42d106` | **FLOAT_SQRT** | `(unique, 0x10000087, 4)` | `(unique, 0x10000093, 4)` | Floating-point square root |
| | | | | | |
| 16 | `0x42d108` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 17 | `0x42d113` | **CBRANCH** | `` | `(ram, 0x42d12d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x42d115` | **FLOAT_DIV** | `(unique, 0x10000073, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000087, 4)` | Floating-point division |
| | | | | | |
| 19 | `0x42d11d` | **FLOAT_MULT** | `(unique, 0x10000067, 4)` | `(unique, 0x10000073, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x42d123` | **FLOAT_MULT** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000073, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x42d12b` | **BRANCH** | `` | `(ram, 0x42d137, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x42d12f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x42d137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000067, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x42d137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000007f, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x42d13d` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x42d13d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x42d13d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x42d140` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x42d142` | **CBRANCH** | `` | `(ram, 0x42d14d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x42d144` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 31 | `0x42d144` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x42d14b` | **BRANCH** | `` | `(ram, 0x42d154, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x42d14d` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x42d14d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x42d154` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x42d154` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x42d156` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 38 | `0x42d156` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x42d159` | **CBRANCH** | `` | `(ram, 0x42d15e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x42d15b` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x1000035b, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x42d15b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x42d15e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x42d15e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x42d160` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 45 | `0x42d163` | **CBRANCH** | `` | `(ram, 0x42d168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x42d165` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 47 | `0x42d168` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x42d168` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x42d16a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 50 | `0x42d16d` | **CBRANCH** | `` | `(ram, 0x42d172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x42d16f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 52 | `0x42d172` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x42d172` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x42d172` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x42d172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x42d179` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 57 | `0x42d179` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x42d179` | **FLOAT_SUB** | `(unique, 0x100000b3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 59 | `0x42d179` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x42d17c` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000b3, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x42d180` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x42d182` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 63 | `0x42d182` | **FLOAT_SUB** | `(unique, 0x100000d3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 64 | `0x42d185` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000d3, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x42d189` | **FLOAT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000cb, 4), (unique, 0x100000b7, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x42d18b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000bf, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 67 | `0x42d196` | **CBRANCH** | `` | `(ram, 0x42d4e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x42d19c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x42d19e` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 70 | `0x42d19e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x42d19e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x42d1a1` | **FLOAT_MULT** | `(unique, 0x100000eb, 4)` | `(unique, 0xa900, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x42d1a7` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x42d1b3` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 75 | `0x42d1b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x42d1b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x42d1b6` | **FLOAT_MULT** | `(unique, 0x100000f7, 4)` | `(unique, 0xa900, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x42d1c4` | **FLOAT_MULT** | `(unique, 0x10000103, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x42d1d0` | **FLOAT_MULT** | `(unique, 0x1000010f, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x42d1d8` | **CBRANCH** | `` | `(ram, 0x42d1ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x42d1dc` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 82 | `0x42d1dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x42d1dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x42d1dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x42d1dc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x42d1e1` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x42d1e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x42d1e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x42d1e8` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 90 | `0x42d1e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x42d1e8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x42d1e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x42d1e8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x42d1ed` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x42d1ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x42d1ed` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x42d1ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x42d1ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x42d1ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x42d1ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x42d1f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x42d1f2` | **CBRANCH** | `` | `(ram, 0x42d207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x42d1f6` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 104 | `0x42d1f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x42d1f6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x42d1f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x42d1f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x42d1fb` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 109 | `0x42d1fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x42d1fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x42d202` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 112 | `0x42d202` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x42d202` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x42d202` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x42d202` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x42d207` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x42d207` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x42d207` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x42d207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x42d207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x42d207` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x42d207` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x42d20a` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 124 | `0x42d20a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x42d20a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x42d20d` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 127 | `0x42d20d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x42d20d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x42d21c` | **FLOAT_MULT** | `(unique, 0x10000137, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x42d22a` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x42d232` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x42d23e` | **FLOAT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x1000016f, 4), (unique, 0x10000137, 4)` | Floating-point addition |
| | | | | | |
| 133 | `0x42d244` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x42d248` | **FLOAT_SQRT** | `(unique, 0x10000147, 4)` | `(unique, 0x1000013f, 4)` | Floating-point square root |
| | | | | | |
| 135 | `0x42d24a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000147, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 136 | `0x42d255` | **CBRANCH** | `` | `(ram, 0x42d271, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x42d257` | **FLOAT_DIV** | `(unique, 0x1000014b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000147, 4)` | Floating-point division |
| | | | | | |
| 138 | `0x42d261` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4), (unique, 0x1000014b, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x42d267` | **FLOAT_MULT** | `(unique, 0x1000015b, 4)` | `(unique, 0x1000014b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x42d26f` | **BRANCH** | `` | `(ram, 0x42d27b, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x42d273` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 142 | `0x42d273` | **COPY** | `(unique, 0x1000035f, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x42d27b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000153, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x42d27b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000015b, 4), (unique, 0x1000035f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x42d27f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x42d283` | **FLOAT_SUB** | `(unique, 0x10000183, 4)` | `(unique, 0x100000eb, 4), (unique, 0x10000103, 4)` | Floating-point subtraction |
| | | | | | |
| 147 | `0x42d288` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x42d299` | **FLOAT_SUB** | `(unique, 0x10000197, 4)` | `(unique, 0x100000f7, 4), (unique, 0x1000010f, 4)` | Floating-point subtraction |
| | | | | | |
| 149 | `0x42d2a9` | **CALL** | `(unique, 0x100003b3, 10)` | `(ram, 0x425f70, 8), (stack, 0x4, 4), (unique, 0x1000035b,...` | Direct function call |
| 150 | `0x42d2a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x42d2a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x42d2a9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x42d2a9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x42d2a9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x42d2a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x42d2a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x42d2a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x42d2a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x42d2a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x42d2a9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003b3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x42d2ae` | **FLOAT2FLOAT** | `(unique, 0x100003bd, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 162 | `0x42d2ae` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x42d2b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x42d2bd` | **FLOAT_NEG** | `(unique, 0x100001b7, 4)` | `(unique, 0x10000197, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 165 | `0x42d2c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x42d2d0` | **FLOAT_NEG** | `(unique, 0x100001cb, 4)` | `(unique, 0x10000183, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 167 | `0x42d2d7` | **CALL** | `(unique, 0x100003c1, 10)` | `(ram, 0x425b30, 8), (unique, 0x1000035b, 4), (stack, 0x4,...` | Direct function call |
| 168 | `0x42d2d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x42d2d7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x42d2d7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x42d2d7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x42d2d7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x42d2d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x42d2d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x42d2d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x42d2d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x42d2d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x42d2d7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003c1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x42d2dc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100003cb, 4)` | P-code operation |
| 180 | `0x42d2dc` | **CAST** | `(unique, 0x100003cb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x42d2e0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 182 | `0x42d2ea` | **CBRANCH** | `` | `(ram, 0x42d2f2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x42d2ec` | **FLOAT2FLOAT** | `(unique, 0x100003cf, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 184 | `0x42d2ec` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x42d2f0` | **BRANCH** | `` | `(ram, 0x42d2f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x42d2f4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x42d2f8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003d3, 4), (const, 0x0, 4)` | Floating-point less-than |
| 188 | `0x42d2f8` | **CAST** | `(unique, 0x100003d3, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x42d303` | **CBRANCH** | `` | `(ram, 0x42d4e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x42d30d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fc00000, 4), (unique, 0x100003d7, 4)` | Floating-point less-than-or-equal |
| 191 | `0x42d30d` | **CAST** | `(unique, 0x100003d7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x42d318` | **CBRANCH** | `` | `(ram, 0x42d3de, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x42d31e` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(unique, 0x1000035b, 4), (const, 0x3db, 4)` | Integer addition |
| 194 | `0x42d31e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x42d31e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x42d324` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(unique, 0x1000035b, 4), (const, 0x420, 4)` | Integer addition |
| 197 | `0x42d324` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x42d32a` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 199 | `0x42d330` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(unique, 0x1000035b, 4), (const, 0x3db, 4)` | Integer addition |
| 200 | `0x42d330` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 201 | `0x42d330` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x42d330` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x42d336` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 204 | `0x42d336` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x42d338` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 206 | `0x42d338` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x42d338` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x42d338` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x42d338` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x42d338` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x42d338` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x42d338` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x42d338` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x42d338` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x42d338` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x42d343` | **FLOAT_DIV** | `(unique, 0x100001ff, 4)` | `(const, 0x3f800000, 4), (stack, 0x10, 4)` | Floating-point division |
| | | | | | |
| 217 | `0x42d34b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003e7, 4), (unique, 0x100001ff, 4)` | Floating-point less-than |
| 218 | `0x42d34b` | **CAST** | `(unique, 0x100003e7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x42d352` | **CBRANCH** | `` | `(ram, 0x42d362, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x42d35a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x42d35a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x42d360` | **BRANCH** | `` | `(ram, 0x42d3de, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x42d368` | **FLOAT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0x100001ff, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x42d36e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000020f, 4), (unique, 0x100003eb, 4)` | Floating-point less-than-or-equal |
| 225 | `0x42d36e` | **CAST** | `(unique, 0x100003eb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x42d377` | **CBRANCH** | `` | `(ram, 0x42d394, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x42d37d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 228 | `0x42d37f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 229 | `0x42d38a` | **CBRANCH** | `` | `(ram, 0x42d3da, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x42d38c` | **COPY** | `(unique, 0x1000022f, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x42d392` | **BRANCH** | `` | `(ram, 0x42d3dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x42d398` | **FLOAT_SUB** | `(unique, 0x1000024f, 4)` | `(unique, 0x100003ef, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| 233 | `0x42d398` | **CAST** | `(unique, 0x100003ef, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x42d39e` | **FLOAT_MULT** | `(unique, 0x100003f3, 4)` | `(unique, 0x1000024f, 4), (const, 0x3f44ec4f, 4)` | Floating-point multiplication |
| 235 | `0x42d39e` | **CAST** | `(unique, 0x10000253, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x42d3ae` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100003f7, 4), (const, 0x0, 4)` | Floating-point less-than |
| 237 | `0x42d3ae` | **CAST** | `(unique, 0x100003f7, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x42d3b1` | **CBRANCH** | `` | `(ram, 0x42d3bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x42d3b5` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x42d3bd` | **BRANCH** | `` | `(ram, 0x42d3c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x42d3c3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x10000253, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x42d3cb` | **FLOAT_MULT** | `(unique, 0x10000237, 4)` | `(unique, 0x100003fb, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| 243 | `0x42d3cb` | **CAST** | `(unique, 0x100003fb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x42d3cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 245 | `0x42d3d3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000237, 4)` | Floating-point less-than |
| | | | | | |
| 246 | `0x42d3d6` | **CBRANCH** | `` | `(ram, 0x42d3dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x42d3da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 248 | `0x42d3da` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x42d3dc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000233, 4)` | Store value to memory address |
| 250 | `0x42d3dc` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(unique, 0x1000022f, 4), (unique, 0xa900, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x42d3dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x42d3dc` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x42d3de` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x42d3de` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x42d3de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x42d3de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x42d3de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x42d3de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x42d3de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x42d3de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x42d3de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x42d3de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x42d3de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x42d3e2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100003ff, 4)` | Floating-point less-than-or-equal |
| 265 | `0x42d3e2` | **CAST** | `(unique, 0x100003ff, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x42d3ed` | **CBRANCH** | `` | `(ram, 0x42d4e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x42d3f7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000403, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 268 | `0x42d3f7` | **CAST** | `(unique, 0x10000403, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x42d402` | **CBRANCH** | `` | `(ram, 0x42d4e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x42d408` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 271 | `0x42d408` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x42d408` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x42d40b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 274 | `0x42d40e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x42d411` | **CBRANCH** | `` | `(ram, 0x42d4e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x42d41c` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(unique, 0x1000035b, 4), (const, 0x3b0, 4)` | Integer addition |
| 277 | `0x42d41c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 278 | `0x42d41c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x42d424` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 280 | `0x42d42c` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3a98, 4), (unique, 0x1000040f, 4)` | Unsigned integer less-than (<) |
| 281 | `0x42d42c` | **CBRANCH** | `` | `(ram, 0x42d4e0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 282 | `0x42d42c` | **CAST** | `(unique, 0x1000040f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x42d432` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(stack, 0x4, 4), (const, 0x3b0, 4)` | Integer addition |
| 284 | `0x42d432` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 285 | `0x42d432` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 286 | `0x42d432` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x42d43d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3a98, 4), (unique, 0x10000417, 4)` | Unsigned integer less-than (<) |
| 288 | `0x42d43d` | **CBRANCH** | `` | `(ram, 0x42d4e0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 289 | `0x42d43d` | **CAST** | `(unique, 0x10000417, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x42d443` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(unique, 0x1000035b, 4), (const, 0x14, 4)` | Integer addition |
| 291 | `0x42d443` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x42d443` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x42d448` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 294 | `0x42d448` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x42d448` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x42d448` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x42d448` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x42d448` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x42d448` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x42d448` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x42d448` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x42d448` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x42d448` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x42d44f` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x1000035b, 4), (const, 0x14, 4)` | Integer addition |
| 305 | `0x42d44f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x42d44f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x42d458` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 308 | `0x42d458` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x42d458` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x42d458` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x42d458` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x42d458` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x42d458` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x42d458` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x42d458` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x42d458` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x42d458` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x42d45d` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 319 | `0x42d45d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x42d45d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x42d464` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 322 | `0x42d464` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x42d464` | **FLOAT_MULT** | `(unique, 0x100002a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 324 | `0x42d464` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x42d469` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 326 | `0x42d469` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x42d469` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x42d46e` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 329 | `0x42d46e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x42d46e` | **FLOAT_MULT** | `(unique, 0x100002b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 331 | `0x42d46e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x42d471` | **FLOAT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x100002b8, 4), (unique, 0x100002a8, 4)` | Floating-point addition |
| | | | | | |
| 333 | `0x42d477` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 334 | `0x42d477` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x42d477` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x42d477` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x42d477` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x42d477` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x42d477` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x42d477` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x42d477` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x42d477` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x42d477` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x42d47f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 345 | `0x42d481` | **CBRANCH** | `` | `(ram, 0x42d4e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x42d487` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002b0, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| | | | | | |
| 347 | `0x42d492` | **CBRANCH** | `` | `(ram, 0x42d4e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x42d494` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000035b, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 349 | `0x42d496` | **CBRANCH** | `` | `(ram, 0x42d4e0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x42d4a0` | **FLOAT_MULT** | `(unique, 0x100002e4, 4)` | `(stack, 0x10, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 351 | `0x42d4a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 352 | `0x42d4a6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002e4, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 353 | `0x42d4ad` | **CBRANCH** | `` | `(ram, 0x42d4b3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x42d4b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 355 | `0x42d4b3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100002e8, 4)` | Store value to memory address |
| 356 | `0x42d4b3` | **MULTIEQUAL** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002e4, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x42d4b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x42d4b5` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(unique, 0x1000035b, 4), (const, 0x36, 4)` | Integer addition |
| 359 | `0x42d4b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x42d4b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x42d4b8` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 362 | `0x42d4bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 363 | `0x42d4be` | **CBRANCH** | `` | `(ram, 0x42d4c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x42d4c1` | **CALL** | `` | `(ram, 0x423fc0, 8), (unique, 0x1000035b, 4)` | Direct function call |
| 365 | `0x42d4c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x42d4c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x42d4c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x42d4c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x42d4c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x42d4c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x42d4c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x42d4c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x42d4c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x42d4c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x42d4c9` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(unique, 0x1000035b, 4), (const, 0x3b9, 4)` | Integer addition |
| 376 | `0x42d4c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 377 | `0x42d4c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x42d4c9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x42d4c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x42d4d5` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 381 | `0x42d4da` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(unique, 0x1000035b, 4), (const, 0x3bc, 4)` | Integer addition |
| 382 | `0x42d4da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 383 | `0x42d4da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x42d4da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x42d4e0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 386 | `0x42d4e7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 387 | `0x42d4e7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 388 | `0x42d4e7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 389 | `0x42d4e7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 390 | `0x42d4e7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 391 | `0x42d4e7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |