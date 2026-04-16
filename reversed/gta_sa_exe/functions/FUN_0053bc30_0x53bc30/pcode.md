# P-code Listing: `FUN_0053bc30`

> **Function:** `FUN_0053bc30` | **Entry:** `0x53bc30` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01562750` | `0x450950` | — | [method.md](../thunk_FUN_01562750_0x450950/method.md) | No |
| `thunk_FUN_0156cbc0` | `0x41b360` | — | [method.md](../thunk_FUN_0156cbc0_0x41b360/method.md) | No |
| `FUN_00732000` | `0x732000` | — | [method.md](../FUN_00732000_0x732000/method.md) | No |
| `FUN_00608850` | `0x608850` | — | [method.md](../FUN_00608850_0x608850/method.md) | No |
| `FUN_0069ff20` | `0x69ff20` | — | [method.md](../FUN_0069ff20_0x69ff20/method.md) | No |
| `FUN_00406370` | `0x406370` | — | [method.md](../FUN_00406370_0x406370/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bc35` | **CALL** | `` | `(ram, 0x450950, 8)` | Direct function call |
| | | | | | |
| 1 | `0x53bc3a` | **CALL** | `` | `(ram, 0x41b360, 8)` | Direct function call |
| | | | | | |
| 2 | `0x53bc3f` | **CALL** | `` | `(ram, 0x732000, 8)` | Direct function call |
| | | | | | |
| 3 | `0x53bc44` | **CALL** | `` | `(ram, 0x608850, 8)` | Direct function call |
| | | | | | |
| 4 | `0x53bc50` | **CALL** | `` | `(ram, 0x69ff20, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 5 | `0x53bc55` | **CALL** | `` | `(ram, 0x406370, 8)` | Direct function call |
| 6 | `0x53bc55` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |