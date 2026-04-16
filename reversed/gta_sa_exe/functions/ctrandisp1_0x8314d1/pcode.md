# P-code Listing: `__ctrandisp1`

> **Function:** `__ctrandisp1` | **Entry:** `0x8314d1` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__fload` | `0x831504` | — | [method.md](../fload_0x831504/method.md) | No |
| `__trandisp1` | `0x828cc0` | — | [method.md](../trandisp1_0x828cc0/method.md) | No |
| `FUN_00831383` | `0x831383` | — | [method.md](../FUN_00831383_0x831383/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8314e1` | **CALL** | `` | `(ram, 0x831504, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 1 | `0x8314f7` | **CALL** | `` | `(ram, 0x828cc0, 8)` | Direct function call |
| | | | | | |
| 2 | `0x8314fc` | **CALL** | `` | `(ram, 0x831383, 8)` | Direct function call |
| | | | | | |
| 3 | `0x831503` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |