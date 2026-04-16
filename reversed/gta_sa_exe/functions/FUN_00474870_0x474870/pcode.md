# P-code Listing: `FUN_00474870`

> **Function:** `FUN_00474870` | **Entry:** `0x474870` | **Total ops:** 18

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
| 0 | `0x474876` | **INT2FLOAT** | `(unique, 0x1000001b, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 1 | `0x47487c` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x47487e` | **CBRANCH** | `` | `(ram, 0x474886, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x474880` | **FLOAT_ADD** | `(unique, 0x1000000f, 4)` | `(unique, 0x1000001b, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x474886` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0xc60, 4)` | Integer addition |
| 5 | `0x474886` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x474886` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000013, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 7 | `0x474886` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000013, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 8 | `0x474886` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(unique, 0x1000001b, 4), (unique, 0x1000000f, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x474886` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x47488e` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x474891` | **CBRANCH** | `` | `(ram, 0x47489a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x474893` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x474899` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x474899` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x47489a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x47489d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x47489d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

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