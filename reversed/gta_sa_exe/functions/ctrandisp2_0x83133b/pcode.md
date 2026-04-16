# P-code Listing: `__ctrandisp2`

> **Function:** `__ctrandisp2` | **Entry:** `0x83133b` | **Total ops:** 5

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
| `__trandisp2` | `0x828d27` | — | [method.md](../trandisp2_0x828d27/method.md) | No |
| `FUN_00831383` | `0x831383` | — | [method.md](../FUN_00831383_0x831383/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x83134b` | **CALL** | `` | `(ram, 0x831504, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 1 | `0x831359` | **CALL** | `` | `(ram, 0x831504, 8), (stack, 0xc, 4), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 2 | `0x831376` | **CALL** | `` | `(ram, 0x828d27, 8)` | Direct function call |
| | | | | | |
| 3 | `0x83137b` | **CALL** | `` | `(ram, 0x831383, 8)` | Direct function call |
| | | | | | |
| 4 | `0x831382` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |