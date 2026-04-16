# P-code Listing: `FUN_0043d210`

> **Function:** `FUN_0043d210` | **Entry:** `0x43d210` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f6a10` | `0x5f6a10` | — | [method.md](../FUN_005f6a10_0x5f6a10/method.md) | No |
| `FUN_00559fa0` | `0x559fa0` | — | [method.md](../FUN_00559fa0_0x559fa0/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0055b980` | `0x55b980` | — | [method.md](../FUN_0055b980_0x55b980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43d213` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 1 | `0x43d21f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x43d221` | **CBRANCH** | `` | `(ram, 0x43d27b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x43d225` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 4 | `0x43d243` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f6a10, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x43d248` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x43d24a` | **CBRANCH** | `` | `(ram, 0x43d27b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x43d253` | **CALL** | `` | `(ram, 0x559fa0, 8), (const, 0x44, 4), (const, 0x40000000, 4)` | Direct function call |
| | | | | | |
| 8 | `0x43d262` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xa3, 4), (const, 0x3f800000, 4)` | Direct function call |
| | | | | | |
| 9 | `0x43d273` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x0, 4), (const, 0x150, 4), (...` | Direct function call |
| | | | | | |
| 10 | `0x43d282` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x78, 4), (const, 0x3f800000, 4)` | Direct function call |
| | | | | | |
| 11 | `0x43d287` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 12 | `0x43d287` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x43d287` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x43d2a0` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 15 | `0x43d2b7` | **CALL** | `` | `(ram, 0x55c180, 8)` | Direct function call |
| 16 | `0x43d2b7` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 17 | `0x43d2cc` | **CALL** | `` | `(ram, 0x55c180, 8)` | Direct function call |
| 18 | `0x43d2cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 19 | `0x43d2d1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |