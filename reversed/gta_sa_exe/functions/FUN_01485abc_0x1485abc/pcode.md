# P-code Listing: `FUN_01485abc`

> **Function:** `FUN_01485abc` | **Entry:** `0x1485abc` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148541c` | `0x148541c` | — | [method.md](../FUN_0148541c_0x148541c/method.md) | No |
| `FUN_0148518c` | `0x148518c` | — | [method.md](../FUN_0148518c_0x148518c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1485ac6` | **CALL** | `` | `(ram, 0x148541c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1485ad1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148518c, 8)` | Direct function call |
| | | | | | |
| 2 | `0x1485adf` | **CALL** | `` | `(ram, 0x148541c, 8)` | Direct function call |
| | | | | | |
| 3 | `0x1485ae4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1485aea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |