# P-code Listing: `FUN_0113e740`

> **Function:** `FUN_0113e740` | **Entry:** `0x113e740` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0113e780` | `0x113e780` | — | [method.md](../FUN_0113e780_0x113e780/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113e74f` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x10000025, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x113e74f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x113e74f` | **CAST** | `(unique, 0x10000025, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x113e74f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x113e758` | **CALL** | `` | `(ram, 0x113e780, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 5 | `0x113e767` | **CALL** | `` | `(ram, 0x115ced8, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x113e76f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x113e774` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |