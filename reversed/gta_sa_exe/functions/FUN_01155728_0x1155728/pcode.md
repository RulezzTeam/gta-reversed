# P-code Listing: `FUN_01155728`

> **Function:** `FUN_01155728` | **Entry:** `0x1155728` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc32c8` | `0xcc32c8` | — | [method.md](../FUN_00cc32c8_0xcc32c8/method.md) | No |
| `FUN_00cc32d4` | `0xcc32d4` | — | [method.md](../FUN_00cc32d4_0xcc32d4/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1155730` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc32c8, 8), (unique, 0x1000002a, 4)` | Direct function call |
| 1 | `0x1155730` | **INDIRECT** | `(ram, 0x141c734, 4)` | `(ram, 0x141c734, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1155730` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0x14bea58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x115573b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc32d4, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 4 | `0x115573b` | **INDIRECT** | `(ram, 0x141c734, 4)` | `(ram, 0x141c734, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x115573b` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0x14bea7b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1155740` | **COPY** | `(ram, 0x141c734, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1155748` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8 | `0x1155748` | **COPY** | `(ram, 0x141c734, 4)` | `(ram, 0x141c734, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |