# P-code Listing: `FUN_0069b5b0`

> **Function:** `FUN_0069b5b0` | **Entry:** `0x69b5b0` | **Total ops:** 149

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b5b7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69b5bc` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc1a4d8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x69b5bc` | **COPY** | `(unique, 0x100001f6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 3 | `0x69b5bc` | **COPY** | `(unique, 0x10000206, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x69b5c1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x69b5c1` | **CBRANCH** | `` | `(ram, 0x69b5c3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x69b5c1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x69b5c1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 8 | `0x69b5c1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 9 | `0x69b5c1` | **BRANCH** | `` | `(ram, 0x69b5c1, 1)` | Unconditional jump to target address |
| 10 | `0x69b5c1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x69b5c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x69b5c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000206, 4), (unique, 0x1000020a, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x69b5c1` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x69b5c1` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x69b5c1` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x69b5c1` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x69b5c1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x69b5c1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x69b5c1` | **COPY** | `(unique, 0x100001fa, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 20 | `0x69b5c1` | **COPY** | `(unique, 0x1000020a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x69b5c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1a4d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x69b5ca` | **CBRANCH** | `` | `(ram, 0x69b6f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x69b5d3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x69b5d8` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc1a2c0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x69b5d8` | **COPY** | `(unique, 0x100001fe, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x69b5dd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x69b5dd` | **CBRANCH** | `` | `(ram, 0x69b5df, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x69b5dd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x69b5dd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 30 | `0x69b5dd` | **BRANCH** | `` | `(ram, 0x69b5dd, 1)` | Unconditional jump to target address |
| 31 | `0x69b5dd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x69b5dd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001fe, 4), (unique, 0x10000202, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x69b5dd` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x69b5dd` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x69b5dd` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x69b5dd` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x69b5dd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x69b5dd` | **COPY** | `(unique, 0x10000202, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x69b5e5` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x69b5e9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc1a318, 4)` | Signed integer less-than (<) |
| 41 | `0x69b5e9` | **CBRANCH** | `` | `(ram, 0x69b6f5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x69b5ef` | **PTRSUB** | `(unique, 0x10000216, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x69b5ef` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x69b5f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 45 | `0x69b5f5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x69b5f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x69b5f5` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x69b5f5` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x69b5fc` | **FLOAT_SUB** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x69b600` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x69b603` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x69b603` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x69b606` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x69b60a` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x69b610` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x69b618` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x69b61c` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x1000002c, 4), (unique, 0x1000002c, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x69b61e` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000060, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x69b620` | **FLOAT_SQRT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000044, 4)` | Floating-point square root |
| | | | | | |
| 60 | `0x69b62a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc1a4d8, 4)` | Signed integer less-than (<) |
| 61 | `0x69b62a` | **CBRANCH** | `` | `(ram, 0x69b6e3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x69b630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 63 | `0x69b630` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x69b630` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x69b630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x69b630` | **PTRSUB** | `(unique, 0x100001b6, 4)` | `(const, 0x0, 4), (const, 0xc1a2c0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x69b630` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001b6, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x69b637` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000021a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 69 | `0x69b637` | **CAST** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x69b639` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 71 | `0x69b639` | **PTRSUB** | `(unique, 0x100001be, 4)` | `(const, 0x0, 4), (const, 0xc1a4dc, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x69b639` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001be, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x69b640` | **CBRANCH** | `` | `(ram, 0x69b6ca, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 74 | `0x69b640` | **COPY** | `(unique, 0x100001ee, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 75 | `0x69b640` | **COPY** | `(unique, 0x1000020e, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x69b646` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 77 | `0x69b646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x69b646` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x69b649` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x69b64b` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 81 | `0x69b64b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x69b64e` | **CBRANCH** | `` | `(ram, 0x69b653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x69b650` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 84 | `0x69b650` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x69b653` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 86 | `0x69b653` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x69b655` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 88 | `0x69b659` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x69b659` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x69b65c` | **FLOAT_SUB** | `(unique, 0x10000170, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 91 | `0x69b662` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000170, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x69b666` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000088, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x69b668` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4), (unique, 0x10000168, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x69b66a` | **FLOAT_SQRT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a0, 4)` | Floating-point square root |
| | | | | | |
| 95 | `0x69b676` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000a8, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 96 | `0x69b678` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004c, 4), (unique, 0x100000bc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 97 | `0x69b681` | **CBRANCH** | `` | `(ram, 0x69b6c8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x69b683` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x69b685` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 100 | `0x69b685` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x69b688` | **CBRANCH** | `` | `(ram, 0x69b68d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x69b68a` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 103 | `0x69b68a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x69b68d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 105 | `0x69b68d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x69b68f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 107 | `0x69b68f` | **FLOAT_SUB** | `(unique, 0x1000014c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 108 | `0x69b691` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x69b691` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x69b694` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x69b694` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 112 | `0x69b694` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x69b699` | **FLOAT_MULT** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000124, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x69b69d` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0x1000014c, 4), (unique, 0x1000014c, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x69b69f` | **FLOAT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x10000138, 4), (unique, 0x1000011c, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x69b6a1` | **FLOAT_SQRT** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000114, 4)` | Floating-point square root |
| | | | | | |
| 117 | `0x69b6a7` | **FLOAT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x1000010c, 4), (unique, 0x1000004c, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x69b6ab` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000a8, 4)` | Floating-point subtraction |
| | | | | | |
| 119 | `0x69b6ad` | **FLOAT_DIV** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000a8, 4)` | Floating-point division |
| | | | | | |
| 120 | `0x69b6af` | **FLOAT_SUB** | `(unique, 0x100000ec, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000e4, 4)` | Floating-point subtraction |
| | | | | | |
| 121 | `0x69b6bb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100000ec, 4)` | Floating-point less-than |
| | | | | | |
| 122 | `0x69b6be` | **CBRANCH** | `` | `(ram, 0x69b6c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x69b6c6` | **BRANCH** | `` | `(ram, 0x69b6ca, 1)` | Unconditional jump to target address |
| 124 | `0x69b6c6` | **COPY** | `(unique, 0x100001f2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 125 | `0x69b6c6` | **COPY** | `(unique, 0x10000212, 4)` | `(unique, 0x100000ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x69b6ca` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100001f2, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x69b6ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020e, 4), (unique, 0x10000212, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x69b6cf` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 129 | `0x69b6d2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc1a4d8, 4)` | Signed integer less-than (<) |
| 130 | `0x69b6d2` | **CBRANCH** | `` | `(ram, 0x69b630, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x69b6d8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| | | | | | |
| 132 | `0x69b6da` | **CBRANCH** | `` | `(ram, 0x69b6e3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x69b6dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x14, 4)` | Store value to memory address |
| 134 | `0x69b6dc` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x69b6dc` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x69b6dc` | **PTRSUB** | `(unique, 0x100001ba, 4)` | `(const, 0x0, 4), (const, 0xc1a2c0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x69b6dc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ba, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x69b6e3` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x69b6e3` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x69b6e8` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 141 | `0x69b6e9` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x69b6ee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (ram, 0xc1a318, 4)` | Signed integer less-than (<) |
| 143 | `0x69b6ee` | **CBRANCH** | `` | `(ram, 0x69b5f5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x69b6f6` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x69b6f6` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x69b6f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 147 | `0x69b6f9` | **COPY** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| 148 | `0x69b6f9` | **COPY** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |