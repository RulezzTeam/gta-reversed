# P-code Listing: `FUN_00718770`

> **Function:** `FUN_00718770` | **Entry:** `0x718770` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718774` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x718776` | **CBRANCH** | `` | `(ram, 0x71877a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x718778` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x71877a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71aca, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 4 | `0x71877a` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x718781` | **INT_SEXT** | `(register, 0x4, 4)` | `(ram, 0xc71acc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x718788` | **CBRANCH** | `` | `(ram, 0x7187a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x71878a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xd2, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x718790` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x718793` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000018, 4), (unique, 0x10000020, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 10 | `0x718793` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11 | `0x718793` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000025, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x718793` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0xc718b0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x718793` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 14 | `0x718793` | **CAST** | `(unique, 0x10000025, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x71879f` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 16 | `0x7187a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 17 | `0x7187a3` | **COPY** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1)` | Direct copy/assignment of a value |
| 18 | `0x7187a3` | **COPY** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7187a4` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xd2, 4)` | Integer multiplication |
| | | | | | |
| 20 | `0x7187aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7187aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x7187aa` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000024, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x7187aa` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xc71981, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x7187aa` | **CAST** | `(unique, 0x10000024, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7187b5` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 26 | `0x7187b9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 27 | `0x7187b9` | **COPY** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1)` | Direct copy/assignment of a value |
| 28 | `0x7187b9` | **COPY** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |