# P-code Listing: `FUN_00e3c580`

> **Function:** `FUN_00e3c580` | **Entry:** `0xe3c580` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:__time32` | `0x115d0de` | — | [method.md](../FID_conflict_time32_0x115d0de/method.md) | No |
| `FUN_01134c40` | `0x1134c40` | — | [method.md](../FUN_01134c40_0x1134c40/method.md) | No |
| `FUN_01134c90` | `0x1134c90` | — | [method.md](../FUN_01134c90_0x1134c90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| typedef __time32_t long | typedef __time32_t long | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3c589` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1393c10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xe3c590` | **CBRANCH** | `` | `(ram, 0xe3c5b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xe3c594` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d0de, 8), (const, 0x0, 4)` | Direct function call |
| 3 | `0xe3c594` | **INDIRECT** | `(ram, 0x1393c10, 4)` | `(ram, 0x1393c10, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0xe3c59c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0xe3c5ad` | **CALL** | `` | `(ram, 0x1134c40, 8), (register, 0x0, 4)` | Direct function call |
| 6 | `0xe3c5ad` | **INDIRECT** | `(ram, 0x1393c10, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0xe3c5b5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0xe3c5b5` | **MULTIEQUAL** | `(ram, 0x1393c10, 4)` | `(ram, 0x1393c10, 4), (ram, 0x1393c10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0xe3c5bc` | **BRANCH** | `` | `(ram, 0xe3c5c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0xe3c5c1` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0xe3c5c7` | **MULTIEQUAL** | `(ram, 0x1393c10, 4)` | `(ram, 0x1393c10, 4), (ram, 0x1393c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0xe3c5c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0xe3c5cd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 14 | `0xe3c5cd` | **CBRANCH** | `` | `(ram, 0xe3c5de, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0xe3c5cf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1134c90, 8)` | Direct function call |
| 16 | `0xe3c5cf` | **INDIRECT** | `(ram, 0x1393c10, 4)` | `(ram, 0x1393c10, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0xe3c5d7` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 18 | `0xe3c5d7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0xe3c5da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 1)` | Store value to memory address |
| 20 | `0xe3c5da` | **INDIRECT** | `(ram, 0x1393c10, 4)` | `(ram, 0x1393c10, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0xe3c5e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0xe3c5e1` | **COPY** | `(ram, 0x1393c10, 4)` | `(ram, 0x1393c10, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |