_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0060dc50`

> **Function:** `FUN_0060dc50` | **Entry:** `0x60dc50` | **Total ops:** 1922

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0073b380` | `0x73b380` | — | [method.md](../FUN_0073b380_0x73b380/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_0053fd30` | `0x53fd30` | — | [method.md](../FUN_0053fd30_0x53fd30/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_0049cce0` | `0x49cce0` | — | [method.md](../FUN_0049cce0_0x49cce0/method.md) | No |
| `FUN_0049cf90` | `0x49cf90` | — | [method.md](../FUN_0049cf90_0x49cf90/method.md) | No |
| `FUN_0060b550` | `0x60b550` | — | [method.md](../FUN_0060b550_0x60b550/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0060d020` | `0x60d020` | — | [method.md](../FUN_0060d020_0x60d020/method.md) | No |
| `FUN_0059f320` | `0x59f320` | — | [method.md](../FUN_0059f320_0x59f320/method.md) | No |
| `FUN_00609f80` | `0x609f80` | — | [method.md](../FUN_00609f80_0x609f80/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| char * | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60dc5c` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 1 | `0x60dc5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x60dc5c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x60dc5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x60dc63` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x60dc66` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 6 | `0x60dc66` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 7 | `0x60dc66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x60dc66` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x60dc6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 10 | `0x60dc6d` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x60dc6d` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x60dc6d` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x60dc6d` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x60dc6d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x60dc6d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x60dc6d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x60dc6d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x60dc6d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x60dc6d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x60dc6d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x60dc6d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x60dc6d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x60dc6d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x60dc6d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x60dc74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 26 | `0x60dc74` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x60dc74` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x60dc74` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x60dc74` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x60dc74` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x60dc74` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x60dc74` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x60dc74` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x60dc74` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x60dc74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x60dc74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x60dc74` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x60dc74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x60dc74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x60dc74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x60dc7b` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 42 | `0x60dc7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x60dc7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x60dc81` | **INT_ADD** | `(unique, 0x10000637, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x60dc81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x60dc81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x60dc84` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 48 | `0x60dc84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x60dc8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x60dc99` | **CBRANCH** | `` | `(ram, 0x60dd33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x60dc9f` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x60dc9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x60dc9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x60dca2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x60dca4` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 56 | `0x60dca4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x60dca7` | **CBRANCH** | `` | `(ram, 0x60dcac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x60dca9` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 59 | `0x60dca9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x60dcac` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 61 | `0x60dcac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x60dcac` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x60dcac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x60dcaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x60dcb1` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 66 | `0x60dcb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x60dcb4` | **CBRANCH** | `` | `(ram, 0x60dcb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x60dcb6` | **INT_ADD** | `(unique, 0x10000653, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 69 | `0x60dcb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x60dcb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 71 | `0x60dcb9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x60dcbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 73 | `0x60dcbb` | **FLOAT_SUB** | `(unique, 0x100000f6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 74 | `0x60dcbd` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 75 | `0x60dcbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x60dcbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x60dcc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x60dcc2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 79 | `0x60dcc5` | **CBRANCH** | `` | `(ram, 0x60dcca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x60dcc7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 81 | `0x60dcca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x60dcca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x60dccc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 84 | `0x60dccf` | **CBRANCH** | `` | `(ram, 0x60dcd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x60dcd1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 86 | `0x60dcd4` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 87 | `0x60dcd4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x60dcd4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x60dcd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x60dcd7` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 91 | `0x60dcd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x60dcd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x60dcda` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 94 | `0x60dcda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x60dcda` | **FLOAT_SUB** | `(unique, 0x10000132, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 96 | `0x60dcda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x60dce5` | **FLOAT_MULT** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000132, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x60dce9` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000f6, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x60dceb` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (unique, 0x1000012a, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x60dced` | **FLOAT_SQRT** | `(unique, 0x10000116, 4)` | `(unique, 0x1000010e, 4)` | Floating-point square root |
| | | | | | |
| 101 | `0x60dcf7` | **CALL** | `(unique, 0x10000667, 10)` | `(ram, 0x73b380, 8), (unique, 0x17200, 4)` | Direct function call |
| 102 | `0x60dcf7` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x60dcf7` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x60dcf7` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x60dcf7` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x60dcf7` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x60dcf7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x60dcf7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x60dcf7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x60dcf7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x60dcf7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x60dcf7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000667, 10)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x60dcfc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 114 | `0x60dcfc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x60dd03` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x10000116, 4)` | P-code operation |
| 116 | `0x60dd03` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 117 | `0x60dd0c` | **CBRANCH** | `` | `(ram, 0x60dfe9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x60dd12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x60dd15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x60dd17` | **CBRANCH** | `` | `(ram, 0x60dd1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x60dd1a` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 122 | `0x60dd1a` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x60dd1a` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x60dd1a` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x60dd1a` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x60dd1a` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x60dd1a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x60dd1a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x60dd1a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x60dd1a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x60dd1a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x60dd1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x60dd1f` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x60dd1f` | **MULTIEQUAL** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (ram, 0x8d2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x60dd1f` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x60dd1f` | **MULTIEQUAL** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (ram, 0x8d243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x60dd1f` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x60dd1f` | **MULTIEQUAL** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (ram, 0x8d2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x60dd1f` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x60dd1f` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x60dd1f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x60dd1f` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x60dd1f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x60dd1f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x60dd1f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x60dd1f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x60dd1f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x60dd1f` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x60dd26` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x60dd26` | **COPY** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4)` | Direct copy/assignment of a value |
| 151 | `0x60dd26` | **COPY** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4)` | Direct copy/assignment of a value |
| 152 | `0x60dd26` | **COPY** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4)` | Direct copy/assignment of a value |
| 153 | `0x60dd26` | **COPY** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1)` | Direct copy/assignment of a value |
| 154 | `0x60dd26` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 155 | `0x60dd26` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 156 | `0x60dd26` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 157 | `0x60dd26` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 158 | `0x60dd26` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x60dd32` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 160 | `0x60dd32` | **COPY** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4)` | Direct copy/assignment of a value |
| 161 | `0x60dd32` | **COPY** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4)` | Direct copy/assignment of a value |
| 162 | `0x60dd32` | **COPY** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4)` | Direct copy/assignment of a value |
| 163 | `0x60dd32` | **COPY** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1)` | Direct copy/assignment of a value |
| 164 | `0x60dd32` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 165 | `0x60dd32` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 166 | `0x60dd32` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 167 | `0x60dd32` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 168 | `0x60dd32` | **COPY** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4)` | Direct copy/assignment of a value |
| 169 | `0x60dd32` | **COPY** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4)` | Direct copy/assignment of a value |
| 170 | `0x60dd32` | **COPY** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4)` | Direct copy/assignment of a value |
| 171 | `0x60dd32` | **COPY** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1)` | Direct copy/assignment of a value |
| 172 | `0x60dd32` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 173 | `0x60dd32` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 174 | `0x60dd32` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 175 | `0x60dd32` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 176 | `0x60dd32` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 177 | `0x60dd33` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 178 | `0x60dd33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x60dd33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x60dd36` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 181 | `0x60dd36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x60dd36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x60dd39` | **INT_ADD** | `(unique, 0x10000679, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 184 | `0x60dd39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x60dd39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x60dd3e` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x60dd42` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x60dd4a` | **CALL** | `(unique, 0x1000067d, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 189 | `0x60dd4a` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x60dd4a` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x60dd4a` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x60dd4a` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x60dd4a` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x60dd4a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x60dd4a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x60dd4a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x60dd4a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x60dd4a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x60dd4a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x60dd4a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x60dd4a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x60dd4a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x60dd4a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x60dd4a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x60dd4a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x60dd4a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x60dd4a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x60dd4a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000067d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x60dd4f` | **FLOAT2FLOAT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 210 | `0x60dd53` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 211 | `0x60dd53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x60dd53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x60dd5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x60dd5e` | **CBRANCH** | `` | `(ram, 0x60dd63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x60dd60` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x60dd61` | **BRANCH** | `` | `(ram, 0x60dd69, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x60dd63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x60dd66` | **CBRANCH** | `` | `(ram, 0x60dd73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x60dd69` | **CALL** | `` | `(ram, 0x53fb70, 8), (stack, 0xffffffffffffff58, 4)` | Direct function call |
| 220 | `0x60dd69` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x60dd69` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x60dd69` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x60dd69` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x60dd69` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x60dd69` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x60dd69` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x60dd69` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x60dd69` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000525, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x60dd69` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x60dd69` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x60dd69` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x60dd69` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x60dd69` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x60dd69` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x60dd69` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x60dd69` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x60dd69` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x60dd69` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x60dd69` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x60dd69` | **COPY** | `(unique, 0x10000525, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x60dd73` | **MULTIEQUAL** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (ram, 0x8d2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x60dd73` | **MULTIEQUAL** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (ram, 0x8d243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x60dd73` | **MULTIEQUAL** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (ram, 0x8d2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x60dd73` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x60dd73` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x60dd73` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x60dd73` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x60dd73` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x60dd73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x60dd73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x60dd73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x60dd73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x60dd73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x60dd73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x60dd73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x60dd73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x60dd73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x60dd73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x60dd73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x60dd75` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| 261 | `0x60dd75` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x60dd75` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x60dd75` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x60dd75` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x60dd75` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x60dd75` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x60dd75` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x60dd75` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x60dd75` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x60dd75` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x60dd75` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x60dd75` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x60dd75` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x60dd75` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x60dd75` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x60dd75` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x60dd75` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x60dd75` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x60dd75` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x60dd7a` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 281 | `0x60dd81` | **INT2FLOAT** | `(unique, 0x1000019e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 282 | `0x60dd85` | **FLOAT_ABS** | `(unique, 0x1000019a, 4)` | `(unique, 0x1000019e, 4)` | Floating-point absolute value |
| | | | | | |
| 283 | `0x60dd8f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42700000, 4), (unique, 0x1000019a, 4)` | Floating-point less-than |
| | | | | | |
| 284 | `0x60dd92` | **CBRANCH** | `` | `(ram, 0x60ddb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x60dd96` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| 286 | `0x60dd96` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x60dd96` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x60dd96` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x60dd96` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x60dd96` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x60dd96` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x60dd96` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x60dd96` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x60dd96` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x60dd96` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x60dd96` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x60dd96` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x60dd96` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x60dd96` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x60dd96` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x60dd96` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x60dd96` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x60dd96` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x60dd96` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x60dd9b` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 306 | `0x60dda2` | **INT2FLOAT** | `(unique, 0x100001b2, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 307 | `0x60dda6` | **FLOAT_ABS** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001b2, 4)` | Floating-point absolute value |
| | | | | | |
| 308 | `0x60ddb0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42700000, 4), (unique, 0x100001ae, 4)` | Floating-point less-than |
| | | | | | |
| 309 | `0x60ddb3` | **CBRANCH** | `` | `(ram, 0x60de0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x60ddb5` | **MULTIEQUAL** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (ram, 0x8d2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x60ddb5` | **MULTIEQUAL** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (ram, 0x8d243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x60ddb5` | **MULTIEQUAL** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (ram, 0x8d2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x60ddb5` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x60ddb5` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x60ddb5` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x60ddb5` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x60ddb5` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x60ddb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x60ddb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x60ddb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x60ddb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x60ddb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x60ddb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x60ddb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x60ddb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x60ddb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x60ddb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x60ddb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x60ddb7` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| 330 | `0x60ddb7` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x60ddb7` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x60ddb7` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x60ddb7` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x60ddb7` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x60ddb7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x60ddb7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x60ddb7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x60ddb7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x60ddb7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x60ddb7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x60ddb7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x60ddb7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x60ddb7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x60ddb7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x60ddb7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x60ddb7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x60ddb7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x60ddb7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x60ddbc` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 350 | `0x60ddc6` | **INT2FLOAT** | `(unique, 0x100001c2, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 351 | `0x60ddcd` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8), (unique, 0x100001c2, 4)` | Direct function call |
| 352 | `0x60ddcd` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x60ddcd` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x60ddcd` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x60ddcd` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x60ddcd` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x60ddcd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x60ddcd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x60ddcd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x60ddcd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x60ddcd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x60ddcd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x60ddcd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x60ddcd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x60ddcd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x60ddcd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x60ddcd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x60ddcd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x60ddcd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x60ddcd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x60ddd2` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 372 | `0x60ddd5` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 373 | `0x60dddc` | **INT2FLOAT** | `(unique, 0x100001ce, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 374 | `0x60dde7` | **CALL** | `(unique, 0x1000068b, 10)` | `(ram, 0x53cbe0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 375 | `0x60dde7` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x60dde7` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x60dde7` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x60dde7` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x60dde7` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x60dde7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x60dde7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x60dde7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x60dde7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x60dde7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x60dde7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x60dde7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x60dde7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x60dde7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x60dde7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x60dde7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x60dde7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x60dde7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x60dde7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x60dde7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000068b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x60ddec` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb6f178, 4)` | P-code operation |
| 396 | `0x60ddec` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 397 | `0x60ddf2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 398 | `0x60ddf2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 399 | `0x60ddf8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 400 | `0x60de01` | **CALL** | `(unique, 0x10000695, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 401 | `0x60de01` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x60de01` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x60de01` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x60de01` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x60de01` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x60de01` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x60de01` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x60de01` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x60de01` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x60de01` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x60de01` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x60de01` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x60de01` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x60de01` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x60de01` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x60de01` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x60de01` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x60de01` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x60de01` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x60de01` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000695, 10)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x60de0d` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 422 | `0x60de0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 423 | `0x60de0d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 424 | `0x60de0d` | **MULTIEQUAL** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (ram, 0x8d2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x60de0d` | **MULTIEQUAL** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (ram, 0x8d243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x60de0d` | **MULTIEQUAL** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (ram, 0x8d2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x60de0d` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x60de0d` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x60de0d` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x60de0d` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x60de0d` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x60de0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x60de0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x60de0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x60de0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x60de0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x60de0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x60de0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x60de0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x60de0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x60de0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x60de0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x60de0d` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x60de0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x60de14` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 446 | `0x60de17` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 447 | `0x60de17` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 448 | `0x60de17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 449 | `0x60de17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Integer equality comparison (==) |
| 450 | `0x60de17` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x60de1f` | **CBRANCH** | `` | `(ram, 0x60dff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x60de25` | **INT_ADD** | `(unique, 0x100006a7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 453 | `0x60de25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x60de25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x60de28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 456 | `0x60de2a` | **CBRANCH** | `` | `(ram, 0x60de3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x60de2c` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 458 | `0x60de2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x60de2c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 460 | `0x60de2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x60de2f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 462 | `0x60de31` | **INT_ADD** | `(unique, 0x100006b3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 463 | `0x60de31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 464 | `0x60de31` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 465 | `0x60de31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x60de34` | **CALLOTHER** | `(unique, 0x100006b7, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 467 | `0x60de34` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100006b7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x60de36` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 469 | `0x60de3a` | **BRANCH** | `` | `(ram, 0x60de43, 1)` | Unconditional jump to target address |
| | | | | | |
| 470 | `0x60de3c` | **INT_ADD** | `(unique, 0x100006ab, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 471 | `0x60de3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x60de3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x60de43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 474 | `0x60de43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 475 | `0x60de45` | **INT_ADD** | `(unique, 0x100006c1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 476 | `0x60de45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x60de45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x60de48` | **FLOAT_MULT** | `(unique, 0x100001f6, 4)` | `(unique, 0xa900, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 479 | `0x60de4e` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x60de5a` | **INT_ADD** | `(unique, 0x100006c5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 481 | `0x60de5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x60de5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x60de5d` | **FLOAT_MULT** | `(unique, 0x10000202, 4)` | `(unique, 0xa900, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 484 | `0x60de67` | **INT_ADD** | `(unique, 0x100006c9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 485 | `0x60de67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x60de67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x60de6a` | **FLOAT_MULT** | `(unique, 0x1000020e, 4)` | `(unique, 0xa900, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 488 | `0x60de70` | **CBRANCH** | `` | `(ram, 0x60de77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x60de72` | **INT_ADD** | `(unique, 0x100006d1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 490 | `0x60de72` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x60de75` | **BRANCH** | `` | `(ram, 0x60de7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 492 | `0x60de77` | **INT_ADD** | `(unique, 0x100006cd, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 493 | `0x60de77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x60de7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x60de7a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x60de7a` | **FLOAT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x1000020e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 497 | `0x60de7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 498 | `0x60de7d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x60de84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 500 | `0x60de84` | **FLOAT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x10000202, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 501 | `0x60de84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 502 | `0x60de8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 503 | `0x60de8d` | **FLOAT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x100001f6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 504 | `0x60de92` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 505 | `0x60de9d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 506 | `0x60deab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 507 | `0x60deb5` | **CALL** | `` | `(ram, 0x564a20, 8), (unique, 0x7600, 4), (const, 0x410000...` | Direct function call |
| 508 | `0x60deb5` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x60deb5` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x60deb5` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x60deb5` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x60deb5` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x60deb5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x60deb5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x60deb5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x60deb5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x60deb5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x60deb5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x60deb5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x60deb5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000024e, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x60deb5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000232, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x60deb5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000212, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x60deb5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x60deb5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x60deb5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x60deb5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x60deba` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x60debf` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 529 | `0x60dec4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff84, 2)` | Signed integer less-than (<) |
| 530 | `0x60dec4` | **CBRANCH** | `` | `(ram, 0x60dff6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x60ded0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 532 | `0x60ded0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x60ded0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x60ded0` | **MULTIEQUAL** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (ram, 0x8d2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x60ded0` | **MULTIEQUAL** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (ram, 0x8d243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x60ded0` | **MULTIEQUAL** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (ram, 0x8d2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x60ded0` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x60ded0` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x60ded0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x60ded0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x60ded0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x60ded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x60ded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x60ded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x60ded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x60ded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x60ded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x60ded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x60ded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x60ded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x60ded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x60ded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x60ded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x60ded0` | **PTRSUB** | `(unique, 0x10000549, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 555 | `0x60ded0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000549, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 556 | `0x60ded5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49cce0, 8), (unique, 0x17200, 4)` | Direct function call |
| 557 | `0x60ded5` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x60ded5` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x60ded5` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x60ded5` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x60ded5` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x60ded5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x60ded5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x60ded5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x60ded5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x60ded5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x60ded5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x60ded5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x60ded5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x60ded5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x60ded5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x60ded5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x60ded5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x60ded5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x60ded5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 576 | `0x60dedd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 577 | `0x60dedf` | **CBRANCH** | `` | `(ram, 0x60df9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 578 | `0x60dedf` | **COPY** | `(unique, 0x1000061f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x60dee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 580 | `0x60dee5` | **PTRSUB** | `(unique, 0x10000559, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 581 | `0x60dee5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000559, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x60deea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49cf90, 8), (unique, 0x17200, 4)` | Direct function call |
| 583 | `0x60deea` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x60deea` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x60deea` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x60deea` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x60deea` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x60deea` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x60deea` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x60deea` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x60deea` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x60deea` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x60deea` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x60deea` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x60deea` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x60deea` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x60deea` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x60deea` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x60deea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x60deea` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x60deea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x60def2` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 603 | `0x60def4` | **CBRANCH** | `` | `(ram, 0x60df9c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 604 | `0x60def4` | **COPY** | `(unique, 0x10000623, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x60defa` | **INT_ADD** | `(unique, 0x100006d5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 606 | `0x60defa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 607 | `0x60defa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x60defd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 609 | `0x60deff` | **INT_ADD** | `(unique, 0x100006d9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 610 | `0x60deff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x60df02` | **CBRANCH** | `` | `(ram, 0x60df07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x60df04` | **INT_ADD** | `(unique, 0x100006dd, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 613 | `0x60df04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x60df07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 615 | `0x60df07` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x60df07` | **PTRSUB** | `(unique, 0x10000569, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 617 | `0x60df07` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000569, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 618 | `0x60df0b` | **INT_ADD** | `(unique, 0x100006e1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 619 | `0x60df0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x60df0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x60df0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 622 | `0x60df10` | **CBRANCH** | `` | `(ram, 0x60df17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x60df12` | **INT_ADD** | `(unique, 0x100006e9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 624 | `0x60df12` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x60df15` | **BRANCH** | `` | `(ram, 0x60df1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 626 | `0x60df17` | **INT_ADD** | `(unique, 0x100006e5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 627 | `0x60df17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x60df1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 629 | `0x60df1a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 630 | `0x60df1a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 631 | `0x60df1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 632 | `0x60df1c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 633 | `0x60df1c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 634 | `0x60df1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 635 | `0x60df1e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 636 | `0x60df1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 637 | `0x60df21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x60df21` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 639 | `0x60df21` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 640 | `0x60df21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 641 | `0x60df24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 642 | `0x60df24` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 643 | `0x60df24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 644 | `0x60df27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x60df27` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 646 | `0x60df27` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 647 | `0x60df27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 648 | `0x60df2c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 649 | `0x60df30` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 650 | `0x60df32` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 651 | `0x60df36` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 652 | `0x60df38` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 653 | `0x60df3a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100006ed, 4)` | P-code operation |
| 654 | `0x60df3a` | **CAST** | `(unique, 0x100006ed, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x60df3e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100006f1, 4)` | P-code operation |
| 656 | `0x60df3e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 657 | `0x60df3e` | **CAST** | `(unique, 0x100006f1, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x60df48` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 659 | `0x60df4b` | **CBRANCH** | `` | `(ram, 0x60df98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x60df4f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 661 | `0x60df53` | **CALLOTHER** | `(unique, 0x100006f5, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 662 | `0x60df53` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100006f5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x60df55` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffff74, 4)` | P-code operation |
| 664 | `0x60df55` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 665 | `0x60df59` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 666 | `0x60df59` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 667 | `0x60df64` | **CBRANCH** | `` | `(ram, 0x60df6e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 668 | `0x60df66` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 669 | `0x60df66` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 670 | `0x60df6c` | **BRANCH** | `` | `(ram, 0x60df81, 1)` | Unconditional jump to target address |
| | | | | | |
| 671 | `0x60df6e` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 672 | `0x60df76` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 673 | `0x60df79` | **CBRANCH** | `` | `(ram, 0x60df81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 674 | `0x60df7b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 675 | `0x60df7b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 676 | `0x60df81` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0xffffffffffffff6c, 4)` | P-code operation |
| 677 | `0x60df81` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 678 | `0x60df81` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 679 | `0x60df8a` | **CBRANCH** | `` | `(ram, 0x60df90, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x60df8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 681 | `0x60df8e` | **CBRANCH** | `` | `(ram, 0x60df9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 682 | `0x60df90` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 683 | `0x60df96` | **BRANCH** | `` | `(ram, 0x60df9c, 1)` | Unconditional jump to target address |
| 684 | `0x60df96` | **COPY** | `(unique, 0x10000627, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x60df9c` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff84, 2)` | Sign-extend integer to a larger bit-width |
| 686 | `0x60df9c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000061f, 4), (unique, 0x10000623, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x60df9c` | **MULTIEQUAL** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (ram, 0x8d2438, 4), (ram, 0x8d2438, 4...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x60df9c` | **MULTIEQUAL** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (ram, 0x8d243c, 4), (ram, 0x8d243c, 4...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x60df9c` | **MULTIEQUAL** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (ram, 0x8d2440, 4), (ram, 0x8d2440, 4...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x60df9c` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x60df9c` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x60df9c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x60df9c` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x60df9c` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x60df9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x60df9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x60df9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x60df9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x60df9c` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 700 | `0x60df9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x60df9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x60df9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x60df9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x60df9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x60df9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x60df9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x60df9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 708 | `0x60dfa1` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 709 | `0x60dfa4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 710 | `0x60dfa4` | **CBRANCH** | `` | `(ram, 0x60ded0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x60dfaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 712 | `0x60dfac` | **CBRANCH** | `` | `(ram, 0x60dff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 713 | `0x60dfb0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x60b550, 8)` | Direct function call |
| 714 | `0x60dfb0` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x60dfb0` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x60dfb0` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x60dfb0` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x60dfb0` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x60dfb0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x60dfb0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x60dfb0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x60dfb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x60dfb0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x60dfb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x60dfb0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x60dfb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x60dfb0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x60dfb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x60dfb0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x60dfb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x60dfb0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x60dfb0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 733 | `0x60dfb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 734 | `0x60dfba` | **CBRANCH** | `` | `(ram, 0x60dff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 735 | `0x60dfbc` | **INT_ADD** | `(unique, 0x100006ff, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 736 | `0x60dfbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 737 | `0x60dfbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x60dfc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 739 | `0x60dfc4` | **INT_ADD** | `(unique, 0x10000703, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 740 | `0x60dfc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000703, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x60dfca` | **CBRANCH** | `` | `(ram, 0x60dfd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 742 | `0x60dfcd` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 743 | `0x60dfcd` | **INDIRECT** | `(ram, 0x8d2438, 4)` | `(ram, 0x8d2438, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x60dfcd` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x60dfcd` | **INDIRECT** | `(ram, 0x8d2440, 4)` | `(ram, 0x8d2440, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x60dfcd` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x60dfcd` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x60dfcd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x60dfcd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x60dfcd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)