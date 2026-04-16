# P-code Listing: `FUN_004c75c0`

> **Function:** `FUN_004c75c0` | **Entry:** `0x4c75c0` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f34d0` | `0x7f34d0` | — | [method.md](../FUN_007f34d0_0x7f34d0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c75c6` | **CALL** | `` | `(ram, 0x7f34d0, 8), (ram, 0xb4e6a0, 4)` | Direct function call |
| 1 | `0x4c75c6` | **INDIRECT** | `(ram, 0xb4e6a0, 4)` | `(ram, 0xb4e6a0, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4c75ce` | **COPY** | `(ram, 0xb4e6a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4c75d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x4c75d8` | **COPY** | `(ram, 0xb4e6a0, 4)` | `(ram, 0xb4e6a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |