# P-code Listing: `FUN_004d6400`

> **Function:** `FUN_004d6400` | **Entry:** `0x4d6400` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cf190` | `0x4cf190` | — | [method.md](../FUN_004cf190_0x4cf190/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6417` | **COPY** | `(ram, 0xb5f87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d6421` | **CALL** | `` | `(ram, 0x4cf190, 8), (unique, 0x10000011, 4), (stack, 0x8, 4)` | Direct function call |
| 2 | `0x4d6421` | **INDIRECT** | `(ram, 0xb5f87c, 4)` | `(ram, 0xb5f87c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4d6421` | **PTRSUB** | `(unique, 0x10000011, 4)` | `(const, 0x0, 4), (const, 0x4d63e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4d6426` | **COPY** | `(register, 0x0, 4)` | `(ram, 0xb5f87c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4d642b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x4d642b` | **COPY** | `(ram, 0xb5f87c, 4)` | `(ram, 0xb5f87c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |