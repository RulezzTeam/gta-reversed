# P-code Listing: `FUN_004e6070`

> **Function:** `FUN_004e6070` | **Entry:** `0x4e6070` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e4f10` | `0x4e4f10` | — | [method.md](../FUN_004e4f10_0x4e4f10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6072` | **CALL** | `` | `(ram, 0x4e4f10, 8)` | Direct function call |
| 1 | `0x4e6072` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4e6077` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000000...` | Store value to memory address |
| 3 | `0x4e6077` | **PTRSUB** | `(unique, 0x10000009, 4)` | `(const, 0x0, 4), (const, 0x85f330, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4e607d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4e607f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |