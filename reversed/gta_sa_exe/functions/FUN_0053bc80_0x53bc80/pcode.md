# P-code Listing: `FUN_0053bc80`

> **Function:** `FUN_0053bc80` | **Entry:** `0x53bc80` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005bf840` | `0x5bf840` | — | [method.md](../FUN_005bf840_0x5bf840/method.md) | No |
| `FUN_005b31a0` | `0x5b31a0` | — | [method.md](../FUN_005b31a0_0x5b31a0/method.md) | No |
| `FUN_005b9030` | `0x5b9030` | — | [method.md](../FUN_005b9030_0x5b9030/method.md) | No |
| `FUN_005b2ad0` | `0x5b2ad0` | — | [method.md](../FUN_005b2ad0_0x5b2ad0/method.md) | No |
| `FUN_005ba1a0` | `0x5ba1a0` | — | [method.md](../FUN_005ba1a0_0x5ba1a0/method.md) | No |
| `FUN_0070f9e0` | `0x70f9e0` | — | [method.md](../FUN_0070f9e0_0x70f9e0/method.md) | No |
| `FUN_0053ded0` | `0x53ded0` | — | [method.md](../FUN_0053ded0_0x53ded0/method.md) | No |
| `thunk_FUN_01565610` | `0x464d40` | — | [method.md](../thunk_FUN_01565610_0x464d40/method.md) | No |
| `FUN_0046a000` | `0x46a000` | — | [method.md](../FUN_0046a000_0x46a000/method.md) | No |
| `FUN_0052b730` | `0x52b730` | — | [method.md](../FUN_0052b730_0x52b730/method.md) | No |
| `FUN_005ba400` | `0x5ba400` | — | [method.md](../FUN_005ba400_0x5ba400/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bc86` | **CALL** | `` | `(ram, 0x5bf840, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x53bc8b` | **CALL** | `` | `(ram, 0x5b31a0, 8)` | Direct function call |
| | | | | | |
| 2 | `0x53bc95` | **CALL** | `` | `(ram, 0x5b9030, 8), (unique, 0x10000098, 4)` | Direct function call |
| 3 | `0x53bc95` | **COPY** | `(unique, 0x10000098, 4)` | `(const, 0x863a90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x53bc9b` | **CALL** | `` | `(ram, 0x5b9030, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x53bca0` | **CALL** | `` | `(ram, 0x5b2ad0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x53bca6` | **CALL** | `` | `(ram, 0x5ba1a0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x53bcab` | **CALL** | `` | `(ram, 0x70f9e0, 8)` | Direct function call |
| | | | | | |
| 8 | `0x53bcbc` | **CALL** | `` | `(ram, 0x53ded0, 8), (unique, 0x10000090, 4), (unique, 0x1...` | Direct function call |
| 9 | `0x53bcbc` | **COPY** | `(unique, 0x10000090, 4)` | `(const, 0x863a6c, 4)` | Direct copy/assignment of a value |
| 10 | `0x53bcbc` | **COPY** | `(unique, 0x10000094, 4)` | `(const, 0x863a80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x53bcc4` | **CALL** | `` | `(ram, 0x464d40, 8)` | Direct function call |
| | | | | | |
| 12 | `0x53bcc9` | **CALL** | `` | `(ram, 0x46a000, 8)` | Direct function call |
| | | | | | |
| 13 | `0x53bcd3` | **CALL** | `` | `(ram, 0x52b730, 8)` | Direct function call |
| | | | | | |
| 14 | `0x53bcd9` | **CALL** | `` | `(ram, 0x5ba400, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 15 | `0x53bce1` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x53bce4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |