# P-code Listing: `FUN_00537290`

> **Function:** `FUN_00537290` | **Entry:** `0x537290` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749e60` | `0x749e60` | — | [method.md](../FUN_00749e60_0x749e60/method.md) | No |
| `FUN_0074bf20` | `0x74bf20` | — | [method.md](../FUN_0074bf20_0x74bf20/method.md) | No |
| `FUN_0074a490` | `0x74a490` | — | [method.md](../FUN_0074a490_0x74a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x537297` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749e60, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x53729e` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x53729e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x53729e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5372a1` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 5 | `0x5372a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x5372a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5372a9` | **CALL** | `` | `(ram, 0x74bf20, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 8 | `0x5372b4` | **CALL** | `` | `(ram, 0x74a490, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x5372bd` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5372c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |