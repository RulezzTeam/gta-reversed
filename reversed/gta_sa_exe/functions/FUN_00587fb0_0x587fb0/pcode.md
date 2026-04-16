# P-code Listing: `FUN_00587fb0`

> **Function:** `FUN_00587fb0` | **Entry:** `0x587fb0` | **Total ops:** 84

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
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587fb6` | **COPY** | `(ram, 0xba8304, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x587fbc` | **COPY** | `(ram, 0xba8300, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x587fc2` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xba870c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x587fd1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x587fd1` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x587fd1` | **MULTIEQUAL** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (ram, 0xba8304, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x587fd6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xba870b, 4), (unique, 0x10000068, 4)` | Signed integer less-than (<) |
| 7 | `0x587fd6` | **CBRANCH** | `` | `(ram, 0x587ff2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 8 | `0x587fd6` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x587fdd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000006c, 4), (const, 0xbaa264, 4)` | Signed integer less-than (<) |
| 10 | `0x587fdd` | **CBRANCH** | `` | `(ram, 0x587ff2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 11 | `0x587fdd` | **CAST** | `(unique, 0x1000006c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x587fdf` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 13 | `0x587fdf` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 14 | `0x587fdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000074, 4), (unique, 0xa1...` | Store value to memory address |
| 15 | `0x587fdf` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x587fdf` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x587fdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x587fdf` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 19 | `0x587fdf` | **CAST** | `(unique, 0x10000074, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x587fe3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (const, 0x3f8...` | Store value to memory address |
| 21 | `0x587fe3` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x587fe3` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x587fe3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x587fe3` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x587fe6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 2)` | Store value to memory address |
| 26 | `0x587fe6` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x587fe6` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x587fe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x587fe9` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x587fe9` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x587fe9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x587fe9` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x587fec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000080, 4), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x587fec` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x587fec` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x587fec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x587fec` | **CAST** | `(unique, 0x10000080, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x587fef` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (const, 0x9, 4)` | Integer addition |
| 39 | `0x587fef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 40 | `0x587fef` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x587fef` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x587fef` | **CAST** | `(unique, 0x10000084, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 43 | `0x587fef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x587ff2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 45 | `0x587ff2` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x587ff2` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x587ff2` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x587ff2` | **MULTIEQUAL** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (ram, 0xba8304, 4), (ram, 0xba8304, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x587ff2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x587ff6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x587ffe` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000008c, 4), (const, 0xbaa264, 4)` | Signed integer less-than (<) |
| 52 | `0x587ffe` | **CBRANCH** | `` | `(ram, 0x587fd1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 53 | `0x587ffe` | **CAST** | `(unique, 0x1000008c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x588000` | **COPY** | `(ram, 0xba8314, 4)` | `(const, 0x43af0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x58800a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x588010` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x588010` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x588010` | **MULTIEQUAL** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (ram, 0xba8304, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x588010` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x588011` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x58801b` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 62 | `0x58801b` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58801b` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58801b` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58801b` | **COPY** | `(unique, 0x1000003c, 4)` | `(const, 0x866b98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x588020` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x588025` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x7600, 4)` | Direct function call |
| 68 | `0x588025` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x588025` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x588025` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x58802d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 72 | `0x58802d` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58802d` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58802d` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58802d` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0xba8478, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x58802d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000040, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x588034` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x58803b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x90, 4)` | Signed integer less-than (<) |
| 79 | `0x58803b` | **CBRANCH** | `` | `(ram, 0x588010, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x588041` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 81 | `0x588041` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 82 | `0x588041` | **COPY** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4)` | Direct copy/assignment of a value |
| 83 | `0x588041` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |