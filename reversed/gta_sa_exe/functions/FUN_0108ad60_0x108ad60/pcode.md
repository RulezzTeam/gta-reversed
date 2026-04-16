# P-code Listing: `FUN_0108ad60`

> **Function:** `FUN_0108ad60` | **Entry:** `0x108ad60` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memmove` | `0x115be10` | — | [method.md](../memmove_0x115be10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108ad67` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x10000038, 4)` | Integer subtraction |
| 1 | `0x108ad67` | **CAST** | `(unique, 0x10000038, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x108ad6a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 3 | `0x108ad73` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 4 | `0x108ad84` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(stack, 0xc, 4), (unique, 0x1000002c, 4)` | Integer addition |
| 5 | `0x108ad84` | **INT_MULT** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 6 | `0x108ad84` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x108ad87` | **CALL** | `` | `(ram, 0x115be10, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 8 | `0x108ad92` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |