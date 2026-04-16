# P-code Listing: `FUN_012a9e20`

> **Function:** `FUN_012a9e20` | **Entry:** `0x12a9e20` | **Total ops:** 11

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
| 0 | `0x12a9e27` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x10000034, 4)` | Integer subtraction |
| 1 | `0x12a9e27` | **CAST** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x12a9e2a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 3 | `0x12a9e33` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 4 | `0x12a9e3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115be10, 8), (stack, 0xc, 4), (stack, 0x4, 4), (r...` | Direct function call |
| | | | | | |
| 5 | `0x12a9e4a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x12a9e4a` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000038, 4), (unique, 0x6a00, 4)` | Integer addition |
| 7 | `0x12a9e4a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 8 | `0x12a9e4a` | **CAST** | `(unique, 0x10000038, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 9 | `0x12a9e4a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x12a9e50` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |