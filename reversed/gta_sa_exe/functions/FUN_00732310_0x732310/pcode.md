# P-code Listing: `FUN_00732310`

> **Function:** `FUN_00732310` | **Entry:** `0x732310` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort * | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73231d` | **INT_NEGATE** | `(register, 0x8, 2)` | `(stack, 0x8, 2)` | Bitwise NOT (one's complement) |
| | | | | | |
| 1 | `0x73231f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x8d608c, 4), (const, 0x2, 4)` | Integer addition |
| 2 | `0x73231f` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| 3 | `0x73231f` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 4 | `0x73231f` | **INT_AND** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise AND |
| 5 | `0x73231f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 6 | `0x73231f` | **INDIRECT** | `(ram, 0x8d608c, 4)` | `(ram, 0x8d608c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x73231f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x732324` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x732324` | **COPY** | `(ram, 0x8d608c, 4)` | `(ram, 0x8d608c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |