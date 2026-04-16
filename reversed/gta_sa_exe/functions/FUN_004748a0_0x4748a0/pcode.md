# P-code Listing: `FUN_004748a0`

> **Function:** `FUN_004748a0` | **Entry:** `0x4748a0` | **Total ops:** 18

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
| 0 | `0x4748a6` | **INT2FLOAT** | `(unique, 0x1000001b, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 1 | `0x4748ac` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x4748ae` | **CBRANCH** | `` | `(ram, 0x4748b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4748b0` | **FLOAT_ADD** | `(unique, 0x1000000f, 4)` | `(unique, 0x1000001b, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x4748b6` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0xcc0, 4)` | Integer addition |
| 5 | `0x4748b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x4748b6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000013, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 7 | `0x4748b6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000013, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 8 | `0x4748b6` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(unique, 0x1000001b, 4), (unique, 0x1000000f, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4748b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4748be` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x4748c1` | **CBRANCH** | `` | `(ram, 0x4748ca, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4748c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4748c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x4748c9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4748ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4748cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x4748cd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |