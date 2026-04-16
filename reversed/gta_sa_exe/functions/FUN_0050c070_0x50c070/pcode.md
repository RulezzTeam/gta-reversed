# P-code Listing: `FUN_0050c070`

> **Function:** `FUN_0050c070` | **Entry:** `0x50c070` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50c070` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 1 | `0x50c070` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x50c070` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x50c070` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x50c076` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x50c07c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 6 | `0x50c07e` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x8, 4), (const, 0x180, 4)` | Integer addition |
| 7 | `0x50c07e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x50c07e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x11, 2)` | Integer inequality comparison (!=) |
| 9 | `0x50c07e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x50c086` | **CBRANCH** | `` | `(ram, 0x50c0b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x50c08c` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x8, 4), (const, 0x184, 4)` | Integer addition |
| 12 | `0x50c08c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x50c08c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x50c092` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x50c094` | **FLOAT_MULT** | `(unique, 0x1000000e, 4)` | `(stack, 0x4, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x50c09a` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x8, 4), (const, 0x184, 4)` | Integer addition |
| 17 | `0x50c09a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x50c09a` | **INT2FLOAT** | `(unique, 0x1000002a, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 19 | `0x50c09a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x50c0a0` | **CBRANCH** | `` | `(ram, 0x50c0a8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x50c0a2` | **FLOAT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x1000002a, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x50c0a8` | **FLOAT_MULT** | `(unique, 0x10000016, 4)` | `(unique, 0x1000001e, 4), (unique, 0x1000000e, 4)` | Floating-point multiplication |
| 23 | `0x50c0a8` | **MULTIEQUAL** | `(unique, 0x1000001e, 4)` | `(unique, 0x1000002a, 4), (unique, 0x10000022, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x50c0aa` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x8, 4), (const, 0x204, 4)` | Integer addition |
| 25 | `0x50c0aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 26 | `0x50c0aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x50c0b0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x50c0b3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x50c0b4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000001, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x50c0c0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x50c0c6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 32 | `0x50c0c8` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 33 | `0x50c0c8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x50c0c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x11, 2)` | Integer equality comparison (==) |
| 35 | `0x50c0c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x50c0d0` | **CBRANCH** | `` | `(ram, 0x50c0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x50c0d6` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x0, 4), (const, 0x184, 4)` | Integer addition |
| 38 | `0x50c0d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x50c0d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x50c0dc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 41 | `0x50c0de` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(stack, 0x4, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x50c0e4` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4), (const, 0x184, 4)` | Integer addition |
| 43 | `0x50c0e4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x50c0e4` | **INT2FLOAT** | `(unique, 0x10000060, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 45 | `0x50c0e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x50c0ea` | **CBRANCH** | `` | `(ram, 0x50c0f2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x50c0ec` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000060, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x50c0f2` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000044, 4)` | Floating-point multiplication |
| 49 | `0x50c0f2` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000058, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x50c0f4` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x0, 4), (const, 0x204, 4)` | Integer addition |
| 51 | `0x50c0f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 52 | `0x50c0f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x50c0fa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |