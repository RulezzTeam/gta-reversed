# P-code Listing: `FUN_0066d550`

> **Function:** `FUN_0066d550` | **Entry:** `0x66d550` | **Total ops:** 144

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
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66d554` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x66d556` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2 | `0x66d559` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x66d561` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 4 | `0x66d561` | **CBRANCH** | `` | `(ram, 0x66d6aa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x66d56a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x66d56d` | **INT_MULT** | `(unique, 0x1000004d, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer multiplication |
| 7 | `0x66d56d` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x1000004d, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x66d56d` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000051, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x66d575` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x66d57c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000010, 4), (const, 0x51, 4)` | Integer addition |
| 11 | `0x66d57c` | **INT_MULT** | `(unique, 0x10000010, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x66d580` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x7100, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x66d587` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x66d58b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100000ed, 4)` | Integer subtraction |
| 15 | `0x66d58b` | **CAST** | `(unique, 0x100000ed, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x66d58d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x66d58d` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x100000f1, 4)` | Integer addition |
| 18 | `0x66d58d` | **CAST** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x66d59d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x66d5a3` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4), (unique, 0x100000f5, 4)` | Integer subtraction |
| 21 | `0x66d5a3` | **CAST** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x66d5b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x66d5b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x66d5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x66d5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x66d5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x66d5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x66d5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x7400, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x66d5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x7400, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x66d5b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffbc, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x66d5b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x66d5ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x66d5ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x66d5bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x66d5bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x66d5c0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x66d5c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x66d5c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x66d5c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 40 | `0x66d5c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x66d5c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x66d5c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x66d5cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 44 | `0x66d5cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x66d5d6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffbc, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 46 | `0x66d5d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 47 | `0x66d5d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x66d5db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 49 | `0x66d5db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x66d5e4` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x66d5e4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000091, 4), (stack, 0xffffffffffffffc0, 4), ...` | Pointer arithmetic with element-size scaling |
| 52 | `0x66d5e4` | **COPY** | `(unique, 0x100000e9, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x66d5e8` | **LOAD** | `(unique, 0x100000cd, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 54 | `0x66d5e8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000e9, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x66d5e8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000cd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 56 | `0x66d5ea` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7400, 4), (unique, 0x100000f9, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 57 | `0x66d5ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 58 | `0x66d5ea` | **CAST** | `(unique, 0x100000f9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x66d5ed` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x66d5ed` | **CAST** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 61 | `0x66d5ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x66d5ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x66d5f0` | **CBRANCH** | `` | `(ram, 0x66d5e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x66d5f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x66d5f7` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x66d5f7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000a5, 4), (stack, 0xffffffffffffffc0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x66d5fb` | **BRANCH** | `` | `(ram, 0x66d600, 1)` | Unconditional jump to target address |
| 68 | `0x66d5fb` | **COPY** | `(unique, 0x100000e5, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x66d600` | **LOAD** | `(unique, 0x100000d1, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 70 | `0x66d600` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000e5, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x66d600` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000d1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 72 | `0x66d602` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7400, 4), (unique, 0x10000105, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 73 | `0x66d602` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 74 | `0x66d602` | **CAST** | `(unique, 0x10000105, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x66d605` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000109, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x66d605` | **CAST** | `(unique, 0x10000109, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 77 | `0x66d605` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x66d606` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x66d608` | **CBRANCH** | `` | `(ram, 0x66d600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x66d612` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000115, 4)` | Integer subtraction |
| 81 | `0x66d612` | **COPY** | `(unique, 0x100000e1, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 82 | `0x66d612` | **CAST** | `(unique, 0x10000111, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| 83 | `0x66d612` | **CAST** | `(unique, 0x10000115, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x66d614` | **LOAD** | `(unique, 0x100000d5, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 85 | `0x66d614` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000e1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x66d614` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 87 | `0x66d616` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000119, 4), (register, 0x18, 4)` | Integer addition |
| 88 | `0x66d616` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 89 | `0x66d616` | **CAST** | `(unique, 0x10000119, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 90 | `0x66d616` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x66d619` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x10000121, 4), (const, 0x1, 4)` | Integer addition |
| 92 | `0x66d619` | **CAST** | `(unique, 0x10000121, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 93 | `0x66d619` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x66d61a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x66d61c` | **CBRANCH** | `` | `(ram, 0x66d614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x66d61e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x66d623` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000129, 4), (unique, 0x1000012d, 4)` | Integer subtraction |
| 98 | `0x66d623` | **COPY** | `(unique, 0x100000dd, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 99 | `0x66d623` | **CAST** | `(unique, 0x10000129, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 100 | `0x66d623` | **CAST** | `(unique, 0x1000012d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x66d625` | **LOAD** | `(unique, 0x100000d9, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 102 | `0x66d625` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000dd, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x66d625` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000d9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 104 | `0x66d627` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4), (register, 0x8, 4)` | Integer addition |
| 105 | `0x66d627` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 106 | `0x66d627` | **CAST** | `(unique, 0x10000131, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 107 | `0x66d627` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x66d62a` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000139, 4), (const, 0x1, 4)` | Integer addition |
| 109 | `0x66d62a` | **CAST** | `(unique, 0x10000139, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 110 | `0x66d62a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x66d62b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x66d62d` | **CBRANCH** | `` | `(ram, 0x66d625, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x66d633` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x66d637` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 115 | `0x66d637` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x66d639` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 117 | `0x66d639` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 118 | `0x66d63c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x66d63d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x66d63f` | **CBRANCH** | `` | `(ram, 0x66d637, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x66d643` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x66d647` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x66d64b` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000141, 4), (unique, 0x10000145, 4)` | Integer subtraction |
| 124 | `0x66d64b` | **CAST** | `(unique, 0x10000141, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 125 | `0x66d64b` | **CAST** | `(unique, 0x10000145, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x66d650` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 127 | `0x66d650` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x66d652` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x66d652` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 130 | `0x66d655` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x66d656` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x66d658` | **CBRANCH** | `` | `(ram, 0x66d650, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x66d66b` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 134 | `0x66d675` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x66d677` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 136 | `0x66d678` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x66d683` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 138 | `0x66d684` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfffffffd, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x66d687` | **PTRADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfffffff6, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x66d689` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 141 | `0x66d6a1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 142 | `0x66d6a1` | **CBRANCH** | `` | `(ram, 0x66d5b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x66d6ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |