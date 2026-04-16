# P-code Listing: `FUN_0145c93c`

> **Function:** `FUN_0145c93c` | **Entry:** `0x145c93c` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `allocator<>` | `0x145fe8c` | — | [method.md](../allocator_0x145fe8c/method.md) | No |
| `_String_val<>` | `0x145cb8c` | — | [method.md](../String_val_0x145cb8c/method.md) | No |
| `FUN_0145cadc` | `0x145cadc` | — | [method.md](../FUN_0145cadc_0x145cadc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145c948` | **CALL** | `` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 1 | `0x145c948` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000002b, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x145c948` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x145c950` | **CALL** | `` | `(ram, 0x145cb8c, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x145c95a` | **CALL** | `` | `(ram, 0x145cadc, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 5 | `0x145c95f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x145c965` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |