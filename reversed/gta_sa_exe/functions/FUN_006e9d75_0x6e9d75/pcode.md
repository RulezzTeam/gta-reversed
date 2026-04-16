# P-code Listing: `FUN_006e9d75`

> **Function:** `FUN_006e9d75` | **Entry:** `0x6e9d75` | **Total ops:** 354

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined4 * | undefined4 | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e9d78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6e9d7a` | **INT_ADD** | `(unique, 0x10000569, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 2 | `0x6e9d7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6e9d7d` | **CBRANCH** | `` | `(ram, 0x6e9d84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6e9d7f` | **PTRSUB** | `(unique, 0x1000056d, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e9d7f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6e9d84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x6e9d84` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x6e9d86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x6e9d8c` | **CBRANCH** | `` | `(ram, 0x6e9d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6e9d8e` | **INT_ADD** | `(unique, 0x10000571, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 11 | `0x6e9d8e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6e9d91` | **BRANCH** | `` | `(ram, 0x6e9d98, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x6e9d93` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x6e9d98` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x6e9d9c` | **LOAD** | `(unique, 0x10000575, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6e9d9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6e9d9c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6e9d9f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| 19 | `0x6e9d9f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0xc53b8000, 4)` | Floating-point equality comparison |
| | | | | | |
| 20 | `0x6e9da9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6e9db1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6e9db9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6e9dc3` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x6e9dc6` | **CBRANCH** | `` | `(ram, 0x6ea228, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6e9dd0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x453b8000, 4)` | Floating-point less-than |
| | | | | | |
| 26 | `0x6e9ddb` | **CBRANCH** | `` | `(ram, 0x6ea228, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6e9de5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| 28 | `0x6e9de5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0xc53b8000, 4)` | Floating-point equality comparison |
| | | | | | |
| 29 | `0x6e9ded` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x6e9df0` | **CBRANCH** | `` | `(ram, 0x6ea228, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6e9dfa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x453b8000, 4)` | Floating-point less-than |
| | | | | | |
| 32 | `0x6e9e05` | **CBRANCH** | `` | `(ram, 0x6ea228, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6e9e12` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc22888, 4)` | Signed integer less-than (<) |
| 34 | `0x6e9e12` | **CBRANCH** | `` | `(ram, 0x6ea210, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6e9e1c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc21c90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x6e9e21` | **COPY** | `(unique, 0x10000545, 4)` | `(ram, 0xc22888, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6e9e23` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 38 | `0x6e9e23` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x6e9e23` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000545, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6e9e23` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6e9e23` | **MULTIEQUAL** | `(ram, 0xc22898, 4)` | `(ram, 0xc22898, 4), (ram, 0xc22898, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6e9e23` | **MULTIEQUAL** | `(ram, 0xc2289c, 4)` | `(ram, 0xc2289c, 4), (ram, 0xc2289c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6e9e23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6e9e23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6e9e23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x6e9e29` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 47 | `0x6e9e2c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x6e9e2c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000579, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x6e9e2c` | **PTRSUB** | `(unique, 0x10000453, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e9e2c` | **INT_MULT** | `(unique, 0x100004bf, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 51 | `0x6e9e2c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000453, 4), (unique, 0x100004bf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 52 | `0x6e9e2c` | **CAST** | `(unique, 0x10000579, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6e9e37` | **INT2FLOAT** | `(unique, 0x10000048, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 54 | `0x6e9e43` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000048, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 55 | `0x6e9e4c` | **CBRANCH** | `` | `(ram, 0x6e9e58, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6e9e52` | **FLOAT_SUB** | `(unique, 0x10000058, 4)` | `(unique, 0x10000048, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 57 | `0x6e9e56` | **BRANCH** | `` | `(ram, 0x6e9e8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x6e9e58` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x6e9e58` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x6e9e58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x6e9e5f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 62 | `0x6e9e5f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x1000057b, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x6e9e5f` | **PTRSUB** | `(unique, 0x10000463, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e9e5f` | **INT_MULT** | `(unique, 0x100004cb, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 65 | `0x6e9e5f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000463, 4), (unique, 0x100004cb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 66 | `0x6e9e5f` | **CAST** | `(unique, 0x1000057b, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x6e9e6b` | **INT2FLOAT** | `(unique, 0x1000015c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 68 | `0x6e9e77` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000015c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 69 | `0x6e9e7a` | **CBRANCH** | `` | `(ram, 0x6e9e82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6e9e7c` | **FLOAT_SUB** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (unique, 0x1000015c, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x6e9e80` | **BRANCH** | `` | `(ram, 0x6e9e8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x6e9e84` | **COPY** | `(unique, 0x10000148, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x6e9e8a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x6e9e8a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000057d, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x6e9e8a` | **MULTIEQUAL** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4), (unique, 0x1000014c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6e9e8a` | **PTRSUB** | `(unique, 0x10000467, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e9e8a` | **INT_MULT** | `(unique, 0x100004d3, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 78 | `0x6e9e8a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000467, 4), (unique, 0x100004d3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 79 | `0x6e9e8a` | **CAST** | `(unique, 0x1000057d, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6e9e95` | **INT2FLOAT** | `(unique, 0x10000170, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 81 | `0x6e9ea1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000170, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 82 | `0x6e9eaa` | **CBRANCH** | `` | `(ram, 0x6e9eb6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x6e9eb0` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(unique, 0x10000170, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x6e9eb4` | **BRANCH** | `` | `(ram, 0x6e9ee8, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x6e9eb6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x6e9eb6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x6e9eb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x6e9ebd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 89 | `0x6e9ebd` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x1000057f, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x6e9ebd` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e9ebd` | **INT_MULT** | `(unique, 0x100004df, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 92 | `0x6e9ebd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000477, 4), (unique, 0x100004df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 93 | `0x6e9ebd` | **CAST** | `(unique, 0x1000057f, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6e9ec9` | **INT2FLOAT** | `(unique, 0x1000011c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 95 | `0x6e9ed5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000011c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 96 | `0x6e9ed8` | **CBRANCH** | `` | `(ram, 0x6e9ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6e9eda` | **FLOAT_SUB** | `(unique, 0x1000010c, 4)` | `(unique, 0x17200, 4), (unique, 0x1000011c, 4)` | Floating-point subtraction |
| | | | | | |
| 98 | `0x6e9ede` | **BRANCH** | `` | `(ram, 0x6e9ee8, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x6e9ee2` | **COPY** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x6e9ee8` | **MULTIEQUAL** | `(unique, 0x10000100, 4)` | `(unique, 0x10000124, 4), (unique, 0x1000010c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x6e9eea` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000100, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x6e9eee` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x1000005c, 4), (unique, 0x1000005c, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x6e9ef0` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000088, 4), (unique, 0x100000f8, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x6e9ef2` | **FLOAT_SQRT** | `(unique, 0x10000094, 4)` | `(unique, 0x1000008c, 4)` | Floating-point square root |
| | | | | | |
| 105 | `0x6e9ef8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000094, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point less-than |
| | | | | | |
| 106 | `0x6e9f01` | **CBRANCH** | `` | `(ram, 0x6e9fd3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6e9f01` | **COPY** | `(unique, 0x10000549, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x6e9f07` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000047f, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6e9f07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000581, 4)` | Load value from memory address |
| 110 | `0x6e9f07` | **PTRSUB** | `(unique, 0x1000047f, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e9f07` | **CAST** | `(unique, 0x10000581, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6e9f0d` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 113 | `0x6e9f18` | **CBRANCH** | `` | `(ram, 0x6e9fc5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6e9f1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000048f, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6e9f1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000585, 4)` | Load value from memory address |
| 116 | `0x6e9f1e` | **PTRSUB** | `(unique, 0x1000048f, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x6e9f1e` | **CAST** | `(unique, 0x10000585, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6e9f24` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 119 | `0x6e9f2f` | **CBRANCH** | `` | `(ram, 0x6e9fc5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x6e9f35` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x6e9f35` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 122 | `0x6e9f35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x6e9f3c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 124 | `0x6e9f3f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000483, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6e9f3f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000589, 4)` | Load value from memory address |
| 126 | `0x6e9f3f` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e9f3f` | **CAST** | `(unique, 0x10000589, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6e9f45` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 129 | `0x6e9f50` | **CBRANCH** | `` | `(ram, 0x6e9fc5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x6e9f52` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000493, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6e9f52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000058d, 4)` | Load value from memory address |
| 132 | `0x6e9f52` | **PTRSUB** | `(unique, 0x10000493, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x6e9f52` | **CAST** | `(unique, 0x1000058d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6e9f58` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 135 | `0x6e9f63` | **CBRANCH** | `` | `(ram, 0x6e9fc5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x6e9f65` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x6e9f65` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 138 | `0x6e9f65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x6e9f6c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 140 | `0x6e9f6f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000487, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6e9f6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000591, 4)` | Load value from memory address |
| 142 | `0x6e9f6f` | **PTRSUB** | `(unique, 0x10000487, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x6e9f6f` | **CAST** | `(unique, 0x10000591, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x6e9f75` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 145 | `0x6e9f80` | **CBRANCH** | `` | `(ram, 0x6e9fc5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x6e9f82` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000497, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x6e9f82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000595, 4)` | Load value from memory address |
| 148 | `0x6e9f82` | **PTRSUB** | `(unique, 0x10000497, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x6e9f82` | **CAST** | `(unique, 0x10000595, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6e9f88` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 151 | `0x6e9f93` | **CBRANCH** | `` | `(ram, 0x6e9fc5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x6e9f95` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x6e9f95` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 154 | `0x6e9f95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x6e9f9c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 156 | `0x6e9f9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000048b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6e9f9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000599, 4)` | Load value from memory address |
| 158 | `0x6e9f9f` | **PTRSUB** | `(unique, 0x1000048b, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x6e9f9f` | **CAST** | `(unique, 0x10000599, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6e9fa5` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 161 | `0x6e9fb0` | **CBRANCH** | `` | `(ram, 0x6e9fc5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x6e9fb2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000049b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6e9fb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000059d, 4)` | Load value from memory address |
| 164 | `0x6e9fb2` | **PTRSUB** | `(unique, 0x1000049b, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x6e9fb2` | **CAST** | `(unique, 0x1000059d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6e9fb8` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 167 | `0x6e9fc3` | **CBRANCH** | `` | `(ram, 0x6e9fd3, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6e9fc3` | **COPY** | `(unique, 0x1000054d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x6e9fc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x6e9fc5` | **PTRSUB** | `(unique, 0x1000047b, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x6e9fc5` | **INT_MULT** | `(unique, 0x100004f3, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 172 | `0x6e9fc5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000047b, 4), (unique, 0x100004f3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x6e9fcf` | **COPY** | `(unique, 0x10000551, 4)` | `(unique, 0x10000094, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x6e9fd3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000094, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than |
| 175 | `0x6e9fd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000549, 4), (unique, 0x1000054d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6e9fd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x6e9fdc` | **CBRANCH** | `` | `(ram, 0x6ea200, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x6e9fe6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x6e9fe6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 180 | `0x6e9fe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x6e9ff1` | **FLOAT_SUB** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000170, 4)` | Floating-point subtraction |
| | | | | | |
| 182 | `0x6e9ff5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 183 | `0x6e9ffc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x6e9ffc` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100005a1, 2)` | Sign-extend integer to a larger bit-width |
| 185 | `0x6e9ffc` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x6e9ffc` | **INT_MULT** | `(unique, 0x100004ff, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 187 | `0x6e9ffc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046b, 4), (unique, 0x100004ff, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 188 | `0x6e9ffc` | **CAST** | `(unique, 0x100005a1, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6ea003` | **FLOAT_SUB** | `(unique, 0x10000278, 4)` | `(unique, 0x17200, 4), (unique, 0x10000048, 4)` | Floating-point subtraction |
| | | | | | |
| 190 | `0x6ea007` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x6ea007` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005a3, 2)` | Sign-extend integer to a larger bit-width |
| 192 | `0x6ea007` | **PTRSUB** | `(unique, 0x10000457, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x6ea007` | **INT_MULT** | `(unique, 0x10000507, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 194 | `0x6ea007` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000457, 4), (unique, 0x10000507, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 195 | `0x6ea007` | **CAST** | `(unique, 0x100005a3, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x6ea010` | **FLOAT_MULT** | `(unique, 0x10000270, 4)` | `(unique, 0x10000278, 4), (unique, 0x10000278, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x6ea018` | **FLOAT_MULT** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001d4, 4), (unique, 0x100001d4, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x6ea01a` | **FLOAT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e8, 4), (unique, 0x10000270, 4)` | Floating-point addition |
| | | | | | |
| 199 | `0x6ea020` | **INT2FLOAT** | `(unique, 0x100002e4, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 200 | `0x6ea028` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x6ea028` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x6ea028` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x6ea02f` | **FLOAT_SUB** | `(unique, 0x100002a0, 4)` | `(unique, 0x17200, 4), (unique, 0x100002e4, 4)` | Floating-point subtraction |
| | | | | | |
| 204 | `0x6ea033` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 205 | `0x6ea036` | **INT2FLOAT** | `(unique, 0x100002d4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 206 | `0x6ea03a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x6ea03a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005a5, 2)` | Sign-extend integer to a larger bit-width |
| 208 | `0x6ea03a` | **PTRSUB** | `(unique, 0x1000046f, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x6ea03a` | **INT_MULT** | `(unique, 0x10000513, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 210 | `0x6ea03a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046f, 4), (unique, 0x10000513, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 211 | `0x6ea03a` | **CAST** | `(unique, 0x100005a5, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6ea041` | **FLOAT_SUB** | `(unique, 0x100002cc, 4)` | `(unique, 0x17200, 4), (unique, 0x100002d4, 4)` | Floating-point subtraction |
| | | | | | |
| 213 | `0x6ea049` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 214 | `0x6ea049` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005a7, 2)` | Sign-extend integer to a larger bit-width |
| 215 | `0x6ea049` | **PTRSUB** | `(unique, 0x1000045b, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x6ea049` | **INT_MULT** | `(unique, 0x1000051b, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 217 | `0x6ea049` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000045b, 4), (unique, 0x1000051b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 218 | `0x6ea049` | **CAST** | `(unique, 0x100005a7, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x6ea052` | **FLOAT_MULT** | `(unique, 0x100002c4, 4)` | `(unique, 0x100002cc, 4), (unique, 0x100002cc, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x6ea056` | **FLOAT_MULT** | `(unique, 0x100002b4, 4)` | `(unique, 0x100002a0, 4), (unique, 0x100002a0, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x6ea058` | **FLOAT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100002c4, 4)` | Floating-point addition |
| | | | | | |
| 222 | `0x6ea062` | **INT2FLOAT** | `(unique, 0x10000334, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 223 | `0x6ea06a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x6ea06a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 225 | `0x6ea06a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x6ea071` | **FLOAT_SUB** | `(unique, 0x100002f0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000334, 4)` | Floating-point subtraction |
| | | | | | |
| 227 | `0x6ea075` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 228 | `0x6ea078` | **INT2FLOAT** | `(unique, 0x10000324, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 229 | `0x6ea07c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x6ea07c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005a9, 2)` | Sign-extend integer to a larger bit-width |
| 231 | `0x6ea07c` | **PTRSUB** | `(unique, 0x10000473, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x6ea07c` | **INT_MULT** | `(unique, 0x10000527, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 233 | `0x6ea07c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000473, 4), (unique, 0x10000527, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 234 | `0x6ea07c` | **CAST** | `(unique, 0x100005a9, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x6ea083` | **FLOAT_SUB** | `(unique, 0x1000031c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000324, 4)` | Floating-point subtraction |
| | | | | | |
| 236 | `0x6ea08b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x6ea08b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005ab, 2)` | Sign-extend integer to a larger bit-width |
| 238 | `0x6ea08b` | **PTRSUB** | `(unique, 0x1000045f, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x6ea08b` | **INT_MULT** | `(unique, 0x1000052f, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 240 | `0x6ea08b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000045f, 4), (unique, 0x1000052f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 241 | `0x6ea08b` | **CAST** | `(unique, 0x100005ab, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x6ea094` | **FLOAT_MULT** | `(unique, 0x10000314, 4)` | `(unique, 0x1000031c, 4), (unique, 0x1000031c, 4)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x6ea098` | **FLOAT_MULT** | `(unique, 0x10000304, 4)` | `(unique, 0x100002f0, 4), (unique, 0x100002f0, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x6ea09a` | **FLOAT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x10000304, 4), (unique, 0x10000314, 4)` | Floating-point addition |
| | | | | | |
| 245 | `0x6ea0a4` | **INT2FLOAT** | `(unique, 0x10000380, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 246 | `0x6ea0ac` | **FLOAT_SUB** | `(unique, 0x1000033c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000380, 4)` | Floating-point subtraction |
| | | | | | |
| 247 | `0x6ea0b0` | **INT2FLOAT** | `(unique, 0x10000370, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 248 | `0x6ea0b4` | **FLOAT_SUB** | `(unique, 0x10000368, 4)` | `(unique, 0x17200, 4), (unique, 0x10000370, 4)` | Floating-point subtraction |
| | | | | | |
| 249 | `0x6ea0ba` | **FLOAT_MULT** | `(unique, 0x10000360, 4)` | `(unique, 0x10000368, 4), (unique, 0x10000368, 4)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x6ea0be` | **FLOAT_MULT** | `(unique, 0x10000350, 4)` | `(unique, 0x1000033c, 4), (unique, 0x1000033c, 4)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x6ea0c0` | **FLOAT_ADD** | `(unique, 0x10000354, 4)` | `(unique, 0x10000350, 4), (unique, 0x10000360, 4)` | Floating-point addition |
| | | | | | |
| 252 | `0x6ea0ca` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100002b8, 4), (unique, 0x100001ec, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 253 | `0x6ea0d3` | **CBRANCH** | `` | `(ram, 0x6ea126, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x6ea0d3` | **COPY** | `(unique, 0x10000565, 4)` | `(unique, 0x10000094, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x6ea0d5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000308, 4), (unique, 0x100001ec, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 256 | `0x6ea0de` | **CBRANCH** | `` | `(ram, 0x6ea126, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x6ea0e0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000354, 4), (unique, 0x100001ec, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 258 | `0x6ea0e9` | **CBRANCH** | `` | `(ram, 0x6ea128, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x6ea0eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000049f, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 260 | `0x6ea0eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 261 | `0x6ea0eb` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100005ad, 1)` | Sign-extend integer to a larger bit-width |
| 262 | `0x6ea0eb` | **PTRSUB** | `(unique, 0x1000049f, 4)` | `(const, 0x0, 4), (const, 0xc22920, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x6ea0eb` | **CAST** | `(unique, 0x100005ad, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x6ea0f2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004af, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x6ea0f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x6ea0f2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100005ae, 1)` | Sign-extend integer to a larger bit-width |
| 267 | `0x6ea0f2` | **PTRSUB** | `(unique, 0x100004af, 4)` | `(const, 0x0, 4), (const, 0xc22921, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x6ea0f2` | **CAST** | `(unique, 0x100005ae, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x6ea0fd` | **INT2FLOAT** | `(unique, 0x1000038c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 270 | `0x6ea105` | **FLOAT_MULT** | `(unique, 0x10000388, 4)` | `(unique, 0x1000038c, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x6ea111` | **INT2FLOAT** | `(unique, 0x10000398, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 272 | `0x6ea115` | **FLOAT_MULT** | `(unique, 0x10000394, 4)` | `(unique, 0x10000398, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x6ea121` | **BRANCH** | `` | `(ram, 0x6ea202, 1)` | Unconditional jump to target address |
| | | | | | |
| 274 | `0x6ea12c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000308, 4), (unique, 0x100002b8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 275 | `0x6ea135` | **CBRANCH** | `` | `(ram, 0x6ea181, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x6ea13b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000354, 4), (unique, 0x100002b8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 277 | `0x6ea144` | **CBRANCH** | `` | `(ram, 0x6ea181, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x6ea146` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004a3, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0x6ea146` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 280 | `0x6ea146` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005b3, 1)` | Sign-extend integer to a larger bit-width |
| 281 | `0x6ea146` | **PTRSUB** | `(unique, 0x100004a3, 4)` | `(const, 0x0, 4), (const, 0xc22920, 4)` | Pointer subtraction or struct field offset access |
| 282 | `0x6ea146` | **CAST** | `(unique, 0x100005b3, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x6ea14d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004b3, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 284 | `0x6ea14d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 285 | `0x6ea14d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100005b4, 1)` | Sign-extend integer to a larger bit-width |
| 286 | `0x6ea14d` | **PTRSUB** | `(unique, 0x100004b3, 4)` | `(const, 0x0, 4), (const, 0xc22921, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x6ea14d` | **CAST** | `(unique, 0x100005b4, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x6ea158` | **INT2FLOAT** | `(unique, 0x100003b4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 289 | `0x6ea160` | **FLOAT_MULT** | `(unique, 0x100003b0, 4)` | `(unique, 0x100003b4, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x6ea16c` | **INT2FLOAT** | `(unique, 0x100003c0, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 291 | `0x6ea170` | **FLOAT_MULT** | `(unique, 0x100003bc, 4)` | `(unique, 0x100003c0, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x6ea17c` | **BRANCH** | `` | `(ram, 0x6ea202, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x6ea185` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000354, 4), (unique, 0x10000308, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 294 | `0x6ea18e` | **CBRANCH** | `` | `(ram, 0x6ea1c8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x6ea190` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004a7, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 296 | `0x6ea190` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 297 | `0x6ea190` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005b1, 1)` | Sign-extend integer to a larger bit-width |
| 298 | `0x6ea190` | **PTRSUB** | `(unique, 0x100004a7, 4)` | `(const, 0x0, 4), (const, 0xc22920, 4)` | Pointer subtraction or struct field offset access |
| 299 | `0x6ea190` | **CAST** | `(unique, 0x100005b1, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x6ea197` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004b7, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x6ea197` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 302 | `0x6ea197` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100005b2, 1)` | Sign-extend integer to a larger bit-width |
| 303 | `0x6ea197` | **PTRSUB** | `(unique, 0x100004b7, 4)` | `(const, 0x0, 4), (const, 0xc22921, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x6ea197` | **CAST** | `(unique, 0x100005b2, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x6ea1a2` | **INT2FLOAT** | `(unique, 0x100003d4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 306 | `0x6ea1aa` | **FLOAT_MULT** | `(unique, 0x100003d0, 4)` | `(unique, 0x100003d4, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x6ea1b6` | **INT2FLOAT** | `(unique, 0x100003e0, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 308 | `0x6ea1ba` | **FLOAT_MULT** | `(unique, 0x100003dc, 4)` | `(unique, 0x100003e0, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| | | | | | |
| 309 | `0x6ea1c6` | **BRANCH** | `` | `(ram, 0x6ea202, 1)` | Unconditional jump to target address |
| | | | | | |
| 310 | `0x6ea1c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004ab, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 311 | `0x6ea1c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x6ea1c8` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100005af, 1)` | Sign-extend integer to a larger bit-width |
| 313 | `0x6ea1c8` | **PTRSUB** | `(unique, 0x100004ab, 4)` | `(const, 0x0, 4), (const, 0xc22920, 4)` | Pointer subtraction or struct field offset access |
| 314 | `0x6ea1c8` | **CAST** | `(unique, 0x100005af, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x6ea1cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004bb, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 316 | `0x6ea1cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x6ea1cf` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005b0, 1)` | Sign-extend integer to a larger bit-width |
| 318 | `0x6ea1cf` | **PTRSUB** | `(unique, 0x100004bb, 4)` | `(const, 0x0, 4), (const, 0xc22921, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x6ea1cf` | **CAST** | `(unique, 0x100005b0, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x6ea1da` | **INT2FLOAT** | `(unique, 0x100003ec, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 321 | `0x6ea1e2` | **FLOAT_MULT** | `(unique, 0x100003e8, 4)` | `(unique, 0x100003ec, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| | | | | | |
| 322 | `0x6ea1ee` | **INT2FLOAT** | `(unique, 0x100003f8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 323 | `0x6ea1f2` | **FLOAT_MULT** | `(unique, 0x100003f4, 4)` | `(unique, 0x100003f8, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| | | | | | |
| 324 | `0x6ea1fe` | **BRANCH** | `` | `(ram, 0x6ea202, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x6ea202` | **MULTIEQUAL** | `(ram, 0xc22898, 4)` | `(unique, 0x10000388, 4), (unique, 0x100003b0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6ea202` | **MULTIEQUAL** | `(ram, 0xc2289c, 4)` | `(unique, 0x10000394, 4), (unique, 0x100003bc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x6ea202` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000565, 4), (unique, 0x10000565, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x6ea202` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x6ea205` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 330 | `0x6ea205` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 331 | `0x6ea206` | **CBRANCH** | `` | `(ram, 0x6e9e23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x6ea210` | **MULTIEQUAL** | `(ram, 0xc22898, 4)` | `(ram, 0xc22898, 4), (ram, 0xc22898, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x6ea210` | **MULTIEQUAL** | `(ram, 0xc2289c, 4)` | `(ram, 0xc2289c, 4), (ram, 0xc2289c, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6ea210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6ea210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x6ea218` | **COPY** | `(ram, 0xb6f10c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x6ea21e` | **COPY** | `(ram, 0xb6f110, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x6ea227` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 339 | `0x6ea227` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 340 | `0x6ea227` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 341 | `0x6ea227` | **COPY** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4)` | Direct copy/assignment of a value |
| 342 | `0x6ea227` | **COPY** | `(ram, 0xc22898, 4)` | `(ram, 0xc22898, 4)` | Direct copy/assignment of a value |
| 343 | `0x6ea227` | **COPY** | `(ram, 0xc2289c, 4)` | `(ram, 0xc2289c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x6ea228` | **COPY** | `(ram, 0xb6f10c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x6ea232` | **COPY** | `(ram, 0xb6f110, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x6ea23c` | **COPY** | `(ram, 0xc2289c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x6ea246` | **COPY** | `(ram, 0xc22898, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x6ea253` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 349 | `0x6ea253` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 350 | `0x6ea253` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 351 | `0x6ea253` | **COPY** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4)` | Direct copy/assignment of a value |
| 352 | `0x6ea253` | **COPY** | `(ram, 0xc22898, 4)` | `(ram, 0xc22898, 4)` | Direct copy/assignment of a value |
| 353 | `0x6ea253` | **COPY** | `(ram, 0xc2289c, 4)` | `(ram, 0xc2289c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |