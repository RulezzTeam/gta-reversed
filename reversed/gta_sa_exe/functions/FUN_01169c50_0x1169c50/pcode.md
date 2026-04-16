# P-code Listing: `FUN_01169c50`

> **Function:** `FUN_01169c50` | **Entry:** `0x1169c50` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `FUN_0115f218` | `0x115f218` | — | [method.md](../FUN_0115f218_0x115f218/method.md) | No |
| `FUN_012a46e0` | `0x12a46e0` | — | [method.md](../FUN_012a46e0_0x12a46e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1169c5c` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0x8, 4), (unique, 0x1000003b...` | Direct function call |
| 1 | `0x1169c5c` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x1547360, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1169c67` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 3 | `0x1169c6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115f218, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x1169c77` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000037, 4), (const, 0x2, 4)` | Integer addition |
| 5 | `0x1169c77` | **INT_MULT** | `(unique, 0x10000037, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x1169c80` | **CALL** | `` | `(ram, 0x12a46e0, 8), (stack, 0x4, 4), (unique, 0x7100, 4)` | Direct function call |
| | | | | | |
| 7 | `0x1169c88` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1169c8e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |