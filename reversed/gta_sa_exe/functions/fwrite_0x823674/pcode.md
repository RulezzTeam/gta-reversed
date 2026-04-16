# P-code Listing: `_fwrite`

> **Function:** `_fwrite` | **Entry:** `0x823674` | **Total ops:** 5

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
| `__fwrite_lk` | `0x82356d` | — | [method.md](../fwrite_lk_0x82356d/method.md) | No |
| `FUN_008236b6` | `0x8236b6` | — | [method.md](../FUN_008236b6_0x8236b6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823683` | **CALL** | `` | `(ram, 0x823fa2, 8), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 1 | `0x823699` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82356d, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 2 | `0x8236a8` | **CALL** | `` | `(ram, 0x8236b6, 8)` | Direct function call |
| | | | | | |
| 3 | `0x8236ad` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x8236b5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |