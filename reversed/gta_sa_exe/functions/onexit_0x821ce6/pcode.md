# P-code Listing: `__onexit`

> **Function:** `__onexit` | **Entry:** `0x821ce6` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00823b2e` | `0x823b2e` | — | [method.md](../FUN_00823b2e_0x823b2e/method.md) | No |
| `__onexit_lk` | `0x821c3e` | — | [method.md](../onexit_lk_0x821c3e/method.md) | No |
| `FUN_00821d18` | `0x821d18` | — | [method.md](../FUN_00821d18_0x821d18/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef _onexit_t _onexit_t * | typedef _onexit_t _onexit_t | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x821cf2` | **CALL** | `` | `(ram, 0x823b2e, 8)` | Direct function call |
| | | | | | |
| 1 | `0x821cfe` | **CALL** | `(unique, 0x1000004f, 4)` | `(ram, 0x821c3e, 8)` | Direct function call |
| 2 | `0x821cfe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x821d0a` | **CALL** | `` | `(ram, 0x821d18, 8)` | Direct function call |
| | | | | | |
| 4 | `0x821d0f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x821d17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |