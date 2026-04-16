# P-code Listing: `thunk_FUN_01565130`

> **Function:** `thunk_FUN_01565130` | **Entry:** `0x421770` | **Total ops:** 17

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565135` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969070, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1565137` | **CBRANCH** | `` | `(ram, 0x156514f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1565143` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (ram, 0x969074, 4)` | Integer addition |
| | | | | | |
| 3 | `0x1565146` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (ram, 0x969078, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 4 | `0x156514c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156514e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x156514e` | **COPY** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1)` | Direct copy/assignment of a value |
| 7 | `0x156514e` | **COPY** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4)` | Direct copy/assignment of a value |
| 8 | `0x156514e` | **COPY** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x156515b` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0x969078, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x156515d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x969074, 4)` | Integer addition |
| | | | | | |
| 11 | `0x1565164` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (ram, 0x969078, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 12 | `0x1565166` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1565168` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x1565168` | **COPY** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1)` | Direct copy/assignment of a value |
| 15 | `0x1565168` | **COPY** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4)` | Direct copy/assignment of a value |
| 16 | `0x1565168` | **COPY** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SREM** | Signed integer remainder / modulo |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |