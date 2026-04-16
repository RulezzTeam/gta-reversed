# P-code Listing: `FUN_00807e50`

> **Function:** `FUN_00807e50` | **Entry:** `0x807e50` | **Total ops:** 96

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x807e5c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x807e5c` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x807e5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x807e5c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x807e60` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x20, 4)` | Integer addition |
| 5 | `0x807e60` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 6 | `0x807e60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 7 | `0x807e60` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x807e64` | **LOAD** | `(unique, 0x10000035, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 9 | `0x807e64` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x807e66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x807e68` | **CBRANCH** | `` | `(ram, 0x807e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x807e6a` | **LOAD** | `(unique, 0x10000039, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 13 | `0x807e6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 14 | `0x807e6a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x807e6c` | **CBRANCH** | `` | `(ram, 0x807e7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x807e6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 17 | `0x807e6e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x807e6e` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x807e6e` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x807e70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 21 | `0x807e70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x807e70` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x807e70` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x807e70` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x807e73` | **LOAD** | `(unique, 0x1000005d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x807e73` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x807e73` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x807e76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 29 | `0x807e76` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x807e76` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x807e76` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x807e76` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x807e79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 34 | `0x807e79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x807e79` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x807e79` | **CAST** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x807e7b` | **BRANCH** | `` | `(ram, 0x807e8d, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x807e7d` | **LOAD** | `(unique, 0x1000003d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x807e7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x807e7d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x807e80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 42 | `0x807e80` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x807e80` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x807e80` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x807e82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 46 | `0x807e82` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x807e82` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x807e82` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x807e82` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x807e85` | **LOAD** | `(unique, 0x10000049, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x807e85` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x807e85` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x807e88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 54 | `0x807e88` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x807e88` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x807e88` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x807e8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 58 | `0x807e8a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x807e8a` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x807e8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x807e8a` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x807e8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 63 | `0x807e8d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x807e8d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x807e8d` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x807e8d` | **MULTIEQUAL** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (ram, 0xc9bc58, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x807e8d` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x807e8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 69 | `0x807e8f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x807e8f` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x807e8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x807e8f` | **CAST** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x807e92` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x807e92` | **MULTIEQUAL** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (ram, 0xc9bc58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x807e9e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x24, 4)` | Integer addition |
| 76 | `0x807e9e` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 77 | `0x807e9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 78 | `0x807e9e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x807e9e` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x807e9e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x807eae` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x20, 4)` | Integer addition |
| 82 | `0x807eae` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 83 | `0x807eae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 84 | `0x807eae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x807eae` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x807eae` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x807ebd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x8, 4)` | Integer addition |
| 88 | `0x807ebd` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 89 | `0x807ebd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x807ebd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x807ebd` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x807ebd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x807ec5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 94 | `0x807ec5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 95 | `0x807ec5` | **COPY** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |