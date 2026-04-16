# P-code Listing: `FUN_005a44a0`

> **Function:** `FUN_005a44a0` | **Entry:** `0x5a44a0` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f39c0` | `0x7f39c0` | — | [method.md](../FUN_007f39c0_0x7f39c0/method.md) | No |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a44a6` | **CALL** | `` | `(ram, 0x7f39c0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5a44ac` | **CALL** | `` | `(ram, 0x7f3820, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x5a44b4` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5a44b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |