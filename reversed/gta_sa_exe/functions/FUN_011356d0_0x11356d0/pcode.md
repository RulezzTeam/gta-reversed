# P-code Listing: `FUN_011356d0`

> **Function:** `FUN_011356d0` | **Entry:** `0x11356d0` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01135700` | `0x1135700` | — | [method.md](../FUN_01135700_0x1135700/method.md) | No |
| `FUN_01135840` | `0x1135840` | — | [method.md](../FUN_01135840_0x1135840/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11356d3` | **CALL** | `` | `(ram, 0x1135700, 8)` | Direct function call |
| | | | | | |
| 1 | `0x11356e2` | **CALL** | `` | `(ram, 0x1135840, 8), (unique, 0x1000002f, 4), (unique, 0x...` | Direct function call |
| 2 | `0x11356e2` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0x149eef8, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x11356e2` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0x149fef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x11356f4` | **CALL** | `` | `(ram, 0x1135840, 8), (unique, 0x10000033, 4), (unique, 0x...` | Direct function call |
| 5 | `0x11356f4` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0x149f6f8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x11356f4` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x149ff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x11356fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x11356ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |