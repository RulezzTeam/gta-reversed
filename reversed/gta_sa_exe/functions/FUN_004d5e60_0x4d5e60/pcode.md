# P-code Listing: `FUN_004d5e60`

> **Function:** `FUN_004d5e60` | **Entry:** `0x4d5e60` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005322d0` | `0x5322d0` | — | [method.md](../FUN_005322d0_0x5322d0/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d5e60` | **COPY** | `(unique, 0x1000001e, 4)` | `(ram, 0xb5f848, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d5e66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f848, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4d5e6b` | **CBRANCH** | `` | `(ram, 0x4d5e7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4d5e6d` | **CALL** | `` | `(ram, 0x5322d0, 8)` | Direct function call |
| 4 | `0x4d5e6d` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x4d5e73` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x1000001e, 4)` | Direct function call |
| 6 | `0x4d5e73` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 7 | `0x4d5e73` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4d5e73` | **COPY** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4d5e7c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x4d5e7c` | **COPY** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |