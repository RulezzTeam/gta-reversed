# P-code Listing: `thunk_FUN_015628a0`

> **Function:** `thunk_FUN_015628a0` | **Entry:** `0x46a9c0` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| char | char | — |
| bool | bool | — |
| int | int | — |
| undefined1 | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15628a1` | **COPY** | `(unique, 0x10000026, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x15628a3` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x15628a5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x15628a5` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000026, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x15628a7` | **CBRANCH** | `` | `(ram, 0x15628c5, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x15628af` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 6 | `0x15628af` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 7 | `0x15628af` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 8 | `0x15628af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 9 | `0x15628af` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x15628b4` | **CBRANCH** | `` | `(ram, 0x15628ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x15628b6` | **COPY** | `(unique, 0x10000025, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x15628b8` | **BRANCH** | `` | `(ram, 0x15628bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x15628ba` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 14 | `0x15628ba` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x15628ba` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000038, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x15628ba` | **CAST** | `(unique, 0x10000038, 1)` | `(register, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x15628bc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x46, 1)` | Unsigned integer less-than (<) |
| 18 | `0x15628bc` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x15628bc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x15628bc` | **MULTIEQUAL** | `(unique, 0x10000023, 1)` | `(unique, 0x10000025, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x15628bf` | **CBRANCH** | `` | `(ram, 0x15628a5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x15628c3` | **CBRANCH** | `` | `(ram, 0x156290a, 1), (unique, 0x10000023, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x15628c5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x15628cc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 25 | `0x15628cc` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 26 | `0x15628cc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x15628d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 2)` | Store value to memory address |
| | | | | | |
| 28 | `0x15628de` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x15628e1` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000003d, 4)` | Integer subtraction |
| 30 | `0x15628e1` | **CAST** | `(unique, 0x1000003d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x15628e3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x15628e3` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 33 | `0x15628e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 34 | `0x15628e7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x15628e9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x15628e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 37 | `0x15628ec` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x15628ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x15628ef` | **CBRANCH** | `` | `(ram, 0x15628e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x15628fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000041, 4), (stack, 0xc, 1)` | Store value to memory address |
| 41 | `0x15628fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x15628fb` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x15628fe` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x10000045, 4), (const, 0x3, 4)` | Integer addition |
| 44 | `0x15628fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 45 | `0x15628fe` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 46 | `0x15628fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x1562902` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4), (const, 0x1, 1)` | Store value to memory address |
| 48 | `0x1562902` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x1562902` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1562906` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000051, 4), (const, 0x40a...` | Store value to memory address |
| 51 | `0x1562906` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x1562906` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x156290b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |