# P-code Listing: `FUN_006d2d50`

> **Function:** `FUN_006d2d50` | **Entry:** `0x6d2d50` | **Total ops:** 187

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055e6f0` | `0x55e6f0` | — | [method.md](../FUN_0055e6f0_0x55e6f0/method.md) | No |
| `FUN_0049fb30` | `0x49fb30` | — | [method.md](../FUN_0049fb30_0x49fb30/method.md) | No |
| `FUN_0055e910` | `0x55e910` | — | [method.md](../FUN_0055e910_0x55e910/method.md) | No |
| `FUN_0049ff20` | `0x49ff20` | — | [method.md](../FUN_0049ff20_0x49ff20/method.md) | No |
| `FUN_0055e930` | `0x55e930` | — | [method.md](../FUN_0055e930_0x55e930/method.md) | No |
| `FUN_004a0170` | `0x4a0170` | — | [method.md](../FUN_004a0170_0x4a0170/method.md) | No |
| `FUN_0055e950` | `0x55e950` | — | [method.md](../FUN_0055e950_0x55e950/method.md) | No |
| `FUN_004a03c0` | `0x4a03c0` | — | [method.md](../FUN_004a03c0_0x4a03c0/method.md) | No |
| `FUN_0055e970` | `0x55e970` | — | [method.md](../FUN_0055e970_0x55e970/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_004a09c0` | `0x4a09c0` | — | [method.md](../FUN_004a09c0_0x4a09c0/method.md) | No |
| `FUN_0055e990` | `0x55e990` | — | [method.md](../FUN_0055e990_0x55e990/method.md) | No |
| `FUN_004a0610` | `0x4a0610` | — | [method.md](../FUN_004a0610_0x4a0610/method.md) | No |
| `FUN_0055e9b0` | `0x55e9b0` | — | [method.md](../FUN_0055e9b0_0x55e9b0/method.md) | No |
| `FUN_0072ddb0` | `0x72ddb0` | — | [method.md](../FUN_0072ddb0_0x72ddb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2d54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6d2d5e` | **CBRANCH** | `` | `(ram, 0x6d2d77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6d2d60` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x10000203, 4), (const, 0x23, 4)` | Integer addition |
| 3 | `0x6d2d60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x6d2d60` | **CAST** | `(unique, 0x10000203, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x6d2d60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6d2d6a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6f0, 8), (unique, 0x17000, 1)` | Direct function call |
| 7 | `0x6d2d6a` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x6d2d6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x6d2d71` | **CBRANCH** | `` | `(ram, 0x6d2fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6d2d77` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x6d2d7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x6d2d7d` | **CBRANCH** | `` | `(ram, 0x6d2db4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6d2d7f` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 14 | `0x6d2d7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x6d2d7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6d2d8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x6d2d8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6d2d8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x6d2d99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6d2d99` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x6d2da8` | **CALL** | `` | `(ram, 0x49fb30, 8), (register, 0x4, 4), (unique, 0x17200,...` | Direct function call |
| 22 | `0x6d2da8` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x6d2dad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6d2db1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x6d2db1` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6d2db4` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x1000020f, 4), (const, 0x23, 4)` | Integer addition |
| 27 | `0x6d2db4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x6d2db4` | **CAST** | `(unique, 0x1000020f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 29 | `0x6d2db4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6d2dbe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e910, 8), (unique, 0x17000, 1)` | Direct function call |
| 31 | `0x6d2dbe` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x6d2dc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x6d2dc5` | **CBRANCH** | `` | `(ram, 0x6d2dfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6d2dc7` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 35 | `0x6d2dc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x6d2dc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6d2dd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x6d2dd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6d2dd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x6d2ddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x6d2ddf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x6d2dee` | **CALL** | `` | `(ram, 0x49ff20, 8), (register, 0x4, 4), (unique, 0x17200,...` | Direct function call |
| 43 | `0x6d2dee` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x6d2df3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x6d2df7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x6d2df7` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x6d2dfa` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x1000021b, 4), (const, 0x23, 4)` | Integer addition |
| 48 | `0x6d2dfa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x6d2dfa` | **CAST** | `(unique, 0x1000021b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 50 | `0x6d2dfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6d2e04` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e930, 8), (unique, 0x17000, 1)` | Direct function call |
| 52 | `0x6d2e04` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x6d2e09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x6d2e0b` | **CBRANCH** | `` | `(ram, 0x6d2e43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x6d2e0d` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 56 | `0x6d2e0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x6d2e0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6d2e18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x6d2e1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x6d2e1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x6d2e25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x6d2e25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x6d2e34` | **CALL** | `` | `(ram, 0x4a0170, 8), (register, 0x4, 4), (unique, 0x17200,...` | Direct function call |
| 64 | `0x6d2e34` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x6d2e39` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 66 | `0x6d2e39` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x6d2e40` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x6d2e40` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x6d2e43` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x10000223, 4), (const, 0x23, 4)` | Integer addition |
| 70 | `0x6d2e43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x6d2e43` | **CAST** | `(unique, 0x10000223, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 72 | `0x6d2e43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6d2e4d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e950, 8), (unique, 0x17000, 1)` | Direct function call |
| 74 | `0x6d2e4d` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x6d2e52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x6d2e54` | **CBRANCH** | `` | `(ram, 0x6d2e89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x6d2e56` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 78 | `0x6d2e56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x6d2e56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6d2e61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x6d2e64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x6d2e64` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x6d2e6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x6d2e6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x6d2e7d` | **CALL** | `` | `(ram, 0x4a03c0, 8), (register, 0x4, 4), (unique, 0x17200,...` | Direct function call |
| 86 | `0x6d2e7d` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x6d2e82` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x6d2e86` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x6d2e86` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x6d2e89` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x1000022f, 4), (const, 0x23, 4)` | Integer addition |
| 91 | `0x6d2e89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x6d2e89` | **CAST** | `(unique, 0x1000022f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 93 | `0x6d2e89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6d2e93` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e970, 8), (unique, 0x17000, 1)` | Direct function call |
| 95 | `0x6d2e93` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x6d2e98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x6d2e9a` | **CBRANCH** | `` | `(ram, 0x6d2f06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x6d2eaa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xc81308, 4)` | Floating-point less-than |
| | | | | | |
| 99 | `0x6d2ead` | **CBRANCH** | `` | `(ram, 0x6d2ed3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x6d2eba` | **CALL** | `(unique, 0x10000237, 10)` | `(ram, 0x41bd90, 8), (ram, 0xc81308, 4), (const, 0x3f8147a...` | Direct function call |
| 101 | `0x6d2eba` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6d2eba` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000237, 10)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6d2ebf` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| | | | | | |
| 104 | `0x6d2eca` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 105 | `0x6d2ecd` | **CBRANCH** | `` | `(ram, 0x6d2fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x6d2ed3` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 107 | `0x6d2ed3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x6d2ed3` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6d2ed3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6d2ede` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x6d2ee1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x6d2ee1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x6d2eeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x6d2eeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x6d2efa` | **CALL** | `` | `(ram, 0x4a09c0, 8), (register, 0x4, 4), (unique, 0x17200,...` | Direct function call |
| 116 | `0x6d2efa` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x6d2eff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x6d2f03` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x6d2f03` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x6d2f06` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x10000245, 4), (const, 0x23, 4)` | Integer addition |
| 121 | `0x6d2f06` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x6d2f06` | **CAST** | `(unique, 0x10000245, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 123 | `0x6d2f06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6d2f10` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e990, 8), (unique, 0x17000, 1)` | Direct function call |
| 125 | `0x6d2f10` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x6d2f15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x6d2f17` | **CBRANCH** | `` | `(ram, 0x6d2f83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x6d2f27` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xc81308, 4)` | Floating-point less-than |
| | | | | | |
| 129 | `0x6d2f2a` | **CBRANCH** | `` | `(ram, 0x6d2f50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x6d2f37` | **CALL** | `(unique, 0x1000024d, 10)` | `(ram, 0x41bd90, 8), (ram, 0xc81308, 4), (const, 0x3f8147a...` | Direct function call |
| 131 | `0x6d2f37` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6d2f37` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000024d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x6d2f3c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| | | | | | |
| 134 | `0x6d2f47` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 135 | `0x6d2f4a` | **CBRANCH** | `` | `(ram, 0x6d2fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x6d2f50` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 137 | `0x6d2f50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x6d2f50` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6d2f50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x6d2f5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 141 | `0x6d2f5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x6d2f5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x6d2f68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x6d2f68` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x6d2f77` | **CALL** | `` | `(ram, 0x4a0610, 8), (register, 0x4, 4), (unique, 0x17200,...` | Direct function call |
| 146 | `0x6d2f77` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x6d2f7c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x6d2f80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 149 | `0x6d2f80` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x6d2f83` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x1000025b, 4), (const, 0x23, 4)` | Integer addition |
| 151 | `0x6d2f83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x6d2f83` | **CAST** | `(unique, 0x1000025b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 153 | `0x6d2f83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6d2f8d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e9b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 155 | `0x6d2f8d` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x6d2f92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x6d2f94` | **CBRANCH** | `` | `(ram, 0x6d2e39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x6d2fa8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ecccccd, 4), (ram, 0xc81308, 4)` | Floating-point less-than |
| | | | | | |
| 159 | `0x6d2fab` | **CBRANCH** | `` | `(ram, 0x6d2e39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x6d2fb1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddb0, 8)` | Direct function call |
| 161 | `0x6d2fb1` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x6d2fb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x6d2fb8` | **CBRANCH** | `` | `(ram, 0x6d2e39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x6d2fbe` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 165 | `0x6d2fbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x6d2fbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x6d2fc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 168 | `0x6d2fce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x6d2fce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x6d2fd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x6d2fd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x6d2fe7` | **CALL** | `` | `(ram, 0x49fb30, 8), (register, 0x4, 4), (unique, 0x17200,...` | Direct function call |
| 173 | `0x6d2fe7` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x6d2fec` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x6d2fed` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 176 | `0x6d2fed` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x6d2fed` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x6d2fed` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x6d2ff0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 180 | `0x6d2ff0` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| 181 | `0x6d2ff0` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| 182 | `0x6d2ff0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 183 | `0x6d2ff0` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| 184 | `0x6d2ff0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 185 | `0x6d2ff0` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| 186 | `0x6d2ff0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |