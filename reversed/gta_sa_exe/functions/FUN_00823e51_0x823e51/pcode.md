# P-code Listing: `FUN_00823e51`

> **Function:** `FUN_00823e51` | **Entry:** `0x823e51` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__unlock_file2` | `0x824023` | — | [method.md](../unlock_file2_0x824023/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823e56` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1 | `0x823e56` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(ram, 0xc9c418, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2 | `0x823e56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3 | `0x823e56` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x823e5a` | **CALL** | `` | `(ram, 0x824023, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| 5 | `0x823e5a` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x823e61` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x823e61` | **COPY** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |