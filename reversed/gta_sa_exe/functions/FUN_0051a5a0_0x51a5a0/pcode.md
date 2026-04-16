# P-code Listing: `FUN_0051a5a0`

> **Function:** `FUN_0051a5a0` | **Entry:** `0x51a5a0` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f610` | `0x54f610` | — | [method.md](../FUN_0054f610_0x54f610/method.md) | No |
| `FUN_0050afa0` | `0x50afa0` | — | [method.md](../FUN_0050afa0_0x50afa0/method.md) | No |
| `FUN_005150e0` | `0x5150e0` | — | [method.md](../FUN_005150e0_0x5150e0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51a5a8` | **CALL** | `` | `(ram, 0x54f610, 8), (unique, 0x1000002f, 4)` | Direct function call |
| 1 | `0x51a5a8` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xb6fe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x51a5b1` | **CALL** | `` | `(ram, 0x50afa0, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 3 | `0x51a5bc` | **CALL** | `` | `(ram, 0x5150e0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x51a5c2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |