# P-code Listing: `FUN_00d52bb0`

> **Function:** `FUN_00d52bb0` | **Entry:** `0xd52bb0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d53a20` | `0xd53a20` | — | [method.md](../FUN_00d53a20_0xd53a20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd52bb0` | **CBRANCH** | `` | `(ram, 0xd52c24, 1), (unique, 0x10000044, 1)` | Conditional branch based on boolean condition |
| 1 | `0xd52bb0` | **BOOL_OR** | `(unique, 0x10000044, 1)` | `(register, 0x200, 1), (register, 0x206, 1)` | Boolean OR |
| | | | | | |
| 2 | `0xd52bf9` | **CALL** | `` | `(ram, 0xd53a20, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 3 | `0xd52c1e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0xd52c6b` | **CALL** | `` | `(ram, 0xd53a20, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 5 | `0xd52c8d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_OR** | Boolean OR |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |