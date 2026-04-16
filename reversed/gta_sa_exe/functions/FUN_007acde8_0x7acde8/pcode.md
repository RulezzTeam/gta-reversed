# P-code Listing: `FUN_007acde8`

> **Function:** `FUN_007acde8` | **Entry:** `0x7acde8` | **Total ops:** 140

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x64, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7acdf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7acdf9` | **CBRANCH** | `` | `(ram, 0x7ace6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7acdfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7acdfe` | **CBRANCH** | `` | `(ram, 0x7ace5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7ace09` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7ace0e` | **COPY** | `(register, 0x18, 4)` | `(const, 0xfffffff0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7ace0e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7ace0e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x7ace13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 9 | `0x7ace13` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 10 | `0x7ace13` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x7ace13` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xc, 4), (unique, 0x10000033, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7ace17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 13 | `0x7ace17` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 14 | `0x7ace17` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 15 | `0x7ace17` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xc, 4), (unique, 0x1000003f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x7ace1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 17 | `0x7ace1b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 18 | `0x7ace1b` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 19 | `0x7ace1b` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xc, 4), (unique, 0x1000004b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7ace1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 21 | `0x7ace1f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 22 | `0x7ace1f` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 23 | `0x7ace1f` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xc, 4), (unique, 0x10000057, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7ace23` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7ace25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 26 | `0x7ace25` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 27 | `0x7ace25` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 28 | `0x7ace25` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x7ace25` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x10000063, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7ace2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 31 | `0x7ace2b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 32 | `0x7ace2b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 33 | `0x7ace2b` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer addition |
| 34 | `0x7ace2b` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x1000006f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7ace31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 36 | `0x7ace31` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 37 | `0x7ace31` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 38 | `0x7ace31` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x18, 4), (const, 0x12, 4)` | Integer addition |
| 39 | `0x7ace31` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x1000007b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7ace37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 41 | `0x7ace37` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 42 | `0x7ace37` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 43 | `0x7ace37` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x18, 4), (const, 0x13, 4)` | Integer addition |
| 44 | `0x7ace37` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x10000087, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7ace3d` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 46 | `0x7ace41` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 47 | `0x7ace43` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 48 | `0x7ace45` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 49 | `0x7ace45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 50 | `0x7ace45` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x7ace45` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0xc, 4), (unique, 0x10000093, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x7ace49` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x7ace49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x7ace4c` | **CBRANCH** | `` | `(ram, 0x7ace23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7ace4e` | **CALLOTHER** | `` | `(const, 0x64, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 56 | `0x7ace50` | **CALLOTHER** | `` | `(const, 0x64, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 57 | `0x7ace52` | **CALLOTHER** | `` | `(const, 0x64, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 58 | `0x7ace54` | **CALLOTHER** | `` | `(const, 0x64, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 59 | `0x7ace56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7ace59` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x7ace59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x7ace5a` | **CBRANCH** | `` | `(ram, 0x7ace0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7ace60` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7ace61` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ace61` | **COPY** | `(unique, 0x100000ff, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 66 | `0x7ace61` | **COPY** | `(unique, 0x10000107, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7ace64` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x7ace64` | **CBRANCH** | `` | `(ram, 0x7ace66, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7ace64` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 70 | `0x7ace64` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 71 | `0x7ace64` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 72 | `0x7ace64` | **BRANCH** | `` | `(ram, 0x7ace64, 1)` | Unconditional jump to target address |
| 73 | `0x7ace64` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7ace64` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ff, 4), (unique, 0x10000103, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7ace64` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000107, 4), (unique, 0x1000010b, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7ace64` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7ace64` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7ace64` | **COPY** | `(unique, 0x10000103, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 79 | `0x7ace64` | **COPY** | `(unique, 0x1000010b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x7ace66` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x7ace6c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x7ace75` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x7ace7a` | **COPY** | `(register, 0x18, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 84 | `0x7ace7a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7ace7a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7ace7a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x7ace7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 88 | `0x7ace7f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 89 | `0x7ace81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7ace81` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 91 | `0x7ace81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x7ace84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7ace84` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 94 | `0x7ace84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x7ace87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x7ace87` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 97 | `0x7ace87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7ace8a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x7ace8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 100 | `0x7ace8c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 101 | `0x7ace8c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 102 | `0x7ace8c` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 103 | `0x7ace8c` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xc, 4), (unique, 0x100000bf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x7ace92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 105 | `0x7ace92` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 106 | `0x7ace92` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 107 | `0x7ace92` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 108 | `0x7ace92` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xc, 4), (unique, 0x100000cb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x7ace98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 110 | `0x7ace98` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 111 | `0x7ace98` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 112 | `0x7ace98` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 113 | `0x7ace98` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xc, 4), (unique, 0x100000d7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x7ace9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 115 | `0x7ace9e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 116 | `0x7ace9e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 117 | `0x7ace9e` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 118 | `0x7ace9e` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xc, 4), (unique, 0x100000e3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x7acea4` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 120 | `0x7acea8` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 121 | `0x7aceaa` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 122 | `0x7aceac` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 123 | `0x7aceac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 124 | `0x7aceac` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x7aceac` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0xc, 4), (unique, 0x100000ef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x7aceb0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x7aceb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x7aceb1` | **CBRANCH** | `` | `(ram, 0x7ace8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7aceb3` | **CALLOTHER** | `` | `(const, 0x64, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 130 | `0x7aceb5` | **CALLOTHER** | `` | `(const, 0x64, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 131 | `0x7aceb7` | **CALLOTHER** | `` | `(const, 0x64, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 132 | `0x7aceb9` | **CALLOTHER** | `` | `(const, 0x64, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 133 | `0x7acebb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x7acebe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7acec1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 136 | `0x7acec1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x7acec2` | **CBRANCH** | `` | `(ram, 0x7ace7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7acec8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 139 | `0x7acec8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |