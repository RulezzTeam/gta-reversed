# P-code Listing: `FUN_00608260`

> **Function:** `FUN_00608260` | **Entry:** `0x608260` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053d050` | `0x53d050` | — | [method.md](../FUN_0053d050_0x53d050/method.md) | No |
| `FUN_005ffe60` | `0x5ffe60` | — | [method.md](../FUN_005ffe60_0x5ffe60/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_005ffa20` | `0x5ffa20` | — | [method.md](../FUN_005ffa20_0x5ffa20/method.md) | No |
| `FUN_00607e30` | `0x607e30` | — | [method.md](../FUN_00607e30_0x607e30/method.md) | No |
| `FUN_004c3f10` | `0x4c3f10` | — | [method.md](../FUN_004c3f10_0x4c3f10/method.md) | No |
| `FUN_00681c10` | `0x681c10` | — | [method.md](../FUN_00681c10_0x681c10/method.md) | No |
| `FUN_0061a2e0` | `0x61a2e0` | — | [method.md](../FUN_0061a2e0_0x61a2e0/method.md) | No |
| `FUN_0061a1d0` | `0x61a1d0` | — | [method.md](../FUN_0061a1d0_0x61a1d0/method.md) | No |
| `FUN_006020d0` | `0x6020d0` | — | [method.md](../FUN_006020d0_0x6020d0/method.md) | No |
| `FUN_0053d070` | `0x53d070` | — | [method.md](../FUN_0053d070_0x53d070/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60826b` | **CALL** | `` | `(ram, 0x53d050, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x608270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x608279` | **CALL** | `` | `(ram, 0x5ffe60, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 3 | `0x60827e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x608282` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 5 | `0x608287` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x608289` | **CBRANCH** | `` | `(ram, 0x608299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x608294` | **CALL** | `` | `(ram, 0x5ffa20, 8), (const, 0x1, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 8 | `0x608299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x6082a2` | **CALL** | `` | `(ram, 0x607e30, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 10 | `0x6082aa` | **CALL** | `` | `(ram, 0x4c3f10, 8)` | Direct function call |
| | | | | | |
| 11 | `0x6082b2` | **CALL** | `` | `(ram, 0x681c10, 8)` | Direct function call |
| | | | | | |
| 12 | `0x6082b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x6082ba` | **CALL** | `` | `(ram, 0x61a2e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 14 | `0x6082ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x6082c1` | **CALL** | `` | `(ram, 0x61a1d0, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| | | | | | |
| 16 | `0x6082c8` | **CALL** | `` | `(ram, 0x6020d0, 8)` | Direct function call |
| | | | | | |
| 17 | `0x6082d4` | **CALL** | `` | `(ram, 0x53d070, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 18 | `0x6082db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |