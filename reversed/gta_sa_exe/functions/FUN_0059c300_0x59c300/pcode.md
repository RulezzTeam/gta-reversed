# P-code Listing: `FUN_0059c300`

> **Function:** `FUN_0059c300` | **Entry:** `0x59c300` | **Total ops:** 102

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59c304` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1 | `0x59c30f` | **CBRANCH** | `` | `(ram, 0x59c32e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x59c315` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x59c317` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 4 | `0x59c319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x59c319` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x59c31c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 7 | `0x59c31c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x59c31f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x59c31f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x59c322` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11 | `0x59c322` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x59c325` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x59c325` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x59c328` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x59c328` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x59c32b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x59c33a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x3fc90fdb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 18 | `0x59c33d` | **CBRANCH** | `` | `(ram, 0x59c373, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x59c345` | **FLOAT_SUB** | `(unique, 0x10000018, 4)` | `(const, 0x40490fdb, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x59c34d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 21 | `0x59c353` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 22 | `0x59c353` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x59c357` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000018, 4)` | P-code operation |
| 24 | `0x59c357` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x59c35b` | **CALLOTHER** | `(unique, 0x1000007e, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 26 | `0x59c35b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000007e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x59c35d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 28 | `0x59c35d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x59c361` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000018, 4)` | P-code operation |
| | | | | | |
| 30 | `0x59c365` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 31 | `0x59c365` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x59c369` | **CALLOTHER** | `(unique, 0x10000088, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 33 | `0x59c369` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000088, 10)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x59c36b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 35 | `0x59c36b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x59c36f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 37 | `0x59c371` | **BRANCH** | `` | `(ram, 0x59c395, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x59c373` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 39 | `0x59c379` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 40 | `0x59c379` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x59c37d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xc, 4)` | P-code operation |
| 42 | `0x59c37d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x59c381` | **CALLOTHER** | `(unique, 0x1000006a, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 44 | `0x59c381` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000006a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x59c383` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 46 | `0x59c383` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x59c387` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 48 | `0x59c38b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 49 | `0x59c38b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x59c38f` | **CALLOTHER** | `(unique, 0x10000074, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 51 | `0x59c38f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000074, 10)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x59c391` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 53 | `0x59c391` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x59c395` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x59c395` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x59c39b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 57 | `0x59c39b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 58 | `0x59c39b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x59c3a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 60 | `0x59c3a3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 61 | `0x59c3a3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x59c3a5` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 63 | `0x59c3a7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 64 | `0x59c3a7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 65 | `0x59c3ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x59c3ab` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 67 | `0x59c3ab` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 68 | `0x59c3ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x59c3b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x59c3b0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 71 | `0x59c3b0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 72 | `0x59c3b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x59c3b3` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 74 | `0x59c3b5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 75 | `0x59c3b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 76 | `0x59c3b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x59c3ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x59c3ba` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 79 | `0x59c3ba` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 80 | `0x59c3ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x59c3bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x59c3bf` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 83 | `0x59c3bf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 84 | `0x59c3bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x59c3c2` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 86 | `0x59c3c4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 87 | `0x59c3c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 88 | `0x59c3c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x59c3c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x59c3c7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 91 | `0x59c3c7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 92 | `0x59c3c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x59c3cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x59c3cc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 95 | `0x59c3cc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 96 | `0x59c3cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x59c3cf` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 98 | `0x59c3d1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 99 | `0x59c3d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 100 | `0x59c3d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x59c3d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |