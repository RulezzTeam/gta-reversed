# P-code Listing: `FUN_0056eab0`

> **Function:** `FUN_0056eab0` | **Entry:** `0x56eab0` | **Total ops:** 40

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
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56eab0` | **INT2FLOAT** | `(unique, 0x1000003c, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 1 | `0x56eab4` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x10000051, 4), (const, 0x14f, 4)` | Integer addition |
| 2 | `0x56eab4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x56eab4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x56eab4` | **CAST** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x56eab4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x56eabb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x56eac1` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 8 | `0x56eac1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x56eac1` | **FLOAT_ADD** | `(unique, 0x10000004, 4)` | `(unique, 0x1000003c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 10 | `0x56eac1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x56eac7` | **INT2FLOAT** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 12 | `0x56eacf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000004, 4), (unique, 0x10000040, 4)` | Floating-point less-than |
| | | | | | |
| 13 | `0x56ead8` | **CBRANCH** | `` | `(ram, 0x56eade, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x56ead8` | **COPY** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x56eadc` | **BRANCH** | `` | `(ram, 0x56eae2, 1)` | Unconditional jump to target address |
| 16 | `0x56eadc` | **COPY** | `(unique, 0x10000049, 4)` | `(unique, 0x10000004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x56eae2` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 18 | `0x56eae2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x56eae2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000002c, 4)` | Floating-point less-than-or-equal |
| 20 | `0x56eae2` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000049, 4), (unique, 0x1000004d, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x56eae2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x56eaed` | **CBRANCH** | `` | `(ram, 0x56eb00, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x56eaef` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 24 | `0x56eaef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x56eaef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x56eaf7` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 27 | `0x56eaf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 28 | `0x56eaf7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x56eafd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x56eb00` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000040, 4), (unique, 0x10000004, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 31 | `0x56eb09` | **CBRANCH** | `` | `(ram, 0x56eb14, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x56eb0b` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 33 | `0x56eb0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 34 | `0x56eb0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x56eb11` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0x56eb1a` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 37 | `0x56eb1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 38 | `0x56eb1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x56eb20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |