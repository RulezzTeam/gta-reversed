# P-code Listing: `FUN_01088560`

> **Function:** `FUN_01088560` | **Entry:** `0x1088560` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01088030` | `0x1088030` | — | [method.md](../FUN_01088030_0x1088030/method.md) | No |
| `FUN_010892d0` | `0x10892d0` | — | [method.md](../FUN_010892d0_0x10892d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1088564` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088030, 8)` | Direct function call |
| | | | | | |
| 1 | `0x108856a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10892d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x1088575` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x108857b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |