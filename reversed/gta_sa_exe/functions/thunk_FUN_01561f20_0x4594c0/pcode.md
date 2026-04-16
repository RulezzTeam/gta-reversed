# P-code Listing: `thunk_FUN_01561f20`

> **Function:** `thunk_FUN_01561f20` | **Entry:** `0x4594c0` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1561f24` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1561f26` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x1561f26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x1561f26` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1561f26` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0x97d6f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1561f2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x1561f2e` | **CBRANCH** | `` | `(ram, 0x1561f3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1561f30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x1561f30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 9 | `0x1561f30` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x1561f30` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000059, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x1561f37` | **CBRANCH** | `` | `(ram, 0x1561ff4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1561f3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x1561f3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x1561f3d` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0x97d6f1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x1561f43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x1561f45` | **CBRANCH** | `` | `(ram, 0x1561f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1561f47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x1561f47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 19 | `0x1561f47` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0x97d844, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x1561f47` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x1561f4e` | **CBRANCH** | `` | `(ram, 0x1561fd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1561f54` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x1561f54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x1561f54` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x97d6f2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x1561f5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x1561f5c` | **CBRANCH** | `` | `(ram, 0x1561f67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1561f5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 28 | `0x1561f5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 29 | `0x1561f5e` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x97d848, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x1561f5e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000061, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x1561f65` | **CBRANCH** | `` | `(ram, 0x1561fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1561f67` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x1561f67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x1561f67` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0x97d6f3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x1561f6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x1561f6f` | **CBRANCH** | `` | `(ram, 0x1561f7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1561f71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 38 | `0x1561f71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 39 | `0x1561f71` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0x97d84c, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x1561f71` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000065, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x1561f78` | **CBRANCH** | `` | `(ram, 0x1561fdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1561f7a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000049, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x1561f7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x1561f7a` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0x97d6f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x1561f80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x1561f82` | **CBRANCH** | `` | `(ram, 0x1561f8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x1561f84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 48 | `0x1561f84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 49 | `0x1561f84` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0x97d850, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x1561f84` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000069, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x1561f8b` | **CBRANCH** | `` | `(ram, 0x1561fe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x1561f8d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x1561f8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x1561f8d` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0x97d6f5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x1561f93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x1561f95` | **CBRANCH** | `` | `(ram, 0x1561fa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x1561f97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 58 | `0x1561f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 59 | `0x1561f97` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0x97d854, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x1561f97` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x1561f9e` | **CBRANCH** | `` | `(ram, 0x1561fe7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x1561fa0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000051, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x1561fa0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x1561fa0` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0x97d6f6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x1561fa6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x1561fa8` | **CBRANCH** | `` | `(ram, 0x1561fb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x1561faa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 68 | `0x1561faa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 69 | `0x1561faa` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0x97d858, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x1561faa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000071, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x1561fb1` | **CBRANCH** | `` | `(ram, 0x1561fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x1561fb3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x1561fb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x1561fb3` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0x97d6f7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x1561fb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x1561fbb` | **CBRANCH** | `` | `(ram, 0x1561fc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x1561fbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 78 | `0x1561fbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 79 | `0x1561fbd` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x97d85c, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x1561fbd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000075, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x1561fc4` | **CBRANCH** | `` | `(ram, 0x1561ff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x1561fc6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 83 | `0x1561fcc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000a1, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 84 | `0x1561fcc` | **CBRANCH** | `` | `(ram, 0x1561f26, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 85 | `0x1561fcc` | **CAST** | `(unique, 0x100000a1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x1561fd2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 87 | `0x1561fd2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x1561fd4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 89 | `0x1561fd5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 90 | `0x1561fd6` | **BRANCH** | `` | `(ram, 0x1561ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x1561fd8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 92 | `0x1561fdb` | **BRANCH** | `` | `(ram, 0x1561ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x1561fdd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 94 | `0x1561fe0` | **BRANCH** | `` | `(ram, 0x1561ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x1561fe2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 96 | `0x1561fe5` | **BRANCH** | `` | `(ram, 0x1561ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x1561fe7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 98 | `0x1561fea` | **BRANCH** | `` | `(ram, 0x1561ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x1561fec` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 100 | `0x1561fef` | **BRANCH** | `` | `(ram, 0x1561ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x1561ff1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 102 | `0x1561ff4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x1561ff7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000009d, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 104 | `0x1561ff7` | **CBRANCH** | `` | `(ram, 0x1561fd2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 105 | `0x1561ff7` | **CAST** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x1561ff9` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000099, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 107 | `0x1561ff9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 108 | `0x1561ff9` | **INT_RIGHT** | `(unique, 0x10000099, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 109 | `0x1561ffb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |