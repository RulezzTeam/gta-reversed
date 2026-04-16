# P-code Listing: `FUN_004113d0`

> **Function:** `FUN_004113d0` | **Entry:** `0x4113d0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0040220f` | `0x5b2ac0` | — | [method.md](../thunk_FUN_0040220f_0x5b2ac0/method.md) | No |
| `FUN_005b2cc0` | `0x5b2cc0` | — | [method.md](../FUN_005b2cc0_0x5b2cc0/method.md) | No |
| `FUN_00410e60` | `0x410e60` | — | [method.md](../FUN_00410e60_0x410e60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4113d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5b2ac0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4113d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4113d7` | **CBRANCH** | `` | `(ram, 0x4113de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4113d9` | **CALL** | `` | `(ram, 0x5b2cc0, 8)` | Direct function call |
| 4 | `0x4113d9` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 5 | `0x4113de` | **CALL** | `` | `(ram, 0x410e60, 8)` | Direct function call |
| 6 | `0x4113de` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |