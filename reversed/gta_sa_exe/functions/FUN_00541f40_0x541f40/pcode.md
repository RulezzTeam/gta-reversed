# P-code Listing: `FUN_00541f40`

> **Function:** `FUN_00541f40` | **Entry:** `0x541f40` | **Total ops:** 13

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541f44` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0x4, 4)` | Test whether floating-point value is NaN |
| 1 | `0x541f44` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than |
| 2 | `0x541f44` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x4, 4), (const, 0x3727c5ac, 4)` | Floating-point equality comparison |
| | | | | | |
| 3 | `0x541f4c` | **INT_NOTEQUAL** | `(unique, 0x10000009, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x541f4f` | **CBRANCH** | `` | `(ram, 0x541f5c, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 5 | `0x541f4f` | **BOOL_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000014, 1), (unique, 0x10000009, 1)` | Boolean AND |
| 6 | `0x541f4f` | **BOOL_NEGATE** | `(unique, 0x10000014, 1)` | `(unique, 0x52b00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 7 | `0x541f51` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(const, 0x3727c5ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x541f5b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x541f5b` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x541f60` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x541f65` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x541f65` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |