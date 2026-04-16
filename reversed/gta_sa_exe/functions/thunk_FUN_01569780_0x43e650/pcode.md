# P-code Listing: `thunk_FUN_01569780`

> **Function:** `thunk_FUN_01569780` | **Entry:** `0x43e650` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1569788` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(ram, 0x96a7c0, 4), (const, 0x32, 4)` | Integer addition |
| 1 | `0x1569788` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1569788` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x156978b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x156978d` | **CBRANCH** | `` | `(ram, 0x15697c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x156978f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 6 | `0x156978f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x1569792` | **CBRANCH** | `` | `(ram, 0x15697c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1569794` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x1569794` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x1569797` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x1569799` | **CBRANCH** | `` | `(ram, 0x15697c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x15697a2` | **INT_XOR** | `(unique, 0x1000001c, 4)` | `(ram, 0x156054c, 4), (const, 0xec1befe9, 4)` | Bitwise exclusive OR |
| 13 | `0x15697a2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x15697a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x15697ae` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 16 | `0x15697ae` | **CBRANCH** | `` | `(ram, 0x15697c3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x15697b0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 18 | `0x15697b0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000014, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 19 | `0x15697b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000020, 4)` | Load value from memory address |
| 20 | `0x15697b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x96a7c0, 4)` | Integer equality comparison (==) |
| 21 | `0x15697b0` | **PTRSUB** | `(unique, 0x10000014, 4)` | `(const, 0x0, 4), (const, 0x96a71c, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x15697b0` | **CAST** | `(unique, 0x10000020, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x15697b7` | **CBRANCH** | `` | `(ram, 0x15697c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x15697b9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x15697b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000010, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 26 | `0x15697b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000024, 4)` | Load value from memory address |
| 27 | `0x15697b9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 28 | `0x15697b9` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0x96a718, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x15697b9` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x15697c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x15697c0` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 32 | `0x15697c0` | **COPY** | `(ram, 0x156054c, 4)` | `(ram, 0x156054c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x15697c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x15697c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x15697c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x15697c3` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 37 | `0x15697c3` | **COPY** | `(ram, 0x156054c, 4)` | `(ram, 0x156054c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |