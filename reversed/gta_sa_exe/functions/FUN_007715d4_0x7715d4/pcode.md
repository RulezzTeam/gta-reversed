# P-code Listing: `FUN_007715d4`

> **Function:** `FUN_007715d4` | **Entry:** `0x7715d4` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007715a8` | `0x7715a8` | — | [method.md](../FUN_007715a8_0x7715a8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7715d8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7715da` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 2 | `0x7715da` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3 | `0x7715da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x7715da` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7715da` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7715dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7715df` | **CBRANCH** | `` | `(ram, 0x7715e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7715e3` | **CALL** | `` | `(ram, 0x7715a8, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 9 | `0x7715e8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x7715e9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x7715ec` | **CBRANCH** | `` | `(ram, 0x7715da, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7715f0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |