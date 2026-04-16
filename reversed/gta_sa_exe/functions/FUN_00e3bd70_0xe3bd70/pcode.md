# P-code Listing: `FUN_00e3bd70`

> **Function:** `FUN_00e3bd70` | **Entry:** `0xe3bd70` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3cc60` | `0xe3cc60` | — | [method.md](../FUN_00e3cc60_0xe3cc60/method.md) | No |
| `FUN_00e3cc80` | `0xe3cc80` | — | [method.md](../FUN_00e3cc80_0xe3cc80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3bd7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3cc60, 8)` | Direct function call |
| | | | | | |
| 1 | `0xe3bd87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3cc60, 8)` | Direct function call |
| | | | | | |
| 2 | `0xe3bd8c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0xe3bd93` | **CALL** | `` | `(ram, 0xe3cc80, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0xe3bd98` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xe3bd9e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |