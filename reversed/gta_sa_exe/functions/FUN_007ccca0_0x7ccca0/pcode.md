# P-code Listing: `FUN_007ccca0`

> **Function:** `FUN_007ccca0` | **Entry:** `0x7ccca0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `0x7f2bb0` | — | [method.md](../FUN_007f2bb0_0x7f2bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cccb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0x0, 4), (const, 0x1b7, 4), (...` | Direct function call |
| 1 | `0x7cccb1` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0x7cccd0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7cccb1` | **PTRSUB** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4), (const, 0x7ccd10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x7cccbd` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x7cccc0` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x19000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7cccc2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |