# P-code Listing: `FUN_00831f4c`

> **Function:** `FUN_00831f4c` | **Entry:** `0x831f4c` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00831d46` | `0x831d46` | — | [method.md](../FUN_00831d46_0x831d46/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x831f59` | **SUBPIECE** | `(stack, 0xffffffffffffffd2, 4)` | `(unique, 0x10000054, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x831f59` | **INT_RIGHT** | `(unique, 0x10000054, 10)` | `(unique, 0x10000068, 10), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x831f59` | **CAST** | `(unique, 0x10000068, 10)` | `(register, 0x1110, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x831f5d` | **INT_AND** | `(unique, 0xad800, 4)` | `(stack, 0xffffffffffffffd2, 4), (const, 0x7fff0000, 4)` | Bitwise AND |
| 4 | `0x831f5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x831f62` | **CBRANCH** | `` | `(ram, 0x831f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x831f64` | **CALL** | `(unique, 0x10000072, 10)` | `(ram, 0x831d46, 8)` | Direct function call |
| 7 | `0x831f64` | **INDIRECT** | `(ram, 0x8e3884, 8)` | `(ram, 0x8e3884, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x831f64` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000072, 10)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x831f6d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 10 | `0x831f6d` | **COPY** | `(ram, 0x8e3884, 8)` | `(ram, 0x8e3884, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x831f75` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1110, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x831f78` | **INT_NOTEQUAL** | `(unique, 0x10000016, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x831f78` | **INT_NOTEQUAL** | `(unique, 0x10000017, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x831f78` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000005e, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x831f78` | **INT_RIGHT** | `(unique, 0x1000005e, 10)` | `(unique, 0x1000007c, 10), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x831f78` | **CAST** | `(unique, 0x1000007c, 10)` | `(register, 0x1110, 10)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x831f7c` | **CBRANCH** | `` | `(ram, 0x831ff7, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 18 | `0x831f7c` | **BOOL_OR** | `(unique, 0x10000051, 1)` | `(unique, 0x10000016, 1), (unique, 0x10000017, 1)` | Boolean OR |
| | | | | | |
| 19 | `0x831fbe` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(ram, 0x8e3884, 8)` | P-code operation |
| 20 | `0x831fbe` | **FLOAT_MULT** | `(stack, 0xffffffffffffffcc, 10)` | `(register, 0x1110, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x831fed` | **CALL** | `(unique, 0x10000086, 10)` | `(ram, 0x831d46, 8), (stack, 0xffffffffffffffcc, 10)` | Direct function call |
| 22 | `0x831fed` | **INDIRECT** | `(ram, 0x8e3884, 8)` | `(ram, 0x8e3884, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x831fed` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000086, 10)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x831ff6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 25 | `0x831ff6` | **COPY** | `(ram, 0x8e3884, 8)` | `(ram, 0x8e3884, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x831ff7` | **FLOAT_DIV** | `(unique, 0xbb300, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point division |
| 27 | `0x831ff7` | **FLOAT_MULT** | `(unique, 0xbb300, 10)` | `(unique, 0xbb300, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| 28 | `0x831ff7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xbb300, 10)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x831ffd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 30 | `0x831ffd` | **COPY** | `(ram, 0x8e3884, 8)` | `(ram, 0x8e3884, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BOOL_OR** | Boolean OR |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |