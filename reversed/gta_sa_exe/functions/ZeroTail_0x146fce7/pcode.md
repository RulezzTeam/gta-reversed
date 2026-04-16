# P-code Listing: `__ZeroTail`

> **Function:** `__ZeroTail` | **Entry:** `0x146fce7` | **Total ops:** 27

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
| 0 | `0x146fcef` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Signed integer division |
| 1 | `0x146fcef` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 2 | `0x146fcf4` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x1f, 1), (unique, 0x1000001e, 1)` | Integer subtraction |
| | | | | | |
| 3 | `0x146fcf9` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 4 | `0x146fcf9` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0xffffffff, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 5 | `0x146fcf9` | **SUBPIECE** | `(unique, 0x1000001e, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x146fcff` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 7 | `0x146fd01` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x146fd01` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 9 | `0x146fd01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 10 | `0x146fd01` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise AND |
| 11 | `0x146fd01` | **INT_NOTEQUAL** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x146fd01` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x146fd04` | **CBRANCH** | `` | `(ram, 0x146fd0f, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 14 | `0x146fd04` | **MULTIEQUAL** | `(unique, 0x1000002a, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x146fd04` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(unique, 0xae400, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x146fd06` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x146fd08` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x146fd09` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x146fd09` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 20 | `0x146fd09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 21 | `0x146fd09` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x146fd0f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000002a, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 23 | `0x146fd13` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 24 | `0x146fd13` | **CBRANCH** | `` | `(ram, 0x146fd09, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x146fd17` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x146fd18` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |