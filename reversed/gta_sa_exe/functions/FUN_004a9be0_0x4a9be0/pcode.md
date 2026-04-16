# P-code Listing: `FUN_004a9be0`

> **Function:** `FUN_004a9be0` | **Entry:** `0x4a9be0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9360` | `0x4a9360` | — | [method.md](../FUN_004a9360_0x4a9360/method.md) | No |
| `thunk_FUN_0040183f` | `0x4a96b0` | — | [method.md](../thunk_FUN_0040183f_0x4a96b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9bf9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9360, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x4a9bf9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4a9bf9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4a9bf9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x10, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x4a9c01` | **CALL** | `` | `(ram, 0x4a96b0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| | | | | | |
| 5 | `0x4a9c07` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |