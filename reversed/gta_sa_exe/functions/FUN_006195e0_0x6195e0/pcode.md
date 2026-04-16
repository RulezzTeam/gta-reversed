# P-code Listing: `FUN_006195e0`

> **Function:** `FUN_006195e0` | **Entry:** `0x6195e0` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2e20` | `0x7f2e20` | — | [method.md](../FUN_007f2e20_0x7f2e20/method.md) | No |
| `FUN_007f2f00` | `0x7f2f00` | — | [method.md](../FUN_007f2f00_0x7f2f00/method.md) | No |
| `FUN_007f3130` | `0x7f3130` | — | [method.md](../FUN_007f3130_0x7f3130/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6195e0` | **CALL** | `` | `(ram, 0x7f2e20, 8)` | Direct function call |
| | | | | | |
| 1 | `0x6195e5` | **CALL** | `` | `(ram, 0x7f2f00, 8)` | Direct function call |
| | | | | | |
| 2 | `0x6195ea` | **CALL** | `` | `(ram, 0x7f3130, 8)` | Direct function call |
| 3 | `0x6195ea` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |