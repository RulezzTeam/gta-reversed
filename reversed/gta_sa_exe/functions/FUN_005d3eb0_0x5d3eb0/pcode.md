# P-code Listing: `FUN_005d3eb0`

> **Function:** `FUN_005d3eb0` | **Entry:** `0x5d3eb0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |
| `FUN_005d2740` | `0x5d2740` | — | [method.md](../FUN_005d2740_0x5d2740/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3eb0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d3eba` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x10, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x5d3ebf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5d3ec6` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x58, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5d3ed2` | **CALL** | `` | `(ram, 0x5d2740, 8)` | Direct function call |
| | | | | | |
| 5 | `0x5d3ed7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5d3edc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |