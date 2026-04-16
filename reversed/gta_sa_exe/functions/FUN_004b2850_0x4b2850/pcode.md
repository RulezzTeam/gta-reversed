# P-code Listing: `FUN_004b2850`

> **Function:** `FUN_004b2850` | **Entry:** `0x4b2850` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b2856` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4b285a` | **CBRANCH** | `` | `(ram, 0x4b2865, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4b285c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x4b285e` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 4 | `0x4b285e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4b285e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x4b285e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4b2861` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000152, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 8 | `0x4b2861` | **CAST** | `(unique, 0x10000152, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4b2863` | **CBRANCH** | `` | `(ram, 0x4b2879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4b2865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x4b2869` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 12 | `0x4b2869` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4b2869` | **CALLIND** | `(unique, 0x1000015a, 10)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x4b2869` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| 15 | `0x4b2869` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000015a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4b286c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 17 | `0x4b286c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 18 | `0x4b2877` | **CBRANCH** | `` | `(ram, 0x4b2884, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4b2879` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 20 | `0x4b2881` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 21 | `0x4b2884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x4b2888` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4b2890` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x4b2890` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4b2890` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x4b2890` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4b2893` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x4b2896` | **CBRANCH** | `` | `(ram, 0x4b28af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4b289c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x4b289e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4b289e` | **FLOAT_SUB** | `(unique, 0x1000003e, 4)` | `(unique, 0xa900, 4), (unique, 0x1000017c, 4)` | Floating-point subtraction |
| 32 | `0x4b289e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4b289e` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4b28a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x4b28a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x4b28a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4b28a4` | **FLOAT_SUB** | `(unique, 0x100000ea, 4)` | `(unique, 0xa900, 4), (unique, 0x10000180, 4)` | Floating-point subtraction |
| 38 | `0x4b28a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4b28a4` | **CAST** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4b28a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4b28a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x4b28aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4b28aa` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4), (unique, 0x10000184, 4)` | Floating-point subtraction |
| 44 | `0x4b28aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4b28aa` | **CAST** | `(unique, 0x10000184, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4b28ad` | **BRANCH** | `` | `(ram, 0x4b28e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x4b28af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x4b28b3` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 49 | `0x4b28b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4b28b3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x4b28b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4b28b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x4b28b8` | **CBRANCH** | `` | `(ram, 0x4b2915, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x4b28ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x4b28be` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 56 | `0x4b28be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4b28be` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 58 | `0x4b28be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4b28c1` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 60 | `0x4b28c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4b28c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4b28c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x4b28c6` | **CBRANCH** | `` | `(ram, 0x4b28cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4b28c8` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 65 | `0x4b28c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4b28cb` | **BRANCH** | `` | `(ram, 0x4b28d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x4b28cd` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x4b28cd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4b28d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x4b28d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x4b28d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 72 | `0x4b28d6` | **FLOAT_SUB** | `(unique, 0x10000106, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 73 | `0x4b28d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4b28d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x4b28db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x4b28db` | **FLOAT_SUB** | `(unique, 0x100000da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 77 | `0x4b28db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x4b28de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4b28de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x4b28e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x4b28e1` | **FLOAT_SUB** | `(unique, 0x100000a6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 82 | `0x4b28e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x4b28e4` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000106, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4b28e4` | **MULTIEQUAL** | `(unique, 0x1000009e, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4b28e4` | **MULTIEQUAL** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000da, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x4b28e6` | **FLOAT_MULT** | `(unique, 0x10000096, 4)` | `(unique, 0x1000009e, 4), (unique, 0x1000009e, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x4b28ea` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000d2, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x4b28ec` | **FLOAT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x100000c2, 4), (unique, 0x10000096, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x4b28f0` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000004a, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x4b28f2` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (unique, 0x1000008e, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x4b28f4` | **FLOAT_SQRT** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000066, 4)` | Floating-point square root |
| | | | | | |
| 92 | `0x4b2900` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006e, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 93 | `0x4b290b` | **CBRANCH** | `` | `(ram, 0x4b2915, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4b290d` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x4b2915` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 96 | `0x4b2915` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000006e, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x4b2919` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 98 | `0x4b2919` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x4b2919` | **CALLIND** | `(unique, 0x1000018c, 10)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 100 | `0x4b2919` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| 101 | `0x4b2919` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000018c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4b291c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 103 | `0x4b2920` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 104 | `0x4b2920` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x4b2925` | **FLOAT2FLOAT** | `(unique, 0xb9300, 10)` | `(const, 0x3fd34413509f79ff, 8)` | P-code operation |
| | | | | | |
| 106 | `0x4b292a` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(unique, 0xb9300, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x4b2930` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 108 | `0x4b2930` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x4b2936` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x4b2938` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 111 | `0x4b293c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c23d70a, 4)` | P-code operation |
| 112 | `0x4b293c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x4b2942` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 114 | `0x4b2942` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x4b2944` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |