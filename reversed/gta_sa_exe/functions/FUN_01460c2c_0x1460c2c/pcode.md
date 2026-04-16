# P-code Listing: `FUN_01460c2c`

> **Function:** `FUN_01460c2c` | **Entry:** `0x1460c2c` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `?` | `(const, 0xc3fad9c1, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1460c35` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x1460c39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x1460c3c` | **CBRANCH** | `` | `(ram, 0x1460c67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1460c3e` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x1460c48` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1460c4c` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6600, 4), (const, 0x41e11...` | Direct function call |
| | | | | | |
| 6 | `0x1460c54` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1460c58` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xc3fad9c1, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 8 | `0x1460c5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x1460c61` | **CBRANCH** | `` | `(ram, 0x1460c67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1460c67` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 11 | `0x1460c67` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x1460c69` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x1460c69` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1460c6c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x1460c6c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |