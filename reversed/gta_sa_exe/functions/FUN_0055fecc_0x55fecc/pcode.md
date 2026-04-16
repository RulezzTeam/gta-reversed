# P-code Listing: `FUN_0055fecc`

> **Function:** `FUN_0055fecc` | **Entry:** `0x55fecc` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55fecc` | **CBRANCH** | `` | `(ram, 0x55fed3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x55fece` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 2 | `0x55fecf` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 3 | `0x55fed2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x55fed3` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 5 | `0x55fed3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x55fed4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x55fed7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 8 | `0x55fed9` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000006, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 9 | `0x55fed9` | **CAST** | `(unique, 0x10000006, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x55fedc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x15, 4)` | Integer addition |
| | | | | | |
| 11 | `0x55fedf` | **COPY** | `(ram, 0xb79e40, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x55fee8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x55feea` | **COPY** | `(ram, 0xb79e44, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x55fef0` | **COPY** | `(ram, 0xb7c484, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x55fefa` | **COPY** | `(ram, 0xb79e3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x55ff04` | **CBRANCH** | `` | `(ram, 0x55ff10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x55ff06` | **COPY** | `(ram, 0xb79e3c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x55ff10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x55ff10` | **COPY** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4)` | Direct copy/assignment of a value |
| 20 | `0x55ff10` | **MULTIEQUAL** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (ram, 0xb79e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x55ff10` | **COPY** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4)` | Direct copy/assignment of a value |
| 22 | `0x55ff10` | **COPY** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4)` | Direct copy/assignment of a value |
| 23 | `0x55ff10` | **COPY** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |