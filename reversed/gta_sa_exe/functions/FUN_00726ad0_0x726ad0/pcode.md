# P-code Listing: `FUN_00726ad0`

> **Function:** `FUN_00726ad0` | **Entry:** `0x726ad0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007240e0` | `0x7240e0` | — | [method.md](../FUN_007240e0_0x7240e0/method.md) | No |
| `FUN_00723c10` | `0x723c10` | — | [method.md](../FUN_00723c10_0x723c10/method.md) | No |
| `FUN_007241c0` | `0x7241c0` | — | [method.md](../FUN_007241c0_0x7241c0/method.md) | No |
| `FUN_00724890` | `0x724890` | — | [method.md](../FUN_00724890_0x724890/method.md) | No |
| `FUN_00725040` | `0x725040` | — | [method.md](../FUN_00725040_0x725040/method.md) | No |
| `FUN_00726060` | `0x726060` | — | [method.md](../FUN_00726060_0x726060/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x726ad0` | **CALL** | `` | `(ram, 0x7240e0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x726ad5` | **CALL** | `` | `(ram, 0x723c10, 8)` | Direct function call |
| | | | | | |
| 2 | `0x726ada` | **CALL** | `` | `(ram, 0x7241c0, 8)` | Direct function call |
| | | | | | |
| 3 | `0x726adf` | **CALL** | `` | `(ram, 0x724890, 8)` | Direct function call |
| | | | | | |
| 4 | `0x726ae4` | **CALL** | `` | `(ram, 0x725040, 8)` | Direct function call |
| | | | | | |
| 5 | `0x726ae9` | **CALL** | `` | `(ram, 0x726060, 8)` | Direct function call |
| 6 | `0x726ae9` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |