# P-code Listing: `FUN_0053bb50`

> **Function:** `FUN_0053bb50` | **Entry:** `0x53bb50` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f3b0` | `0x72f3b0` | — | [method.md](../FUN_0072f3b0_0x72f3b0/method.md) | No |
| `FUN_0056d180` | `0x56d180` | — | [method.md](../FUN_0056d180_0x56d180/method.md) | No |
| `FUN_005386f0` | `0x5386f0` | — | [method.md](../FUN_005386f0_0x5386f0/method.md) | No |
| `FUN_00406b70` | `0x406b70` | — | [method.md](../FUN_00406b70_0x406b70/method.md) | No |
| `FUN_00541d90` | `0x541d90` | — | [method.md](../FUN_00541d90_0x541d90/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bb50` | **CALL** | `` | `(ram, 0x72f3b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x53bb55` | **CALL** | `` | `(ram, 0x56d180, 8)` | Direct function call |
| | | | | | |
| 2 | `0x53bb5a` | **CALL** | `` | `(ram, 0x5386f0, 8)` | Direct function call |
| | | | | | |
| 3 | `0x53bb61` | **CALL** | `` | `(ram, 0x406b70, 8), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 4 | `0x53bb69` | **CALL** | `` | `(ram, 0x541d90, 8)` | Direct function call |
| | | | | | |
| 5 | `0x53bb6e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x53bb70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |