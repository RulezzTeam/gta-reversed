# P-code Listing: `FUN_006f31af`

> **Function:** `FUN_006f31af` | **Entry:** `0x6f31af` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f2e50` | `0x6f2e50` | — | [method.md](../FUN_006f2e50_0x6f2e50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f31af` | **INT_EQUAL** | `(unique, 0x18700, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 1 | `0x6f31af` | **CBRANCH** | `` | `(ram, 0x6f31b9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6f31b7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (const, 0x277, 4)` | Signed integer less-than (<) |
| 3 | `0x6f31b7` | **CBRANCH** | `` | `(ram, 0x6f31bd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6f31b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6f31bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x6f31bc` | **COPY** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6f31be` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6f31c0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc27aed, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x6f31c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 10 | `0x6f31c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x6f31c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6f31c5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x6f31c8` | **CBRANCH** | `` | `(ram, 0x6f31da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6f31ca` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x6f31cd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x6f31d3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000004f, 4), (const, 0xc2b96d, 4)` | Signed integer less-than (<) |
| 17 | `0x6f31d3` | **CBRANCH** | `` | `(ram, 0x6f31c5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6f31d3` | **CAST** | `(unique, 0x1000004f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6f31d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6f31d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x6f31d9` | **COPY** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6f3227` | **CALL** | `` | `(ram, 0x6f2e50, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 23 | `0x6f3227` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x6f322c` | **INT_ADD** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x6f3232` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6f3235` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x6f3235` | **COPY** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |