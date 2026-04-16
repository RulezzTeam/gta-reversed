# P-code Listing: `_getenv`

> **Function:** `_getenv` | **Entry:** `0x8240c7` | **Total ops:** 6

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
| `__getenv_lk` | `0x824046` | — | [method.md](../getenv_lk_0x824046/method.md) | No |
| `FUN_008240fd` | `0x8240fd` | — | [method.md](../FUN_008240fd_0x8240fd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8240d5` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x7, 4)` | Direct function call |
| | | | | | |
| 1 | `0x8240e2` | **CALL** | `(unique, 0x1000006a, 4)` | `(ram, 0x824046, 8), (stack, 0x4, 4)` | Direct function call |
| 2 | `0x8240e2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x8240ef` | **CALL** | `` | `(ram, 0x8240fd, 8)` | Direct function call |
| | | | | | |
| 4 | `0x8240f4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x8240fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |