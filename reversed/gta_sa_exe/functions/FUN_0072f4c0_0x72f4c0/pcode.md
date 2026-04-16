# P-code Listing: `FUN_0072f4c0`

> **Function:** `FUN_0072f4c0` | **Entry:** `0x72f4c0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72f4c9` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 1 | `0x72f4cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x72f4d3` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000018, 4), (stack, 0x8, 4)` | Integer addition |
| 3 | `0x72f4d3` | **CAST** | `(unique, 0x10000018, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x72f4d9` | **INT_SUB** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 5 | `0x72f4da` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 6 | `0x72f4dc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x72f4de` | **INT_SUB** | `(unique, 0x1000001c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer subtraction |
| 8 | `0x72f4de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 9 | `0x72f4de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x72f4e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |