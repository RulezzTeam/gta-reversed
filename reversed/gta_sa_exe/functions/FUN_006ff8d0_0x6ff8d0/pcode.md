# P-code Listing: `FUN_006ff8d0`

> **Function:** `FUN_006ff8d0` | **Entry:** `0x6ff8d0` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731cd0` | `0x731cd0` | — | [method.md](../FUN_00731cd0_0x731cd0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ff8d6` | **CALL** | `` | `(ram, 0x731cd0, 8), (ram, 0xc3f03c, 4)` | Direct function call |
| 1 | `0x6ff8d6` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x6ff8dc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x6ff8dc` | **COPY** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |