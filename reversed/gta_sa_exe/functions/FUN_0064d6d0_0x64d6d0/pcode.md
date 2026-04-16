# P-code Listing: `FUN_0064d6d0`

> **Function:** `FUN_0064d6d0` | **Entry:** `0x64d6d0` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00645cb0` | `0x645cb0` | — | [method.md](../FUN_00645cb0_0x645cb0/method.md) | No |
| `FUN_0064ac00` | `0x64ac00` | — | [method.md](../FUN_0064ac00_0x64ac00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined3 | undefined3 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64d6d3` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x64d6d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x64d6d3` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x64d6d3` | **INT_RIGHT** | `(unique, 0x10000039, 4)` | `(unique, 0x10000041, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x64d6d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| 5 | `0x64d6d3` | **CAST** | `(unique, 0x10000041, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x64d6d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x64d6d8` | **CBRANCH** | `` | `(ram, 0x64d6e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x64d6da` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x64d6da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x64d6da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x64d6dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x64d6df` | **CBRANCH** | `` | `(ram, 0x64d6e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x64d6df` | **COPY** | `(unique, 0x10000033, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x64d6e1` | **PIECE** | `(register, 0x0, 4)` | `(unique, 0x10000030, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 15 | `0x64d6e1` | **MULTIEQUAL** | `(unique, 0x10000030, 3)` | `(register, 0x1, 3), (unique, 0x10000033, 3)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x64d6e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x64d6e7` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 18 | `0x64d6e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x64d6e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x64d6ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x64d6ec` | **CBRANCH** | `` | `(ram, 0x64d704, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x64d6f6` | **CALL** | `` | `(ram, 0x645cb0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 23 | `0x64d6fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64ac00, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 24 | `0x64d704` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 25 | `0x64d704` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x64d707` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |