# P-code Listing: `FUN_0053c810`

> **Function:** `FUN_0053c810` | **Entry:** `0x53c810` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007305e0` | `0x7305e0` | — | [method.md](../FUN_007305e0_0x7305e0/method.md) | No |
| `FUN_00730740` | `0x730740` | — | [method.md](../FUN_00730740_0x730740/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53c812` | **CALL** | `` | `(ram, 0x7305e0, 8), (const, 0x64, 4)` | Direct function call |
| | | | | | |
| 1 | `0x53c822` | **CALL** | `` | `(ram, 0x730740, 8)` | Direct function call |
| 2 | `0x53c822` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |