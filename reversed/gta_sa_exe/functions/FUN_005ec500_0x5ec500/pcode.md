# P-code Listing: `FUN_005ec500`

> **Function:** `FUN_005ec500` | **Entry:** `0x5ec500` | **Total ops:** 91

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ec500` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x5ec500` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5ec500` | **COPY** | `(unique, 0x1000006e, 4)` | `(ram, 0xc09864, 4)` | Direct copy/assignment of a value |
| 3 | `0x5ec500` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5ec507` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5ec50a` | **CBRANCH** | `` | `(ram, 0x5ec510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5ec50c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5ec50e` | **BRANCH** | `` | `(ram, 0x5ec526, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x5ec510` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 9 | `0x5ec510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5ec510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5ec513` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x5ec51c` | **INT_SDIV** | `(unique, 0x10000034, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 13 | `0x5ec526` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x5ec526` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5ec52a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 16 | `0x5ec52a` | **CBRANCH** | `` | `(ram, 0x5ec53f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5ec52c` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x5ec52c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5ec52c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5ec533` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 21 | `0x5ec533` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 22 | `0x5ec533` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5ec533` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x5ec535` | **CBRANCH** | `` | `(ram, 0x5ec547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5ec537` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x5ec538` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5ec53d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 28 | `0x5ec53d` | **CBRANCH** | `` | `(ram, 0x5ec533, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5ec53f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5ec544` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x5ec544` | **COPY** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4)` | Direct copy/assignment of a value |
| 32 | `0x5ec544` | **COPY** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5ec547` | **LOAD** | `(unique, 0x1000006a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x5ec547` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5ec547` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000006a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x5ec54a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x5ec54c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5ec54c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 39 | `0x5ec54c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x5ec54f` | **CBRANCH** | `` | `(ram, 0x5ec59b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5ec55d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc09860, 4), (ram, 0xc09864, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x5ec55f` | **CBRANCH** | `` | `(ram, 0x5ec59b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5ec55f` | **COPY** | `(unique, 0x10000072, 4)` | `(ram, 0xc09860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5ec561` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 45 | `0x5ec561` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 46 | `0x5ec561` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000072, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x5ec563` | **CBRANCH** | `` | `(ram, 0x5ec576, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5ec565` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5ec568` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (ram, 0xc09864, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x5ec56a` | **CBRANCH** | `` | `(ram, 0x5ec561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5ec56c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000082, 4), (const, 0x1, 1)` | Store value to memory address |
| 52 | `0x5ec56c` | **INDIRECT** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5ec56c` | **INDIRECT** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5ec56c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5ec56c` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5ec573` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x5ec573` | **COPY** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4)` | Direct copy/assignment of a value |
| 58 | `0x5ec573` | **COPY** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5ec576` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5ec579` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (ram, 0xc09864, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x5ec57b` | **CBRANCH** | `` | `(ram, 0x5ec592, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5ec57d` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008a, 4)` | Integer subtraction |
| 63 | `0x5ec57d` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 64 | `0x5ec57d` | **CAST** | `(unique, 0x1000008a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5ec580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 66 | `0x5ec580` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5ec580` | **MULTIEQUAL** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (ram, 0xc09860, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5ec580` | **MULTIEQUAL** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (ram, 0xc09864, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x5ec582` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x8, 4), (unique, 0x1000008e, 4)` | Integer addition |
| 70 | `0x5ec582` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 71 | `0x5ec582` | **INDIRECT** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5ec582` | **INDIRECT** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5ec582` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 74 | `0x5ec582` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5ec585` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x5ec588` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x1000006e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x5ec58a` | **CBRANCH** | `` | `(ram, 0x5ec580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5ec592` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(ram, 0xc09864, 4), (ram, 0xc09864, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5ec592` | **MULTIEQUAL** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (ram, 0xc09860, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5ec592` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5ec59b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000096, 4), (const, 0x1, 1)` | Store value to memory address |
| 82 | `0x5ec59b` | **INDIRECT** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5ec59b` | **MULTIEQUAL** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (ram, 0xc09860, 4), (ram, 0xc09860, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5ec59b` | **INDIRECT** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5ec59b` | **MULTIEQUAL** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (ram, 0xc09864, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5ec59b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5ec59b` | **CAST** | `(unique, 0x10000096, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5ec5a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x5ec5a2` | **COPY** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4)` | Direct copy/assignment of a value |
| 90 | `0x5ec5a2` | **COPY** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |