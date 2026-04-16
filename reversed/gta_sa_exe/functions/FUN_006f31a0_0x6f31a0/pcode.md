# P-code Listing: `FUN_006f31a0`

> **Function:** `FUN_006f31a0` | **Entry:** `0x6f31a0` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004039a7` | `0x4039a7` | — | [method.md](../FUN_004039a7_0x4039a7/method.md) | No |
| `FUN_006f2e50` | `0x6f2e50` | — | [method.md](../FUN_006f2e50_0x6f2e50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f31a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6f31a7` | **CBRANCH** | `` | `(ram, 0x6f31bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6f31aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4039a7, 8)` | Direct function call |
| 3 | `0x6f31aa` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 4 | `0x6f31aa` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6f31aa` | **COPY** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6f31be` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6f31c0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc27aed, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x6f31c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9 | `0x6f31c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x6f31c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6f31c5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x6f31c8` | **CBRANCH** | `` | `(ram, 0x6f31da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6f31ca` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x6f31cd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x6f31d3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000054, 4), (const, 0xc2b96d, 4)` | Signed integer less-than (<) |
| 16 | `0x6f31d3` | **CBRANCH** | `` | `(ram, 0x6f31c5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6f31d3` | **CAST** | `(unique, 0x10000054, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6f31d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6f31d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x6f31d9` | **COPY** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6f3227` | **CALL** | `` | `(ram, 0x6f2e50, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 22 | `0x6f3227` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x6f322c` | **INT_ADD** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 24 | `0x6f3232` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6f3235` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x6f3235` | **COPY** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |