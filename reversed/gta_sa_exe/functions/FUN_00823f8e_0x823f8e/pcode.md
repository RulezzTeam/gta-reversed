# P-code Listing: `FUN_00823f8e`

> **Function:** `FUN_00823f8e` | **Entry:** `0x823f8e` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__flushall` | `0x823ed6` | — | [method.md](../flushall_0x823ed6/method.md) | No |
| `FUN_0082c303` | `0x82c303` | — | [method.md](../FUN_0082c303_0x82c303/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823f8e` | **CALL** | `` | `(ram, 0x823ed6, 8)` | Direct function call |
| 1 | `0x823f8e` | **INDIRECT** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x823f93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac40, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x823f9a` | **CBRANCH** | `` | `(ram, 0x823fa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x823f9c` | **CALL** | `` | `(ram, 0x82c303, 8)` | Direct function call |
| 5 | `0x823f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x823f9c` | **INDIRECT** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x823f9c` | **COPY** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x823fa1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x823fa1` | **COPY** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |