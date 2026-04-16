# P-code Listing: `FUN_0053d840`

> **Function:** `FUN_0053d840` | **Entry:** `0x53d840` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00532260` | `0x532260` | — | [method.md](../FUN_00532260_0x532260/method.md) | No |
| `FUN_00734640` | `0x734640` | — | [method.md](../FUN_00734640_0x734640/method.md) | No |
| `FUN_004037cb` | `0x4037cb` | — | [method.md](../FUN_004037cb_0x4037cb/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d840` | **CALL** | `` | `(ram, 0x532260, 8)` | Direct function call |
| | | | | | |
| 1 | `0x53d845` | **CALL** | `` | `(ram, 0x734640, 8)` | Direct function call |
| | | | | | |
| 2 | `0x53d84a` | **CALL** | `` | `(ram, 0x4037cb, 8)` | Direct function call |
| 3 | `0x53d84a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |