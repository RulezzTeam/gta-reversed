# P-code Listing: `FUN_007675b5`

> **Function:** `FUN_007675b5` | **Entry:** `0x7675b5` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00781a87` | `0x781a87` | — | [method.md](../FUN_00781a87_0x781a87/method.md) | No |
| `?` | `(ram, 0x8d7524, 4)` | — | — | Yes |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7675b7` | **CALL** | `` | `(ram, 0x781a87, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x7675b7` | **INDIRECT** | `(ram, 0x8d7524, 4)` | `(ram, 0x8d7524, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x7675bc` | **CALLIND** | `` | `(ram, 0x8d7524, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x7675bc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 4 | `0x7675bc` | **INDIRECT** | `(ram, 0x8d7524, 4)` | `(ram, 0x8d7524, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7675bc` | **COPY** | `(ram, 0x8d7524, 4)` | `(ram, 0x8d7524, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |