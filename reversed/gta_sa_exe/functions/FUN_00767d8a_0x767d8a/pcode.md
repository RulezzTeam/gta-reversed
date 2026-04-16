# P-code Listing: `FUN_00767d8a`

> **Function:** `FUN_00767d8a` | **Entry:** `0x767d8a` | **Total ops:** 7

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
| `?` | `(unique, 0x1000002a, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767d8c` | **CALL** | `` | `(ram, 0x781a87, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x767d8c` | **INDIRECT** | `(ram, 0x8d74f8, 4)` | `(ram, 0x8d74f8, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x767daf` | **CALLIND** | `` | `(unique, 0x1000002a, 4), (stack, 0x4, 4), (stack, 0x8, 4)...` | Indirect (virtual/computed) function call |
| 3 | `0x767daf` | **INDIRECT** | `(ram, 0x8d74f8, 4)` | `(ram, 0x8d74f8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x767daf` | **CAST** | `(unique, 0x1000002a, 4)` | `(ram, 0x8d74f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x767db5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x767db5` | **COPY** | `(ram, 0x8d74f8, 4)` | `(ram, 0x8d74f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |