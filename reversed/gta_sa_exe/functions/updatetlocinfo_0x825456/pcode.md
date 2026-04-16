# P-code Listing: `___updatetlocinfo`

> **Function:** `___updatetlocinfo` | **Entry:** `0x825456` | **Total ops:** 6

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
| `FUN_0082524d` | `0x82524d` | — | [method.md](../FUN_0082524d_0x82524d/method.md) | No |
| `FUN_00825488` | `0x825488` | — | [method.md](../FUN_00825488_0x825488/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x825464` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0xc, 4)` | Direct function call |
| | | | | | |
| 1 | `0x82546e` | **CALL** | `(unique, 0x1000005e, 4)` | `(ram, 0x82524d, 8)` | Direct function call |
| 2 | `0x82546e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x82547a` | **CALL** | `` | `(ram, 0x825488, 8)` | Direct function call |
| | | | | | |
| 4 | `0x82547f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x825487` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |