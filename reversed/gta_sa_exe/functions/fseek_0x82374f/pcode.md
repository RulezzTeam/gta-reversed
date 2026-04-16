# P-code Listing: `_fseek`

> **Function:** `_fseek` | **Entry:** `0x82374f` | **Total ops:** 5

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
| `__fseek_lk` | `0x8236c0` | — | [method.md](../fseek_lk_0x8236c0/method.md) | No |
| `FUN_0082378e` | `0x82378e` | — | [method.md](../FUN_0082378e_0x82378e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |
| long | long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82375e` | **CALL** | `` | `(ram, 0x823fa2, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x823771` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8236c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 2 | `0x823780` | **CALL** | `` | `(ram, 0x82378e, 8)` | Direct function call |
| | | | | | |
| 3 | `0x823785` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x82378d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |