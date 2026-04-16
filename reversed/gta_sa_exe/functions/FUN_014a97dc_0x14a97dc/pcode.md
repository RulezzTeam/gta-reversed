# P-code Listing: `FUN_014a97dc`

> **Function:** `FUN_014a97dc` | **Entry:** `0x14a97dc` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014a980c` | `0x14a980c` | — | [method.md](../FUN_014a980c_0x14a980c/method.md) | No |
| `FUN_014a994c` | `0x14a994c` | — | [method.md](../FUN_014a994c_0x14a994c/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a97df` | **CALL** | `` | `(ram, 0x14a980c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x14a97ee` | **CALL** | `` | `(ram, 0x14a994c, 8), (const, 0x41ab90, 4), (const, 0x41a0...` | Direct function call |
| | | | | | |
| 2 | `0x14a9800` | **CALL** | `` | `(ram, 0x14a994c, 8), (unique, 0x1000002f, 4), (const, 0x4...` | Direct function call |
| 3 | `0x14a9800` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0x41b390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14a9808` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14a980b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |