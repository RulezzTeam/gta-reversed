# P-code Listing: `FUN_00681a00`

> **Function:** `FUN_00681a00` | **Entry:** `0x681a00` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x681a04` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1 | `0x681a04` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2 | `0x681a04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3 | `0x681a04` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x681a07` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x681a09` | **INT_NOTEQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0x1000000e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x681a0b` | **CBRANCH** | `` | `(ram, 0x681a20, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 7 | `0x681a0b` | **MULTIEQUAL** | `(unique, 0x1000001f, 4)` | `(unique, 0x10000017, 4), (unique, 0x1000001b, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x681a0b` | **MULTIEQUAL** | `(unique, 0x10000012, 4)` | `(unique, 0x10000023, 4), (unique, 0x10000027, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x681a0b` | **COPY** | `(unique, 0x10000017, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 10 | `0x681a0b` | **COPY** | `(unique, 0x1000000e, 4)` | `(unique, 0x1000001f, 4)` | Direct copy/assignment of a value |
| 11 | `0x681a0b` | **COPY** | `(unique, 0x10000023, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x681a10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000000e, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x681a14` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 14 | `0x681a14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x681a14` | **CALLIND** | `(unique, 0x10000033, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x681a14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| 17 | `0x681a14` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x681a1b` | **COPY** | `(unique, 0x1000001b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x681a1b` | **COPY** | `(unique, 0x10000027, 4)` | `(unique, 0x1000000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x681a20` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x681a20` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000012, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |