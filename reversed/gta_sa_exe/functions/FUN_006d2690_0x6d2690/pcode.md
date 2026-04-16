# P-code Listing: `FUN_006d2690`

> **Function:** `FUN_006d2690` | **Entry:** `0x6d2690` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00732370` | `0x732370` | — | [method.md](../FUN_00732370_0x732370/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2696` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732370, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x6d269e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x6d269e` | **INT_AND** | `(unique, 0x10000016, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x6d26a0` | **CBRANCH** | `` | `(ram, 0x6d26bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6d26a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732370, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x6d26ac` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x6d26b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6d26b7` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 8 | `0x6d26b9` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 9 | `0x6d26bc` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 10 | `0x6d26bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 11 | `0x6d26bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6d26bf` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6d26c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |