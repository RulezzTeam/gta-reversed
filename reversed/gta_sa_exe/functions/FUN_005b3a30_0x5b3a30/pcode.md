# P-code Listing: `FUN_005b3a30`

> **Function:** `FUN_005b3a30` | **Entry:** `0x5b3a30` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ecef0` | `0x7ecef0` | — | [method.md](../FUN_007ecef0_0x7ecef0/method.md) | No |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_0074b420` | `0x74b420` | — | [method.md](../FUN_0074b420_0x74b420/method.md) | No |
| `thunk_FUN_00405ac5` | `0x72fb30` | — | [method.md](../thunk_FUN_00405ac5_0x72fb30/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0074a310` | `0x74a310` | — | [method.md](../FUN_0074a310_0x74a310/method.md) | No |
| `FUN_007ece20` | `0x7ece20` | — | [method.md](../FUN_007ece20_0x7ece20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b3a3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecef0, 8), (const, 0x2, 4), (const, 0x1, 4), (st...` | Direct function call |
| | | | | | |
| 1 | `0x5b3a48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (register, 0x0, 4), (const, 0x10, 4),...` | Direct function call |
| | | | | | |
| 2 | `0x5b3a50` | **INT_NOTEQUAL** | `(unique, 0x100000a3, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x5b3a52` | **CBRANCH** | `` | `(ram, 0x5b3aa5, 1), (unique, 0x100000a3, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5b3a52` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x5b3a56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74b420, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x5b3a60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x5b3a62` | **CBRANCH** | `` | `(ram, 0x5b3a91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5b3a64` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x5b3a64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5b3a64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5b3a6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72fb30, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x5b3a73` | **CALL** | `(unique, 0x100000a8, 4)` | `(ram, 0x4c5940, 8), (register, 0x0, 4)` | Direct function call |
| 13 | `0x5b3a73` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5b3a7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5b3a7e` | **CBRANCH** | `` | `(ram, 0x5b3a89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5b3a80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x5b3a84` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 18 | `0x5b3a84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5b3a84` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x5b3a84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5b3a87` | **BRANCH** | `` | `(ram, 0x5b3a91, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x5b3a89` | **CALL** | `` | `(ram, 0x74a310, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 23 | `0x5b3a98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (register, 0x0, 4), (const, 0x10, 4),...` | Direct function call |
| | | | | | |
| 24 | `0x5b3aa8` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 25 | `0x5b3ab1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |