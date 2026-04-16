# P-code Listing: `FUN_005f3660`

> **Function:** `FUN_005f3660` | **Entry:** `0x5f3660` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `0x5f1fa0` | — | [method.md](../thunk_FUN_00403aa0_0x5f1fa0/method.md) | No |
| `FUN_005f1670` | `0x5f1670` | — | [method.md](../FUN_005f1670_0x5f1670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3664` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5f3673` | **CALL** | `` | `(ram, 0x5f1fa0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| | | | | | |
| 2 | `0x5f3682` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5f3688` | **CALL** | `` | `(ram, 0x5f1670, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| | | | | | |
| 4 | `0x5f3694` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |