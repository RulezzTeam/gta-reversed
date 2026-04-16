# P-code Listing: `FUN_0069edc0`

> **Function:** `FUN_0069edc0` | **Entry:** `0x69edc0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069dcd0` | `0x69dcd0` | — | [method.md](../FUN_0069dcd0_0x69dcd0/method.md) | No |
| `FUN_00401a8f` | `0x401a8f` | — | [method.md](../FUN_00401a8f_0x401a8f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69edc6` | **CALL** | `` | `(ram, 0x69dcd0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x69edce` | **CALL** | `` | `(ram, 0x401a8f, 8)` | Direct function call |
| 2 | `0x69edce` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |