# P-code Listing: `FUN_004e4470`

> **Function:** `FUN_004e4470` | **Entry:** `0x4e4470` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| short | short | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4475` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x4e4479` | **CBRANCH** | `` | `(ram, 0x4e44dd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e4480` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 2), (const, 0x168, 2)` | Signed integer less-than (<) |
| 3 | `0x4e4480` | **CBRANCH** | `` | `(ram, 0x4e44dd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4e4487` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (stack, 0x8, 2)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x4e448a` | **CBRANCH** | `` | `(ram, 0x4e44dd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4e4490` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 2), (const, 0x6, 2)` | Signed integer less-than (<) |
| 7 | `0x4e4490` | **CBRANCH** | `` | `(ram, 0x4e44dd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4e4497` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4e4499` | **INT_NOTEQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0x1000001d, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 10 | `0x4e4499` | **SUBPIECE** | `(register, 0x0, 2)` | `(ram, 0x8c6a68, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x4e449d` | **CBRANCH** | `` | `(ram, 0x4e44b9, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4e449d` | **MULTIEQUAL** | `(unique, 0x10000017, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4e449d` | **MULTIEQUAL** | `(unique, 0x10000019, 4)` | `(unique, 0x1000003c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4e449d` | **MULTIEQUAL** | `(unique, 0x1000001d, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4e449d` | **COPY** | `(unique, 0x1000003c, 4)` | `(ram, 0x8c6a68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4e44a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (stack, 0x4, 2)` | Integer inequality comparison (!=) |
| 17 | `0x4e44a0` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x10000019, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x4e44a3` | **CBRANCH** | `` | `(ram, 0x4e44b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4e44a5` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x10000017, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 20 | `0x4e44a6` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 21 | `0x4e44ac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x4e44ac` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4e44ac` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0x8c6a68, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x4e44ac` | **INT_MULT** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 25 | `0x4e44ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4), (unique, 0x1000002c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4e44b9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000017, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x4e44c1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x4e44c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 29 | `0x4e44c1` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0x8c6a68, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x4e44c1` | **INT_MULT** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 31 | `0x4e44c1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4), (unique, 0x10000034, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x4e44c9` | **CBRANCH** | `` | `(ram, 0x4e44dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4e44cb` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x4e44ce` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 35 | `0x4e44ce` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 36 | `0x4e44d1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 37 | `0x4e44d1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000028, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 38 | `0x4e44d1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 39 | `0x4e44d1` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| 40 | `0x4e44d1` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0x8c6a6a, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x4e44d1` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4e44da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 43 | `0x4e44da` | **COPY** | `(ram, 0x8c6a68, 4)` | `(ram, 0x8c6a68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4e44dd` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x4e44e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 46 | `0x4e44e2` | **COPY** | `(ram, 0x8c6a68, 4)` | `(ram, 0x8c6a68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |