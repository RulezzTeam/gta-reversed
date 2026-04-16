# P-code Listing: `thunk_FUN_0156c100`

> **Function:** `thunk_FUN_0156c100` | **Entry:** `0x40a150` | **Total ops:** 119

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156c105` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x156c107` | **CBRANCH** | `` | `(ram, 0x156c2b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x156c111` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x156c111` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x156c111` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x156c111` | **INDIRECT** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x156c11d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x156c11f` | **CBRANCH** | `` | `(ram, 0x156c1f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156c13a` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 9 | `0x156c13a` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 10 | `0x156c145` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x156c145` | **COPY** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1)` | Direct copy/assignment of a value |
| 12 | `0x156c145` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 13 | `0x156c145` | **COPY** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x156c1f1` | **COPY** | `(ram, 0x9654be, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x156c1f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 16 | `0x156c1f8` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0x8a5aa0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x156c1f8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a3, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x156c202` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 19 | `0x156c202` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 20 | `0x156c202` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 21 | `0x156c202` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x156c20b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x156c20d` | **CBRANCH** | `` | `(ram, 0x156c295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x156c213` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 25 | `0x156c213` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0x8a5a8c, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x156c213` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000093, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x156c21d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 28 | `0x156c21d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 29 | `0x156c21d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 30 | `0x156c21d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 31 | `0x156c21d` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x156c224` | **CBRANCH** | `` | `(ram, 0x156c295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x156c226` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x156c22a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 35 | `0x156c22a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x156c22a` | **MULTIEQUAL** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (ram, 0x9654be, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x156c22a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x156c22a` | **MULTIEQUAL** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4), (ram, 0x1560574, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x156c22c` | **CBRANCH** | `` | `(ram, 0x156c28f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x156c22e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x156c231` | **CBRANCH** | `` | `(ram, 0x156c261, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x156c233` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 43 | `0x156c233` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0x8a5aa0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x156c233` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a7, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x156c23b` | **CALL** | `` | `(ram, 0x409c10, 8), (unique, 0x17200, 4)` | Direct function call |
| 46 | `0x156c23b` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x156c23b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x156c23b` | **INDIRECT** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x156c240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x156c240` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0x8a5aa0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x156c240` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ab, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x156c247` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 53 | `0x156c247` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x156c247` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bb, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x156c24e` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 56 | `0x156c24e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x156c24e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x156c24e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x156c252` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 60 | `0x156c259` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x4, 4)` | Direct function call |
| 61 | `0x156c259` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x156c259` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x156c259` | **INDIRECT** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x156c261` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 65 | `0x156c261` | **MULTIEQUAL** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (ram, 0x9654be, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x156c261` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x156c261` | **MULTIEQUAL** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4), (ram, 0x1560574, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x156c261` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0x8a5a8c, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x156c261` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000097, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x156c269` | **CALL** | `` | `(ram, 0x409c10, 8), (unique, 0x17200, 4)` | Direct function call |
| 71 | `0x156c269` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x156c269` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x156c269` | **INDIRECT** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x156c26e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 75 | `0x156c26e` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0x8a5a8c, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x156c26e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009b, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x156c275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 78 | `0x156c275` | **PTRSUB** | `(unique, 0x100000bf, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x156c275` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bf, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x156c27c` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 81 | `0x156c27c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x156c27c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x156c27c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x156c280` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 85 | `0x156c287` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x8, 4)` | Direct function call |
| 86 | `0x156c287` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x156c287` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x156c287` | **INDIRECT** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x156c28f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 90 | `0x156c28f` | **MULTIEQUAL** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (ram, 0x9654be, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x156c28f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x156c28f` | **MULTIEQUAL** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4), (ram, 0x1560574, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x156c293` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 94 | `0x156c293` | **CBRANCH** | `` | `(ram, 0x156c22a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x156c295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 96 | `0x156c295` | **MULTIEQUAL** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (ram, 0x9654be, 1), (ram, 0x9654be, 1)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x156c295` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x156c295` | **MULTIEQUAL** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4), (ram, 0x1560574, 4), (ram, 0x1560574...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x156c295` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0x8a5aa0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x156c295` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000af, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x156c29f` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| 102 | `0x156c29f` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x156c29f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x156c29f` | **INDIRECT** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x156c2a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 106 | `0x156c2a4` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0x8a5a8c, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x156c2a4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009f, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x156c2ae` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| 109 | `0x156c2ae` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x156c2ae` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x156c2ae` | **INDIRECT** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x156c2b8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x156c2b8` | **COPY** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1)` | Direct copy/assignment of a value |
| 114 | `0x156c2b8` | **MULTIEQUAL** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (ram, 0x9654be, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x156c2b8` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 116 | `0x156c2b8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x156c2b8` | **COPY** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4)` | Direct copy/assignment of a value |
| 118 | `0x156c2b8` | **MULTIEQUAL** | `(ram, 0x1560574, 4)` | `(ram, 0x1560574, 4), (ram, 0x1560574, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |