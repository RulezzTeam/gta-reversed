# P-code Listing: `FUN_007cd8d0`

> **Function:** `FUN_007cd8d0` | **Entry:** `0x7cd8d0` | **Total ops:** 184

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007cd5a0` | `0x7cd5a0` | — | [method.md](../FUN_007cd5a0_0x7cd5a0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| float10 | float10 | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cd8e5` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 1 | `0x7cd8e5` | **CBRANCH** | `` | `(ram, 0x7cda9d, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7cd8f2` | **LOAD** | `(unique, 0x1000022f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7cd8f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7cd8f2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7cd8f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x7cd8f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7cd8f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7cd8fa` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x7cd8fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7cd8fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7cd901` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x10000237, 4)` | Floating-point less-than-or-equal |
| 12 | `0x7cd901` | **CAST** | `(unique, 0x10000237, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7cd905` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7cd905` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7cd910` | **COPY** | `(unique, 0x100001a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7cd91d` | **CBRANCH** | `` | `(ram, 0x7cd940, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7cd923` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7cd923` | **FLOAT_ADD** | `(unique, 0x1000004b, 4)` | `(stack, 0x8, 4), (unique, 0x1000023b, 4)` | Floating-point addition |
| 19 | `0x7cd923` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7cd923` | **CAST** | `(unique, 0x1000023b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7cd92c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004b, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 22 | `0x7cd937` | **CBRANCH** | `` | `(ram, 0x7cd940, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7cd939` | **COPY** | `(unique, 0x10000194, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7cd93e` | **BRANCH** | `` | `(ram, 0x7cd942, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x7cd940` | **COPY** | `(unique, 0x10000193, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7cd942` | **MULTIEQUAL** | `(unique, 0x10000191, 1)` | `(unique, 0x10000194, 1), (unique, 0x10000193, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x7cd946` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7cd946` | **FLOAT_ADD** | `(unique, 0x1000005f, 4)` | `(stack, 0x8, 4), (unique, 0x1000023f, 4)` | Floating-point addition |
| 29 | `0x7cd946` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7cd946` | **CAST** | `(unique, 0x1000023f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7cd94f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 32 | `0x7cd94f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7cd94f` | **CAST** | `(unique, 0x10000243, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7cd959` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(unique, 0x17200, 4), (unique, 0x1000005f, 4)` | Floating-point less-than |
| 35 | `0x7cd959` | **CBRANCH** | `` | `(ram, 0x7cd9aa, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7cd95f` | **COPY** | `(unique, 0x100001a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7cd967` | **MULTIEQUAL** | `(unique, 0x10000067, 4)` | `(unique, 0x1000005f, 4), (unique, 0x1000006f, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7cd967` | **MULTIEQUAL** | `(unique, 0x10000192, 1)` | `(unique, 0x10000191, 1), (unique, 0x10000195, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7cd969` | **FLOAT_SUB** | `(unique, 0x1000006f, 4)` | `(unique, 0x10000067, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x7cd971` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x1000006f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 41 | `0x7cd98b` | **INT_OR** | `(unique, 0x10000247, 1)` | `(unique, 0x10000192, 1), (unique, 0x52e00, 1)` | Bitwise OR |
| 42 | `0x7cd98b` | **CAST** | `(unique, 0x10000195, 1)` | `(unique, 0x10000247, 1)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7cd98f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000006f, 4)` | Floating-point less-than |
| | | | | | |
| 44 | `0x7cd994` | **CBRANCH** | `` | `(ram, 0x7cd967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7cd998` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 46 | `0x7cd998` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7cd998` | **CAST** | `(unique, 0x10000248, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7cd99d` | **CALL** | `(unique, 0x1000024c, 10)` | `(ram, 0x7cd5a0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 49 | `0x7cd99d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000024c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7cd9a2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 51 | `0x7cd9a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 52 | `0x7cd9a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7cd9a2` | **CAST** | `(unique, 0x10000256, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7cd9a8` | **BRANCH** | `` | `(ram, 0x7cd9ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x7cd9ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x7cd9ac` | **MULTIEQUAL** | `(unique, 0x1000018f, 1)` | `(unique, 0x10000195, 1), (unique, 0x10000191, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7cd9ac` | **MULTIEQUAL** | `(unique, 0x100001a6, 1)` | `(unique, 0x100001a8, 1), (unique, 0x100001a7, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7cd9ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7cd9af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x7cd9b1` | **CBRANCH** | `` | `(ram, 0x7cd9c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7cd9b8` | **CALL** | `(unique, 0x1000025a, 10)` | `(ram, 0x7cd5a0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 62 | `0x7cd9b8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000025a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7cd9bd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 64 | `0x7cd9bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 65 | `0x7cd9bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7cd9bd` | **CAST** | `(unique, 0x10000264, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7cd9c3` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x7cd9c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7cd9c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7cd9c6` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 71 | `0x7cd9c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7cd9c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7cd9c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7cd9c9` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 75 | `0x7cd9c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7cd9cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7cd9cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7cd9d0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 79 | `0x7cd9d2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x7cd9d4` | **INT_LESS** | `(unique, 0x100001a1, 1)` | `(unique, 0x100001a2, 4), (unique, 0x10000270, 4)` | Unsigned integer less-than (<) |
| 81 | `0x7cd9d4` | **CAST** | `(unique, 0x10000270, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7cd9d6` | **CBRANCH** | `` | `(ram, 0x7cda22, 1), (unique, 0x100001a1, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7cd9d6` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7cd9d6` | **MULTIEQUAL** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x7cd9d8` | **LOAD** | `(unique, 0x10000274, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x7cd9d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7cd9d8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7cd9db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x7cd9dd` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 90 | `0x7cd9dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7cd9dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7cd9e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7cd9e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x7cd9e5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000027c, 4)` | Floating-point less-than-or-equal |
| 95 | `0x7cd9e5` | **CAST** | `(unique, 0x1000027c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7cd9ea` | **CBRANCH** | `` | `(ram, 0x7cda22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7cd9ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7cd9ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x7cd9ef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000019d, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x7cd9f1` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 101 | `0x7cd9f4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 102 | `0x7cd9f9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 103 | `0x7cd9f9` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x7100, 4), (unique, 0x10000280, 4)` | Integer addition |
| 104 | `0x7cd9f9` | **CAST** | `(unique, 0x10000280, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 105 | `0x7cd9f9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7cd9fd` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 107 | `0x7cd9fd` | **CBRANCH** | `` | `(ram, 0x7cda01, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7cd9ff` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x7cda01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x7cda01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 111 | `0x7cda01` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7cda01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7cda04` | **CBRANCH** | `` | `(ram, 0x7cd9ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x7cda06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7cda06` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x7cda09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 117 | `0x7cda0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x7cda0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x7cda0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 120 | `0x7cda0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x7cda11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7cda11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7cda14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x7cda14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x7cda17` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 126 | `0x7cda1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 127 | `0x7cda1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7cda26` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x7cda2b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 130 | `0x7cda2b` | **CBRANCH** | `` | `(ram, 0x7cda50, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7cda2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 132 | `0x7cda2d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7cda2d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x7cda2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x7cda2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7cda32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x7cda32` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7cda35` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 139 | `0x7cda35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x7cda35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7cda3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x7cda42` | **LOAD** | `(unique, 0x1000028c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x7cda42` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x1c, 4), (unique, 0x172...` | Indirect (virtual/computed) function call |
| 144 | `0x7cda42` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x7cda42` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7cda45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7cda45` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7cda4b` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x10000290, 4), (unique, 0x17200, 4)` | Integer addition |
| 149 | `0x7cda4b` | **CAST** | `(unique, 0x10000290, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 150 | `0x7cda4b` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7cda4d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 152 | `0x7cda4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x7cda4e` | **CBRANCH** | `` | `(ram, 0x7cda2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x7cda55` | **CBRANCH** | `` | `(ram, 0x7cda6f, 1), (unique, 0x1000018f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x7cda57` | **LOAD** | `(unique, 0x10000298, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x7cda57` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7cda57` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7cda5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x7cda5c` | **CBRANCH** | `` | `(ram, 0x7cda6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x7cda5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x7cda5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x7cda63` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 163 | `0x7cda68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x7cda6a` | **CBRANCH** | `` | `(ram, 0x7cda6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x7cda6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x7cda6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x7cda75` | **CBRANCH** | `` | `(ram, 0x7cda9d, 1), (unique, 0x100001a6, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7cda77` | **LOAD** | `(unique, 0x1000029c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x7cda77` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7cda77` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7cda7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x7cda7c` | **CBRANCH** | `` | `(ram, 0x7cda9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x7cda7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x7cda7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x7cda83` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 176 | `0x7cda88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x7cda8a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x7cda8f` | **CBRANCH** | `` | `(ram, 0x7cdaa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7cda91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 180 | `0x7cda91` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x7cda9c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 182 | `0x7cdaa2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x7cdaa6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |