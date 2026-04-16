# P-code Listing: `__get_osfhandle`

> **Function:** `__get_osfhandle` | **Entry:** `0x146e88e` | **Total ops:** 30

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
| intptr_t * | intptr_t | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146e892` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000000e, 4), (ram, 0x427c44, 4)` | Unsigned integer less-than (<) |
| 1 | `0x146e892` | **CAST** | `(unique, 0x1000000e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x146e898` | **CBRANCH** | `` | `(ram, 0x146e8b5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x146e89c` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x146e89f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x146e89f` | **PTRSUB** | `(unique, 0x10000002, 4)` | `(const, 0x0, 4), (const, 0x427c60, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x146e89f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000002, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x146e8a6` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x146e8a9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 9 | `0x146e8a9` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 10 | `0x146e8a9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x146e8ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000016, 4)` | Load value from memory address |
| 12 | `0x146e8ac` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x146e8ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x146e8ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x146e8ac` | **CAST** | `(unique, 0x10000016, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x146e8b0` | **CBRANCH** | `` | `(ram, 0x146e8b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x146e8b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 18 | `0x146e8b2` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x146e8b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x146e8b4` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 21 | `0x146e8b4` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 22 | `0x146e8b4` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x146e8b5` | **COPY** | `(ram, 0x4276b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x146e8bc` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x146e8c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x146e8c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x146e8c9` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 28 | `0x146e8c9` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 29 | `0x146e8c9` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |