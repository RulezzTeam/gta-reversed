# P-code Listing: `FUN_005c5260`

> **Function:** `FUN_005c5260` | **Entry:** `0x5c5260` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005c6a90` | `0x5c6a90` | — | [method.md](../FUN_005c6a90_0x5c6a90/method.md) | No |
| `FUN_005c3700` | `0x5c3700` | — | [method.md](../FUN_005c3700_0x5c3700/method.md) | No |
| `FUN_005c7df0` | `0x5c7df0` | — | [method.md](../FUN_005c7df0_0x5c7df0/method.md) | No |
| `FUN_005c7920` | `0x5c7920` | — | [method.md](../FUN_005c7920_0x5c7920/method.md) | No |
| `FUN_005c4380` | `0x5c4380` | — | [method.md](../FUN_005c4380_0x5c4380/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005c5210` | `0x5c5210` | — | [method.md](../FUN_005c5210_0x5c5210/method.md) | No |
| `FUN_005c30d0` | `0x5c30d0` | — | [method.md](../FUN_005c30d0_0x5c30d0/method.md) | No |
| `FUN_005c5420` | `0x5c5420` | — | [method.md](../FUN_005c5420_0x5c5420/method.md) | No |
| `FUN_005c63d0` | `0x5c63d0` | — | [method.md](../FUN_005c63d0_0x5c63d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c5268` | **CALL** | `` | `(ram, 0x5c6a90, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5c526d` | **LOAD** | `(unique, 0x100000d6, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5c526d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5c526d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000d6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x5c5276` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5c5278` | **CBRANCH** | `` | `(ram, 0x5c5291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5c527b` | **CALL** | `` | `(ram, 0x5c3700, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x5c5281` | **CALL** | `` | `(ram, 0x5c7df0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x5c5289` | **CALL** | `` | `(ram, 0x5c7920, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x5c5292` | **CALL** | `` | `(ram, 0x5c4380, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 10 | `0x5c5297` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000de, 4), (const, 0xb1, 4)` | Integer addition |
| 11 | `0x5c5297` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x5c5297` | **CAST** | `(unique, 0x100000de, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x5c5297` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5c52a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5c52a3` | **CBRANCH** | `` | `(ram, 0x5c52b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5c52a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x5c52a7` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x5c52a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 19 | `0x5c52a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5c52ae` | **LOAD** | `(unique, 0x100000f2, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 21 | `0x5c52ae` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5c52b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 23 | `0x5c52b0` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 24 | `0x5c52b2` | **BRANCH** | `` | `(ram, 0x5c52d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x5c52b4` | **LOAD** | `(unique, 0x100000da, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x5c52b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5c52b4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000da, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x5c52ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x5c52bc` | **CBRANCH** | `` | `(ram, 0x5c52cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5c52be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x5c52c0` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x5c52c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 4)` | Store value to memory address |
| 33 | `0x5c52c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5c52c7` | **LOAD** | `(unique, 0x100000ea, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 35 | `0x5c52c7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5c52c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 37 | `0x5c52c9` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 38 | `0x5c52cb` | **BRANCH** | `` | `(ram, 0x5c52d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x5c52cd` | **CALL** | `` | `(ram, 0x5c5210, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 40 | `0x5c52d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x5c52d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5c52de` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 43 | `0x5c52de` | **CBRANCH** | `` | `(ram, 0x5c52ee, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5c52e0` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000f6, 4), (const, 0xb2, 4)` | Integer addition |
| 45 | `0x5c52e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x5c52e0` | **CAST** | `(unique, 0x100000f6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x5c52e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5c52e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x5c52e8` | **CBRANCH** | `` | `(ram, 0x5c52ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5c52ea` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x5c52ec` | **BRANCH** | `` | `(ram, 0x5c52f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x5c52f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5c52f2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x5c52f4` | **CALL** | `` | `(ram, 0x5c30d0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 55 | `0x5c52fc` | **CALL** | `` | `(ram, 0x5c5420, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 56 | `0x5c5302` | **CALL** | `` | `(ram, 0x5c63d0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 57 | `0x5c5307` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5c5307` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5c530b` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 60 | `0x5c530b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x5c530b` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 62 | `0x5c530b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5c530e` | **LOAD** | `(unique, 0x10000102, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x5c530e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x53, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5c530e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5c5315` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 67 | `0x5c5315` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 68 | `0x5c531b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |