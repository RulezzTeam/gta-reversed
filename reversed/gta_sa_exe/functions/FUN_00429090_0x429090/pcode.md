# P-code Listing: `FUN_00429090`

> **Function:** `FUN_00429090` | **Entry:** `0x429090` | **Total ops:** 156

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x429090` | **COPY** | `(unique, 0x10000270, 4)` | `(unique, 0x10000274, 4)` | Direct copy/assignment of a value |
| 1 | `0x429090` | **CAST** | `(unique, 0x10000274, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x429098` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000278, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x429098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x429098` | **CAST** | `(unique, 0x10000278, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x429098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x42909b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x42909e` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 8 | `0x42909e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4290a1` | **CBRANCH** | `` | `(ram, 0x4290a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4290a3` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x10000284, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x4290a3` | **CAST** | `(unique, 0x10000284, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0x4290a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4290a6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4290a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x4290ad` | **CALL** | `(unique, 0x1000028c, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 16 | `0x4290ad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4290b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4290b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4290b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4290b5` | **FLOAT_SUB** | `(unique, 0x10000035, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 21 | `0x4290b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x4290bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x4290c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 24 | `0x4290c1` | **FLOAT_SUB** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x4290d3` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 26 | `0x4290e0` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x10000290, 4), (const, 0x20, 4)` | Integer addition |
| 27 | `0x4290e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4290e0` | **CAST** | `(unique, 0x10000290, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 29 | `0x4290e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4290e3` | **FLOAT_NEG** | `(unique, 0x10000059, 4)` | `(unique, 0x10000049, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 31 | `0x4290e5` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x4290e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4290ef` | **CBRANCH** | `` | `(ram, 0x429111, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4290f1` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000035, 4), (const, 0xc1400000, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x4290fb` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000059, 4), (const, 0xc1400000, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x42910f` | **BRANCH** | `` | `(ram, 0x42912f, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x429111` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000035, 4), (const, 0x41d00000, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x42911b` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0x10000059, 4), (const, 0x41d00000, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x42912f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000081, 4), (unique, 0x1000007d, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x42912f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000071, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x42912f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x42913a` | **CALL** | `(unique, 0x10000298, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 43 | `0x42913a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x429143` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 45 | `0x429143` | **FLOAT_ADD** | `(unique, 0x100000b9, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x429145` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x1000029c, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x429145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x429145` | **CAST** | `(unique, 0x1000029c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 49 | `0x429145` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x42914f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x42914f` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 52 | `0x42914f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x429152` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x429152` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x429152` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x429155` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 57 | `0x429155` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x429155` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x429160` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x429166` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x429168` | **FLOAT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000145, 4), (unique, 0x10000185, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x42916a` | **FLOAT_SQRT** | `(unique, 0x10000171, 4)` | `(unique, 0x1000017d, 4)` | Floating-point square root |
| | | | | | |
| 63 | `0x42916c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000171, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 64 | `0x429177` | **CBRANCH** | `` | `(ram, 0x429191, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x429179` | **FLOAT_DIV** | `(unique, 0x1000015d, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000171, 4)` | Floating-point division |
| | | | | | |
| 66 | `0x429181` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(unique, 0x1000015d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x429187` | **FLOAT_MULT** | `(unique, 0x10000169, 4)` | `(unique, 0x1000015d, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x42918f` | **BRANCH** | `` | `(ram, 0x42919b, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x429193` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x42919b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x42919b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000169, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x42919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000151, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x42919f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 74 | `0x4291a2` | **CBRANCH** | `` | `(ram, 0x429299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x4291a8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 76 | `0x4291ab` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x10000270, 4), (const, 0x4, 4)` | Integer addition |
| 77 | `0x4291ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4291ae` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 79 | `0x4291ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x4291ae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4291ae` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4291ae` | **FLOAT_SUB** | `(unique, 0x10000129, 4)` | `(unique, 0x100000fd, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 83 | `0x4291ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4291b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 85 | `0x4291b8` | **FLOAT_SUB** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000b9, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 86 | `0x4291bd` | **CALL** | `(unique, 0x100002b8, 10)` | `(ram, 0x53cc70, 8), (unique, 0x100000ed, 4), (unique, 0x1...` | Direct function call |
| 87 | `0x4291bd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002b8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4291c6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 89 | `0x4291d0` | **CALL** | `(unique, 0x100002c2, 10)` | `(ram, 0x53cc70, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 90 | `0x4291d0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002c2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4291d5` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 92 | `0x4291d5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x4291dc` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 94 | `0x4291dc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 95 | `0x4291e7` | **CBRANCH** | `` | `(ram, 0x429203, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4291f0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 97 | `0x4291f0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 98 | `0x4291f0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x4291f6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 100 | `0x4291f6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 101 | `0x429201` | **CBRANCH** | `` | `(ram, 0x4291f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x429203` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 103 | `0x429203` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x42920b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 105 | `0x42920e` | **CBRANCH** | `` | `(ram, 0x429223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x429210` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 107 | `0x429210` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 108 | `0x429210` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x429216` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 110 | `0x42921e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 111 | `0x429221` | **CBRANCH** | `` | `(ram, 0x429210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x429223` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x10000270, 4), (const, 0x44, 4)` | Integer addition |
| 113 | `0x429223` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x429223` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x429226` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x429228` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x10000270, 4), (const, 0x48, 4)` | Integer addition |
| 117 | `0x429228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x429228` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x42922f` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x10000270, 4), (const, 0x3d0, 4)` | Integer addition |
| 120 | `0x42922f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x42922f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x42922f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x429241` | **INT2FLOAT** | `(unique, 0x100001b5, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 124 | `0x429253` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x42925b` | **FLOAT_MULT** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x42925f` | **FLOAT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0x10000211, 4), (unique, 0x100001bd, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x429261` | **FLOAT_SQRT** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001c5, 4)` | Floating-point square root |
| | | | | | |
| 128 | `0x429263` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001cd, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x429269` | **FLOAT_SUB** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001d1, 4)` | Floating-point subtraction |
| | | | | | |
| 130 | `0x42926d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001d5, 4), (const, 0x0, 4)` | Floating-point less-than |
| 131 | `0x42926d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001d5, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 132 | `0x429275` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x429278` | **CBRANCH** | `` | `(ram, 0x4292a1, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x42927a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001d5, 4), (const, 0xc0a00000, 4)` | Floating-point less-than |
| | | | | | |
| 135 | `0x429284` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0xbdcccccd, 4)` | Store value to memory address |
| | | | | | |
| 136 | `0x42928f` | **CBRANCH** | `` | `(ram, 0x4292da, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x429291` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0xbe4ccccd, 4)` | Store value to memory address |
| | | | | | |
| 138 | `0x429297` | **BRANCH** | `` | `(ram, 0x4292da, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x429299` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 140 | `0x429299` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x42929c` | **BRANCH** | `` | `(ram, 0x4291ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x4292a1` | **FLOAT_DIV** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001b5, 4)` | Floating-point division |
| | | | | | |
| 143 | `0x4292ad` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d9, 4), (const, 0x3e800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 144 | `0x4292b0` | **CBRANCH** | `` | `(ram, 0x4292be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x4292b6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| | | | | | |
| 146 | `0x4292bc` | **BRANCH** | `` | `(ram, 0x4292d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x4292c8` | **FLOAT_SUB** | `(unique, 0x100001e5, 4)` | `(const, 0x3e800000, 4), (unique, 0x100001d9, 4)` | Floating-point subtraction |
| | | | | | |
| 148 | `0x4292ca` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001e5, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x4292d0` | **FLOAT_SUB** | `(unique, 0x100001ed, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001e9, 4)` | Floating-point subtraction |
| | | | | | |
| 150 | `0x4292d6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100001ed, 4)` | Store value to memory address |
| | | | | | |
| 151 | `0x4292e6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 152 | `0x4292ec` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 153 | `0x4292ec` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 154 | `0x4292ee` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 155 | `0x4292f4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |