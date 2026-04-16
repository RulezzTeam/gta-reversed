# P-code Listing: `FUN_006089f0`

> **Function:** `FUN_006089f0` | **Entry:** `0x6089f0` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x608a02` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 1 | `0x608a02` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc0bbe8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 2 | `0x608a05` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x608a05` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(unique, 0x6c00, 4), (unique, 0x6a00, 4)` | Integer addition |
| 4 | `0x608a05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5 | `0x608a05` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x608a0c` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 7 | `0x608a0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x608a0e` | **CBRANCH** | `` | `(ram, 0x608a17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x608a10` | **INT_NEGATE** | `(register, 0x0, 4)` | `(stack, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 10 | `0x608a12` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x608a14` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x608a14` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(unique, 0x6c00, 4), (unique, 0x6a00, 4)` | Integer addition |
| 13 | `0x608a14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 14 | `0x608a14` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x608a14` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x608a17` | **MULTIEQUAL** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (ram, 0xc0bbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x608a18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x608a18` | **COPY** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |