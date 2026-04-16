# P-code Listing: `_fread`

> **Function:** `_fread` | **Entry:** `0x823521` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock_file` | `0x823fa2` | — | [method.md](../lock_file_0x823fa2/method.md) | No |
| `__fread_lk` | `0x823438` | — | [method.md](../fread_lk_0x823438/method.md) | No |
| `FUN_00823563` | `0x823563` | — | [method.md](../FUN_00823563_0x823563/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823530` | **CALL** | `` | `(ram, 0x823fa2, 8), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 1 | `0x823546` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x823438, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 2 | `0x823555` | **CALL** | `` | `(ram, 0x823563, 8)` | Direct function call |
| | | | | | |
| 3 | `0x82355a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x823562` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |