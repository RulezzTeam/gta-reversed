# P-code Listing: `FUN_008045a0`

> **Function:** `FUN_008045a0` | **Entry:** `0x8045a0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080a470` | `0x80a470` | — | [method.md](../FUN_0080a470_0x80a470/method.md) | No |
| `FUN_00808b00` | `0x808b00` | — | [method.md](../FUN_00808b00_0x808b00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8045a6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1 | `0x8045aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80a470, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 2 | `0x8045af` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 3 | `0x8045b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80a470, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 4 | `0x8045c3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 5 | `0x8045c3` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 6 | `0x8045c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x808b00, 8), (unique, 0x10000033, 4), (stack, 0x4, 4)` | Direct function call |
| 7 | `0x8045c7` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0x8e23cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x8045cf` | **INT_ADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x7400, 4)` | Integer addition |
| 9 | `0x8045cf` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x8045d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |