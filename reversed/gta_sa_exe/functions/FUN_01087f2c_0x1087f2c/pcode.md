# P-code Listing: `FUN_01087f2c`

> **Function:** `FUN_01087f2c` | **Entry:** `0x1087f2c` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01166ae8` | `0x1166ae8` | — | [method.md](../FUN_01166ae8_0x1166ae8/method.md) | No |
| `FUN_01087e70` | `0x1087e70` | — | [method.md](../FUN_01087e70_0x1087e70/method.md) | No |
| `FUN_01166aee` | `0x1166aee` | — | [method.md](../FUN_01166aee_0x1166aee/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1087f43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ae8, 8), (const, 0x0, 4), (const, 0x10000, 4)...` | Direct function call |
| 1 | `0x1087f43` | **INDIRECT** | `(ram, 0x1480924, 4)` | `(ram, 0x1480924, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x1087f52` | **CALL** | `` | `(ram, 0x1087e70, 8), (unique, 0x10000053, 4)` | Direct function call |
| 3 | `0x1087f52` | **INDIRECT** | `(ram, 0x1480924, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1087f52` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x1087f96, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1087f81` | **CALL** | `` | `(ram, 0x1166aee, 8), (ram, 0x1480924, 4), (const, 0x0, 4)...` | Direct function call |
| 6 | `0x1087f81` | **INDIRECT** | `(ram, 0x1480924, 4)` | `(ram, 0x1480924, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1087f88` | **COPY** | `(ram, 0x1480924, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1087f93` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x1087f93` | **COPY** | `(ram, 0x1480924, 4)` | `(ram, 0x1480924, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |