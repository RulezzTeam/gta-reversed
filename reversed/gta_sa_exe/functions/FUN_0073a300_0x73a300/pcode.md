# P-code Listing: `FUN_0073a300`

> **Function:** `FUN_0073a300` | **Entry:** `0x73a300` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005bf750` | `0x5bf750` | — | [method.md](../FUN_005bf750_0x5bf750/method.md) | No |
| `FUN_00739b60` | `0x739b60` | — | [method.md](../FUN_00739b60_0x739b60/method.md) | No |
| `thunk_FUN_00736840` | `0x736a40` | — | [method.md](../thunk_FUN_00736840_0x736a40/method.md) | No |
| `FUN_00737b40` | `0x737b40` | — | [method.md](../FUN_00737b40_0x737b40/method.md) | No |
| `FUN_00735fd0` | `0x735fd0` | — | [method.md](../FUN_00735fd0_0x735fd0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a300` | **CALL** | `` | `(ram, 0x5bf750, 8)` | Direct function call |
| 1 | `0x73a300` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x73a300` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x73a305` | **CALL** | `` | `(ram, 0x739b60, 8)` | Direct function call |
| 4 | `0x73a305` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x73a305` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x73a30a` | **CALL** | `` | `(ram, 0x736a40, 8)` | Direct function call |
| 7 | `0x73a30a` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x73a30a` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x73a30f` | **CALL** | `` | `(ram, 0x737b40, 8)` | Direct function call |
| 10 | `0x73a30f` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x73a30f` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x73a314` | **CALL** | `` | `(ram, 0x735fd0, 8)` | Direct function call |
| 13 | `0x73a314` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x73a314` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x73a31b` | **COPY** | `(ram, 0xc8a7c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x73a320` | **COPY** | `(ram, 0xc8a7c1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x73a325` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x73a325` | **COPY** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1)` | Direct copy/assignment of a value |
| 19 | `0x73a325` | **COPY** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |