# P-code Listing: `FUN_00507df0`

> **Function:** `FUN_00507df0` | **Entry:** `0x507df0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004dbec0` | `0x4dbec0` | — | [method.md](../FUN_004dbec0_0x4dbec0/method.md) | No |
| `thunk_FUN_004eb557` | `0x4eb550` | — | [method.md](../thunk_FUN_004eb557_0x4eb550/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x507df5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dbec0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x507dfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x507dfc` | **CBRANCH** | `` | `(ram, 0x507e08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x507e03` | **CALL** | `` | `(ram, 0x4eb550, 8)` | Direct function call |
| 4 | `0x507e03` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 5 | `0x507e08` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |