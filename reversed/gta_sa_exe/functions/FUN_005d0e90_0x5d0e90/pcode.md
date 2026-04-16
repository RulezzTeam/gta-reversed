# P-code Listing: `FUN_005d0e90`

> **Function:** `FUN_005d0e90` | **Entry:** `0x5d0e90` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| char * | char | — |
| int | int | — |
| char[257] | char[257 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0e9d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x5d0ea4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5d0eae` | **COPY** | `(stack, 0xfffffffffffffefc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5d0eb3` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 4 | `0x5d0eb3` | **INDIRECT** | `(ram, 0xc16db8, 1)` | `(ram, 0xc16db8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d0eb3` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 1)` | `(stack, 0xfffffffffffffefc, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5d0eb3` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0x86bae0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d0eb3` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0xc16f18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5d0eb8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5d0ebf` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x5d0ebf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5d0ec2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x5d0ec2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x5d0ec4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5d0ec5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5d0ec7` | **CBRANCH** | `` | `(ram, 0x5d0ec2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5d0ec9` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000077, 4)` | Integer subtraction |
| 17 | `0x5d0ec9` | **CAST** | `(unique, 0x10000073, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 18 | `0x5d0ec9` | **CAST** | `(unique, 0x10000077, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5d0ecb` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x100, 4), (unique, 0x1000007b, 4)` | Unsigned integer less-than (<) |
| 20 | `0x5d0ecb` | **CAST** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5d0ed0` | **CBRANCH** | `` | `(ram, 0x5d0ed9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5d0ed2` | **COPY** | `(stack, 0xfffffffffffffffd, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5d0ede` | **PTRSUB** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (const, 0xfffffefb, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d0ede` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x1000007f, 4)` | Direct copy/assignment of a value |
| 25 | `0x5d0ede` | **CAST** | `(unique, 0x1000007f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5d0ee0` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x5d0ee0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5d0ee0` | **MULTIEQUAL** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000066, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5d0ee0` | **COPY** | `(register, 0x1c, 4)` | `(unique, 0x1000006e, 4)` | Direct copy/assignment of a value |
| 30 | `0x5d0ee0` | **CAST** | `(unique, 0x10000083, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 31 | `0x5d0ee0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5d0ee3` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000008b, 4), (const, 0x1, 4)` | Integer addition |
| 33 | `0x5d0ee3` | **CAST** | `(unique, 0x1000008b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 34 | `0x5d0ee3` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5d0ee4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x5d0ee6` | **CBRANCH** | `` | `(ram, 0x5d0ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5d0ee6` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5d0ef4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x622e, 2)` | Store value to memory address |
| | | | | | |
| 39 | `0x5d0ef7` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x10000093, 4), (const, 0x3, 4)` | Integer addition |
| 40 | `0x5d0ef7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x5d0ef7` | **CAST** | `(unique, 0x10000093, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 42 | `0x5d0ef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5d0efa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5d0f00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 45 | `0x5d0f00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5d0f00` | **MULTIEQUAL** | `(ram, 0xc16db8, 1)` | `(ram, 0xc16db8, 1), (ram, 0xc16db8, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5d0f00` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x5d0f00` | **PTRADD** | `(unique, 0x7900, 4)` | `(unique, 0x10000056, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5d0f04` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5d0f04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 51 | `0x5d0f04` | **INDIRECT** | `(ram, 0xc16db8, 1)` | `(ram, 0xc16db8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5d0f04` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0xc16db8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x5d0f0a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 54 | `0x5d0f0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x5d0f0d` | **CBRANCH** | `` | `(ram, 0x5d0f00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5d0f15` | **INT_NOTEQUAL** | `(unique, 0x1000005e, 1)` | `(unique, 0x10000064, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x5d0f17` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc16db8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x5d0f1c` | **CBRANCH** | `` | `(ram, 0x5d0f37, 1), (unique, 0x1000005e, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5d0f1c` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5d0f1c` | **MULTIEQUAL** | `(unique, 0x10000063, 1)` | `(ram, 0xc16db8, 1), (ram, 0xc16db8, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5d0f1c` | **MULTIEQUAL** | `(unique, 0x10000064, 1)` | `(unique, 0x10000072, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5d0f1c` | **COPY** | `(unique, 0x10000072, 1)` | `(ram, 0xc16db8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5d0f20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000005f, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x5d0f22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x5d0f25` | **CBRANCH** | `` | `(ram, 0x5d0f37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x5d0f27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x5d0f2a` | **CBRANCH** | `` | `(ram, 0x5d0f2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5d0f2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005f, 4), (const, 0x20, 1)` | Store value to memory address |
| 69 | `0x5d0f2c` | **INDIRECT** | `(ram, 0xc16db8, 1)` | `(unique, 0x10000063, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x5d0f2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5d0f2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x5d0f2f` | **MULTIEQUAL** | `(ram, 0xc16db8, 1)` | `(unique, 0x10000063, 1), (ram, 0xc16db8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x5d0f32` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000005f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x5d0f3d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x5d0f3d` | **COPY** | `(ram, 0xc16db8, 1)` | `(unique, 0x10000063, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |