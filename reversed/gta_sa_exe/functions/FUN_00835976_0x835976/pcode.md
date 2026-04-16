# P-code Listing: `FUN_00835976`

> **Function:** `FUN_00835976` | **Entry:** `0x835976` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `FUN_008357a7` | `0x8357a7` | — | [method.md](../FUN_008357a7_0x8357a7/method.md) | No |
| `FUN_0082ad12` | `0x82ad12` | — | [method.md](../FUN_0082ad12_0x82ad12/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x835979` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x6, 4)` | Direct function call |
| | | | | | |
| 1 | `0x835982` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8357a7, 8)` | Direct function call |
| | | | | | |
| 2 | `0x83598b` | **CALL** | `` | `(ram, 0x82ad12, 8), (const, 0x6, 4)` | Direct function call |
| | | | | | |
| 3 | `0x835992` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x835995` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |