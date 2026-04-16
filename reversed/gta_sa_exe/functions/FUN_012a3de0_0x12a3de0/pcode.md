# P-code Listing: `FUN_012a3de0`

> **Function:** `FUN_012a3de0` | **Entry:** `0x12a3de0` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a3d80` | `0x12a3d80` | — | [method.md](../FUN_012a3d80_0x12a3d80/method.md) | No |
| `FUN_0108a750` | `0x108a750` | — | [method.md](../FUN_0108a750_0x108a750/method.md) | No |
| `FUN_0108a710` | `0x108a710` | — | [method.md](../FUN_0108a710_0x108a710/method.md) | No |
| `FUN_012a3990` | `0x12a3990` | — | [method.md](../FUN_012a3990_0x12a3990/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint * | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a3dec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3d80, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a3df4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x12a3df4` | **CBRANCH** | `` | `(ram, 0x12a3e00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x12a3df6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x12a3dfb` | **BRANCH** | `` | `(ram, 0x12a3eae, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x12a3e08` | **CALL** | `` | `(ram, 0x108a750, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x12a3e12` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a710, 8)` | Direct function call |
| | | | | | |
| 7 | `0x12a3e1a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x12a3e1a` | **CBRANCH** | `` | `(ram, 0x12a3e26, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x12a3e1c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x12a3e21` | **BRANCH** | `` | `(ram, 0x12a3eae, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x12a3e26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x12a3e2a` | **CBRANCH** | `` | `(ram, 0x12a3e33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x12a3e2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x12a3e31` | **BRANCH** | `` | `(ram, 0x12a3eae, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x12a3e33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x12a3e37` | **CBRANCH** | `` | `(ram, 0x12a3e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x12a3e39` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x12a3e3e` | **BRANCH** | `` | `(ram, 0x12a3eae, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x12a3e55` | **CALL** | `` | `(ram, 0x108a750, 8), (stack, 0x4, 4)` | Direct function call |
| 20 | `0x12a3e55` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000078, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x12a3e55` | **COPY** | `(unique, 0x10000078, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x12a3e5f` | **CALL** | `` | `(ram, 0x108a750, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| | | | | | |
| 23 | `0x12a3e66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3990, 8)` | Direct function call |
| | | | | | |
| 24 | `0x12a3e6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x12a3e72` | **CBRANCH** | `` | `(ram, 0x12a3e7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x12a3e74` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x12a3e79` | **BRANCH** | `` | `(ram, 0x12a3eae, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x12a3e89` | **CALL** | `` | `(ram, 0x108a750, 8), (stack, 0x4, 4)` | Direct function call |
| 29 | `0x12a3e89` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x12a3e93` | **CALL** | `(unique, 0x1000007c, 4)` | `(ram, 0x108a750, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 31 | `0x12a3e93` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x12a3e98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x12a3e9a` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x12a3e9a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x12a3e9a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 36 | `0x12a3e9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x12a3ea1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 38 | `0x12a3ea9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 39 | `0x12a3eab` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x12a3eae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x12a3eb1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |