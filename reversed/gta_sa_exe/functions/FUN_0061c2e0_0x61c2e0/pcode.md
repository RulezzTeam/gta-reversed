# P-code Listing: `FUN_0061c2e0`

> **Function:** `FUN_0061c2e0` | **Entry:** `0x61c2e0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004b18d0` | `0x4b18d0` | — | [method.md](../FUN_004b18d0_0x4b18d0/method.md) | No |
| `FUN_00402056` | `0x402056` | — | [method.md](../FUN_00402056_0x402056/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c2f4` | **CALL** | `` | `(ram, 0x4b18d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 1 | `0x61c2fa` | **CALL** | `` | `(ram, 0x402056, 8)` | Direct function call |
| 2 | `0x61c2fa` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |