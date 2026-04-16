# P-code Listing: `FUN_0044f8c0`

> **Function:** `FUN_0044f8c0` | **Entry:** `0x44f8c0` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0044f460` | `0x44f460` | — | [method.md](../FUN_0044f460_0x44f460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44f8c0` | **COPY** | `(unique, 0x100000e3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 1 | `0x44f8c0` | **COPY** | `(unique, 0x100000e7, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 2 | `0x44f8c0` | **COPY** | `(unique, 0x100000eb, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 3 | `0x44f8c0` | **COPY** | `(unique, 0x100000ef, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x44f8d3` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x4, 4), (const, 0x10c4, 4)` | Integer addition |
| 5 | `0x44f8d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x44f8d9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x44f8e1` | **COPY** | `(unique, 0x100000f3, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 8 | `0x44f8e1` | **COPY** | `(unique, 0x100000f7, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x44f8e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x44f8e3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000f3, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x44f8e3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x44f8e3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f7, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x44f8e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x44f8e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffdd0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x44f8e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x44f8eb` | **CBRANCH** | `` | `(ram, 0x44f932, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x44f8ed` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x44f8f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x44f8f5` | **CBRANCH** | `` | `(ram, 0x44f904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x44f8f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x44f8f8` | **CBRANCH** | `` | `(ram, 0x44f908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x44f8fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x44f8fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x44f8fc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xffffffb8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x44f902` | **BRANCH** | `` | `(ram, 0x44f908, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x44f904` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x44f906` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x44f908` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4), (unique, 0x172...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x44f908` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x44f90a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 31 | `0x44f90a` | **CBRANCH** | `` | `(ram, 0x44f932, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x44f910` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x44f913` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 34 | `0x44f915` | **BRANCH** | `` | `(ram, 0x44f920, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x44f920` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x44f920` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x44f920` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x44f920` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffdd0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x44f926` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer addition |
| 40 | `0x44f926` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 41 | `0x44f926` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 42 | `0x44f926` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 43 | `0x44f926` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 44 | `0x44f926` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x44f92c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 46 | `0x44f92f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x44f92f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x44f930` | **CBRANCH** | `` | `(ram, 0x44f920, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x44f932` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x44f932` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x44f936` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x44f939` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 53 | `0x44f939` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x44f93e` | **CBRANCH** | `` | `(ram, 0x44f8e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x44f956` | **INT_SLESS** | `(unique, 0x100000b5, 1)` | `(unique, 0x100000b6, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 56 | `0x44f956` | **CBRANCH** | `` | `(ram, 0x44f9d9, 1), (unique, 0x100000b5, 1)` | Conditional branch based on boolean condition |
| 57 | `0x44f956` | **MULTIEQUAL** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x44f956` | **MULTIEQUAL** | `(unique, 0x100000ba, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x44f956` | **MULTIEQUAL** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x44f956` | **MULTIEQUAL** | `(unique, 0x100000c2, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x44f956` | **MULTIEQUAL** | `(unique, 0x100000c6, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x44f956` | **MULTIEQUAL** | `(unique, 0x100000ca, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x44f956` | **MULTIEQUAL** | `(unique, 0x100000ce, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x44f956` | **MULTIEQUAL** | `(unique, 0x100000d2, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x44f956` | **MULTIEQUAL** | `(unique, 0x100000d6, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x44f956` | **MULTIEQUAL** | `(unique, 0x100000da, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x44f956` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x44f987` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x44f992` | **CALL** | `(unique, 0x10000103, 4)` | `(ram, 0x44f460, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 70 | `0x44f992` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100000ca, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x44f992` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100000c6, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x44f992` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x100000c2, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x44f992` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x100000ba, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x44f992` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x100000be, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x44f992` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x100000de, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x44f992` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x100000da, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x44f992` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x100000b6, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x44f992` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x100000d6, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x44f992` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x100000d2, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x44f992` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x100000ce, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x44f992` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x44f99b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x44f99d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x44f9a3` | **CBRANCH** | `` | `(ram, 0x44f9a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x44f9a5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x30, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 86 | `0x44f9a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 87 | `0x44f9a7` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 88 | `0x44f9ab` | **CBRANCH** | `` | `(ram, 0x44fa19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x44f9b1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 90 | `0x44f9b4` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 91 | `0x44f9b7` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x44f9be` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 93 | `0x44f9be` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 94 | `0x44f9be` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 95 | `0x44f9be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 96 | `0x44f9be` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x44f9c5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer addition |
| 98 | `0x44f9c5` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 99 | `0x44f9c5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x44f9c9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 101 | `0x44f9c9` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 102 | `0x44f9c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 103 | `0x44f9d0` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x24, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 104 | `0x44fa08` | **CALL** | `` | `(ram, 0x44f460, 8), (stack, 0x4, 4), (unique, 0x100000e3,...` | Direct function call |
| 105 | `0x44fa08` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100000ca, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x44fa08` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100000c6, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x44fa08` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x100000c2, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x44fa08` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x100000ba, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x44fa08` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x100000be, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x44fa08` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x100000de, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x44fa08` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x100000da, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x44fa08` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x100000b6, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x44fa08` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x100000d6, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x44fa08` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x100000d2, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x44fa08` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x100000ce, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x44fa0d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x44fa16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 118 | `0x44fa20` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 119 | `0x44fa22` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x44fa28` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |