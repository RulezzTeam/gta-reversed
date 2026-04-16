# P-code Listing: `FUN_004c2078`

> **Function:** `FUN_004c2078` | **Entry:** `0x4c2078` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0065cc60` | `0x65cc60` | — | [method.md](../FUN_0065cc60_0x65cc60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c20a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65cc60, 8), (register, 0x18, 4), (const, 0x1, 4),...` | Direct function call |
| 1 | `0x4c20a8` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4c20a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x4c241a` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 4 | `0x4c241a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x4c241a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4c241a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c2425` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 10 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |