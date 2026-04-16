# P-code Listing: `FUN_005ff4e0`

> **Function:** `FUN_005ff4e0` | **Entry:** `0x5ff4e0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00401a42` | `0x5ff460` | — | [method.md](../thunk_FUN_00401a42_0x5ff460/method.md) | No |
| `FUN_004b5630` | `0x4b5630` | — | [method.md](../FUN_004b5630_0x4b5630/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ff4e3` | **CALL** | `` | `(ram, 0x5ff460, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5ff4e8` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0x5ff4e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x5ff4ed` | **CBRANCH** | `` | `(ram, 0x5ff4f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5ff4f0` | **CALL** | `` | `(ram, 0x4b5630, 8)` | Direct function call |
| | | | | | |
| 5 | `0x5ff4fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |