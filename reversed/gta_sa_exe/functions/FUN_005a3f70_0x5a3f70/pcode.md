# P-code Listing: `FUN_005a3f70`

> **Function:** `FUN_005a3f70` | **Entry:** `0x5a3f70` | **Total ops:** 102

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8e30` | `0x4a8e30` | — | [method.md](../FUN_004a8e30_0x4a8e30/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a3f74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5a3f74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5a3f79` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5a3f81` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 4 | `0x5a3f81` | **CBRANCH** | `` | `(ram, 0x5a402b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5a3f8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x5a3f90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5a3f90` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5a3f90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x5a3f94` | **LOAD** | `(unique, 0x10000083, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5a3f94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5a3f94` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000083, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x5a3f97` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(stack, 0x4, 4), (const, 0x46, 4)` | Integer addition |
| 13 | `0x5a3f97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5a3f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 15 | `0x5a3f97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5a3f9a` | **CBRANCH** | `` | `(ram, 0x5a4011, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5a3f9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x5a3f9e` | **INT_NOTEQUAL** | `(unique, 0x1000006c, 1)` | `(unique, 0x10000068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x5a3fa0` | **CBRANCH** | `` | `(ram, 0x5a4011, 1), (unique, 0x1000006c, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5a3fa0` | **MULTIEQUAL** | `(unique, 0x10000097, 4)` | `(unique, 0x10000087, 4), (unique, 0x1000008b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5a3fa0` | **MULTIEQUAL** | `(unique, 0x1000006d, 2)` | `(ram, 0xbb4a70, 2), (unique, 0x1000006d, 2), (ram, 0xbb4a...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5a3fa0` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 23 | `0x5a3fa0` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x10000097, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5a3fa6` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x10000068, 4), (const, 0xc, 4)` | Integer addition |
| 25 | `0x5a3fa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5a3fa6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 27 | `0x5a3fa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5a3fa9` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x10000068, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x5a3fa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5a3fa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5a3fac` | **CBRANCH** | `` | `(ram, 0x5a400b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5a3fac` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5a3fae` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000068, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x5a3fae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5a3fae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5a3fb1` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 37 | `0x5a3fb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5a3fb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5a3fb4` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 40 | `0x5a3fb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x5a3fba` | **CBRANCH** | `` | `(ram, 0x5a3fc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5a3fbc` | **INT_ADD** | `(ram, 0xbb4a70, 2)` | `(unique, 0x1000006d, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 43 | `0x5a3fc3` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(unique, 0x1000006d, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x5a3fc6` | **CALL** | `` | `(ram, 0x4a8e30, 8), (unique, 0x10000068, 4)` | Direct function call |
| 45 | `0x5a3fc6` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x5a3fd1` | **CALL** | `` | `(ram, 0x4a8df0, 8), (unique, 0x10000068, 4)` | Direct function call |
| 47 | `0x5a3fd1` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5a3fd6` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x10000068, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x5a3fd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5a3fd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5a3fd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x5a3fdb` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 53 | `0x5a3fdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5a3fdb` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 55 | `0x5a3fdb` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5a3fdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5a3fde` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000068, 4), (const, 0x8, 4)` | Integer addition |
| 58 | `0x5a3fde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5a3fde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5a3fe2` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 61 | `0x5a3fe2` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5a3fe7` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x10000068, 4), (const, 0x8, 4)` | Integer addition |
| 63 | `0x5a3fe7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5a3fe7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5a3fed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x5a3fef` | **CBRANCH** | `` | `(ram, 0x5a3ff7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5a3ff1` | **LOAD** | `(unique, 0x100000bf, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 68 | `0x5a3ff1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5a3ff5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 70 | `0x5a3ff5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 71 | `0x5a3ff5` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x5a3ff7` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x10000068, 4), (const, 0x10, 4)` | Integer addition |
| 73 | `0x5a3ff7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x5a3ff7` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5a3ff7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5a3ffa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x5a3ffc` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x10000068, 4), (const, 0x8, 4)` | Integer addition |
| 78 | `0x5a3ffc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x5a3ffc` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5a3ffc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5a4003` | **CBRANCH** | `` | `(ram, 0x5a400b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5a4003` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x5a4005` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 84 | `0x5a4005` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 85 | `0x5a4005` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 86 | `0x5a4005` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x5a4007` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x10000068, 4), (const, 0x10, 4)` | Integer addition |
| 88 | `0x5a4007` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x5a4007` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5a4007` | **COPY** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 91 | `0x5a4007` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5a4011` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (unique, 0x1000006d, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x5a4015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5a4015` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x5a4018` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 96 | `0x5a4019` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5a4022` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 98 | `0x5a4022` | **CBRANCH** | `` | `(ram, 0x5a3f90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x5a402b` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x5a402d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 101 | `0x5a402d` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |