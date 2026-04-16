# P-code Listing: `__set_osfhnd`

> **Function:** `__set_osfhnd` | **Entry:** `0x146e79d` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef intptr_t int | typedef intptr_t int | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146e7a1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000004b, 4), (ram, 0x427c44, 4)` | Unsigned integer less-than (<) |
| 1 | `0x146e7a1` | **CAST** | `(unique, 0x1000004b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x146e7a9` | **CBRANCH** | `` | `(ram, 0x146e7fd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x146e7ad` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x146e7b2` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x146e7b5` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x427c60, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x146e7b5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000043, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x146e7bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x146e7be` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x146e7c1` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 10 | `0x146e7c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x146e7c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 12 | `0x146e7c1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x146e7c5` | **CBRANCH** | `` | `(ram, 0x146e7fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x146e7f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x146e7f5` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 16 | `0x146e7f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 17 | `0x146e7f5` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x146e7f5` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x146e7f5` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x146e7f5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x146e811` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 22 | `0x146e811` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 23 | `0x146e811` | **COPY** | `(ram, 0x4276b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x146e811` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 25 | `0x146e811` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x146e813` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x146e813` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 28 | `0x146e813` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 29 | `0x146e813` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 30 | `0x146e813` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 31 | `0x146e813` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 32 | `0x146e813` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 33 | `0x146e813` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |