# P-code Listing: `FUN_012a7490`

> **Function:** `FUN_012a7490` | **Entry:** `0x12a7490` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a74d0` | `0x12a74d0` | — | [method.md](../FUN_012a74d0_0x12a74d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a749a` | **CALL** | `` | `(ram, 0x12a74d0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a749f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12a74a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |