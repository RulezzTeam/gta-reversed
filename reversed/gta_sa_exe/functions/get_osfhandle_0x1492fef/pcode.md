# P-code Listing: `__get_osfhandle`

> **Function:** `__get_osfhandle` | **Entry:** `0x1492fef` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| intptr_t * | intptr_t | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1492ff3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000000a, 4), (ram, 0x10015e20, 4)` | Unsigned integer less-than (<) |
| 1 | `0x1492ff3` | **CAST** | `(unique, 0x1000000a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1492ff9` | **CBRANCH** | `` | `(ram, 0x1493016, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1492ffd` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x1493000` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x1493000` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000002, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x1493000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000000e, 4)` | Load value from memory address |
| 7 | `0x1493000` | **PTRSUB** | `(unique, 0x10000002, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x1493000` | **CAST** | `(unique, 0x1000000e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1493007` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x149300a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 11 | `0x149300a` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x149300a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x149300d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000016, 4)` | Load value from memory address |
| 14 | `0x149300d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x149300d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x149300d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x149300d` | **CAST** | `(unique, 0x10000016, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1493011` | **CBRANCH** | `` | `(ram, 0x1493016, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1493013` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 20 | `0x1493013` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1493015` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x1493015` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 23 | `0x1493015` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 24 | `0x1493015` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1493016` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x149301d` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1493027` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x149302a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x149302a` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 30 | `0x149302a` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 31 | `0x149302a` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |