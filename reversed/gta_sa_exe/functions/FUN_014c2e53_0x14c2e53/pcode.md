# P-code Listing: `FUN_014c2e53`

> **Function:** `FUN_014c2e53` | **Entry:** `0x14c2e53` | **Total ops:** 23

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
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c2e60` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0x10009dec, 4), (const, 0x14, 4)` | Integer multiplication |
| 1 | `0x14c2e60` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x10009df0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2 | `0x14c2e60` | **COPY** | `(unique, 0x1000000a, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14c2e63` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 4 | `0x14c2e63` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000000a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x14c2e65` | **CBRANCH** | `` | `(ram, 0x14c2e7b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14c2e6b` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x14c2e6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x14c2e6b` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 9 | `0x14c2e6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14c2e6e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000012, 4), (const, 0x100000, 4)` | Unsigned integer less-than (<) |
| 11 | `0x14c2e6e` | **CAST** | `(unique, 0x10000012, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x14c2e74` | **CBRANCH** | `` | `(ram, 0x14c2e7d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x14c2e76` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 14 | `0x14c2e79` | **BRANCH** | `` | `(ram, 0x14c2e63, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x14c2e7d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x14c2e7d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x14c2e7d` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 18 | `0x14c2e7d` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 19 | `0x14c2e7d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x14c2e7d` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 21 | `0x14c2e7d` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 22 | `0x14c2e7d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |