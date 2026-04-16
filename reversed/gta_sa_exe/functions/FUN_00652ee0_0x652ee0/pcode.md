# P-code Listing: `FUN_00652ee0`

> **Function:** `FUN_00652ee0` | **Entry:** `0x652ee0` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a900` | `0x61a900` | — | [method.md](../FUN_0061a900_0x61a900/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x652ef8` | **CALL** | `` | `(ram, 0x61a900, 8), (const, 0x0, 4), (const, 0x28, 4), (c...` | Direct function call |
| 1 | `0x652ef8` | **COPY** | `(unique, 0x10000029, 4)` | `(const, 0x86f190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x652efd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 3 | `0x652efd` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0x86f168, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x652f06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |