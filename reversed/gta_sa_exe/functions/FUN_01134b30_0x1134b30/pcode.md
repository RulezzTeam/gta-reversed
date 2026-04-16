# P-code Listing: `FUN_01134b30`

> **Function:** `FUN_01134b30` | **Entry:** `0x1134b30` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01134ad0` | `0x1134ad0` | — | [method.md](../FUN_01134ad0_0x1134ad0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1134b38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134ad0, 8), (const, 0x80, 4)` | Direct function call |
| 1 | `0x1134b38` | **INDIRECT** | `(ram, 0x141a7f8, 4)` | `(ram, 0x141a7f8, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x1134b40` | **COPY** | `(ram, 0x141a7f8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1134b46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x1134b46` | **COPY** | `(ram, 0x141a7f8, 4)` | `(ram, 0x141a7f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |