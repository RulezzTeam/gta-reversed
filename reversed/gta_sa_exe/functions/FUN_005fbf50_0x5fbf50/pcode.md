# P-code Listing: `FUN_005fbf50`

> **Function:** `FUN_005fbf50` | **Entry:** `0x5fbf50` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |
| `FUN_00601bc0` | `0x601bc0` | — | [method.md](../FUN_00601bc0_0x601bc0/method.md) | No |
| `FUN_005fb590` | `0x5fb590` | — | [method.md](../FUN_005fb590_0x5fb590/method.md) | No |
| `FUN_005fb670` | `0x5fb670` | — | [method.md](../FUN_005fb670_0x5fb670/method.md) | No |
| `FUN_005fa130` | `0x5fa130` | — | [method.md](../FUN_005fa130_0x5fa130/method.md) | No |
| `FUN_005faa50` | `0x5faa50` | — | [method.md](../FUN_005faa50_0x5faa50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fbf55` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 1 | `0x5fbf55` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5fbf55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5fbf5b` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x5fbf5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5fbf5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5fbf5e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5fbf60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x5fbf66` | **CBRANCH** | `` | `(ram, 0x5fc045, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5fbf6c` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 10 | `0x5fbf6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5fbf6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5fbf6f` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 13 | `0x5fbf72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5fbf75` | **CBRANCH** | `` | `(ram, 0x5fc045, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5fbf80` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x8, 4), (const, 0x2d0, 4)` | Integer addition |
| 16 | `0x5fbf80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x5fbf80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5fbf86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x5fbf88` | **CBRANCH** | `` | `(ram, 0x5fbfd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5fbf8c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 21 | `0x5fbf91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x5fbf93` | **CBRANCH** | `` | `(ram, 0x5fbfd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5fbf96` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 24 | `0x5fbf96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5fbf96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5fbf99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x5fbf9b` | **CBRANCH** | `` | `(ram, 0x5fbfd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5fbfae` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| | | | | | |
| 29 | `0x5fbfb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x5fbfb5` | **CBRANCH** | `` | `(ram, 0x5fbfd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5fbfbe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x601bc0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 32 | `0x5fbfc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x5fbfc5` | **CBRANCH** | `` | `(ram, 0x5fbfd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5fbfcb` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 35 | `0x5fbfcb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5de, 2)` | Store value to memory address |
| 36 | `0x5fbfcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5fbfe0` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 38 | `0x5fbff0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fb590, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 39 | `0x5fbffe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x5fc008` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fb670, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 41 | `0x5fc016` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 42 | `0x5fc020` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fa130, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 43 | `0x5fc02e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 44 | `0x5fc03a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5faa50, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 45 | `0x5fc044` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x5fc045` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x5fc046` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5fc04a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |