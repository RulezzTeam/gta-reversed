# P-code Listing: `FUN_006e1600`

> **Function:** `FUN_006e1600` | **Entry:** `0x6e1600` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0070c500` | `0x70c500` | — | [method.md](../FUN_0070c500_0x70c500/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e170f` | **CALL** | `` | `(ram, 0x70c500, 8)` | Direct function call |
| 1 | `0x6e170f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6e170f` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x6e1717` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x6e1717` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6e1717` | **COPY** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |