# P-code Listing: `thunk_FUN_01561cc0`

> **Function:** `thunk_FUN_01561cc0` | **Entry:** `0x43a810` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00507290` | `0x507290` | — | [method.md](../FUN_00507290_0x507290/method.md) | No |
| `FUN_00507310` | `0x507310` | — | [method.md](../FUN_00507310_0x507310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1561ccc` | **CALL** | `` | `(ram, 0x507290, 8), (const, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x1561ccc` | **INDIRECT** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x1561cdd` | **CALL** | `` | `(ram, 0x507310, 8), (const, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 3 | `0x1561cdd` | **INDIRECT** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x1561ce2` | **COPY** | `(ram, 0x9691c4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1561cec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x1561cec` | **COPY** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |