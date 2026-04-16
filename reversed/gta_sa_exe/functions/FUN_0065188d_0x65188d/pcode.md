_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0065188d`

> **Function:** `FUN_0065188d` | **Entry:** `0x65188d` | **Total ops:** 703

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00650a80` | `0x650a80` | — | [method.md](../FUN_00650a80_0x650a80/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00616920` | `0x616920` | — | [method.md](../FUN_00616920_0x616920/method.md) | No |
| `FUN_006d1d90` | `0x6d1d90` | — | [method.md](../FUN_006d1d90_0x6d1d90/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `FUN_0059b0e0` | `0x59b0e0` | — | [method.md](../FUN_0059b0e0_0x59b0e0/method.md) | No |
| `thunk_FUN_0156ff00` | `0x411a80` | — | [method.md](../thunk_FUN_0156ff00_0x411a80/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_0059b8b0` | `0x59b8b0` | — | [method.md](../FUN_0059b8b0_0x59b8b0/method.md) | No |
| `FUN_007eb5c0` | `0x7eb5c0` | — | [method.md](../FUN_007eb5c0_0x7eb5c0/method.md) | No |
| `FUN_007ec220` | `0x7ec220` | — | [method.md](../FUN_007ec220_0x7ec220/method.md) | No |
| `FUN_0059ad20` | `0x59ad20` | — | [method.md](../FUN_0059ad20_0x59ad20/method.md) | No |
| `FUN_0054f610` | `0x54f610` | — | [method.md](../FUN_0054f610_0x54f610/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_0064fc10` | `0x64fc10` | — | [method.md](../FUN_0064fc10_0x64fc10/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00439a80` | `0x439a80` | — | [method.md](../FUN_00439a80_0x439a80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| float | float | — |
| float10 | float10 | — |
| uint | uint | — |
| char | char | — |
| short | short | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65188d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 1 | `0x65188d` | **SUBPIECE** | `(stack, 0x5b, 1)` | `(stack, 0x58, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x65188f` | **CBRANCH** | `` | `(ram, 0x6518a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x651898` | **INT_ADD** | `(unique, 0x10000c20, 4)` | `(stack, 0x2ac, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x651898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x651898` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x65189b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x65189d` | **CBRANCH** | `` | `(ram, 0x6518a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x65189f` | **INT_ADD** | `(unique, 0x10000c28, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 9 | `0x65189f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6518a2` | **BRANCH** | `` | `(ram, 0x6518bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x6518a4` | **INT_ADD** | `(unique, 0x10000c24, 4)` | `(stack, 0x2ac, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x6518a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6518a7` | **BRANCH** | `` | `(ram, 0x6518bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x6518b7` | **CALL** | `(unique, 0x10000c1c, 4)` | `(ram, 0x650a80, 8)` | Direct function call |
| 15 | `0x6518b7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6518b7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6518b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6518b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6518b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6518bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6518bc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6518bc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6518bc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6518bc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x6518bc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x6518bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x6518bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x6518c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6518c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x6518cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x6518cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 32 | `0x6518cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x6518e3` | **CBRANCH** | `` | `(ram, 0x651911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6518e3` | **COPY** | `(unique, 0x10000c14, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6518e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6518e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 37 | `0x6518e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x6518e8` | **CBRANCH** | `` | `(ram, 0x651911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6518f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x650a80, 8)` | Direct function call |
| 40 | `0x6518f8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6518f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6518f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6518f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x65190a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x65190a` | **INT_ADD** | `(unique, 0x10000c2c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 46 | `0x65190a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x651911` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x651911` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x651911` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x651911` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x651911` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x651911` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(unique, 0x10000c14, 4), (unique, 0x10000c14, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x651911` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x651914` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000101, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x651914` | **INT_AND** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x651917` | **CBRANCH** | `` | `(ram, 0x651a1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x65191d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x65191d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x651920` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x651922` | **CBRANCH** | `` | `(ram, 0x651944, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x651944` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x651944` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x651947` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x651947` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000c30, 4)` | P-code operation |
| 65 | `0x651947` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x651947` | **CAST** | `(unique, 0x10000c30, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x65194a` | **CALLOTHER** | `` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 68 | `0x651950` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000c34, 4)` | P-code operation |
| 69 | `0x651950` | **CAST** | `(unique, 0x10000c34, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x651954` | **CALLOTHER** | `` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 71 | `0x6519b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x6519b4` | **INT_ADD** | `(unique, 0x10000c38, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 73 | `0x6519b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x6519b4` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 75 | `0x6519b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6519b4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6519b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6519b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6519b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6519de` | **CALL** | `` | `(ram, 0x616920, 8)` | Direct function call |
| 81 | `0x6519de` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6519de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6519de` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6519de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x651a1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x651a1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 87 | `0x651a1b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x651a22` | **CBRANCH** | `` | `(ram, 0x651a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x651a26` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1d90, 8)` | Direct function call |
| 90 | `0x651a26` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x651a26` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x651a26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x651a26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x651a2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x651a2d` | **CBRANCH** | `` | `(ram, 0x651a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x651a33` | **FLOAT_ADD** | `(unique, 0x10000131, 4)` | `(stack, 0x54, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x651a3d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x651a3d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x651a3d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x651a3d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x651a3d` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (unique, 0x10000131, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x651a41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x54, 4)` | Store value to memory address |
| 103 | `0x651a41` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x651a41` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x651a41` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x651a41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x651a41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x651a44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x651a44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x651a47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x651a4a` | **CBRANCH** | `` | `(ram, 0x651a55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x651a4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x651a4f` | **CBRANCH** | `` | `(ram, 0x651ae1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x651a5c` | **INT_ADD** | `(unique, 0x10000c3c, 4)` | `(stack, 0x2ac, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x651a5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x651a5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x651a5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x651a61` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 119 | `0x651a64` | **CBRANCH** | `` | `(ram, 0x651a69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x651a66` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x2ac, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 121 | `0x651a69` | **INT_ADD** | `(unique, 0x10000c40, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 122 | `0x651a69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x651a69` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x651a69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x651a72` | **FLOAT_MULT** | `(unique, 0x10000a24, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x651a78` | **INT_ADD** | `(unique, 0x10000c44, 4)` | `(stack, 0x2ac, 4), (const, 0x4c, 4)` | Integer addition |
| 127 | `0x651a78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x651a78` | **FLOAT_SUB** | `(unique, 0x10000a20, 4)` | `(unique, 0xa900, 4), (unique, 0x10000a24, 4)` | Floating-point subtraction |
| 129 | `0x651a78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x651a7f` | **FLOAT_ADD** | `(unique, 0x10000a18, 4)` | `(unique, 0x10000a20, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 131 | `0x651a81` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x54, 4), (unique, 0x10000a18, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 132 | `0x651a8c` | **CBRANCH** | `` | `(ram, 0x651ac7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x651a92` | **COPY** | `(stack, 0x48, 4)` | `(stack, 0x54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x651aa2` | **INT_ADD** | `(unique, 0x10000c50, 4)` | `(stack, 0x2ac, 4), (const, 0x44, 4)` | Integer addition |
| 135 | `0x651aa2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x651aa5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x651aa5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x651aa5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x651aa5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x651aa5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x651ab3` | **INT_ADD** | `(unique, 0x10000c54, 4)` | `(stack, 0x2ac, 4), (const, 0x48, 4)` | Integer addition |
| 142 | `0x651ab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x651ab3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x651ab3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x651ab3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x651ab3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x651ab3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x651ac2` | **INT_ADD** | `(unique, 0x10000c58, 4)` | `(stack, 0x2ac, 4), (const, 0x4c, 4)` | Integer addition |
| 149 | `0x651ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x651ac2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x651ac2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x651ac2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x651ac2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x651ac2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x651ac5` | **BRANCH** | `` | `(ram, 0x651ae8, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x651ac7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x651acd` | **INT_ADD** | `(unique, 0x10000c48, 4)` | `(stack, 0x2ac, 4), (const, 0x4c, 4)` | Integer addition |
| 158 | `0x651acd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 159 | `0x651acd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x651acd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x651acd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x651acd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x651acd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x651ad0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 165 | `0x651ad3` | **CBRANCH** | `` | `(ram, 0x651ad8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x651ad5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x2ac, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 167 | `0x651ad8` | **INT_ADD** | `(unique, 0x10000c4c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 168 | `0x651ad8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x651ad8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x651ad8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x651adf` | **BRANCH** | `` | `(ram, 0x651ae8, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x651ae8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x651ae8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x651ae8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x651ae8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x651ae8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x651ae8` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x651ae8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x651af1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0x48, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 180 | `0x651af4` | **CBRANCH** | `` | `(ram, 0x651bd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x651afa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x651afa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 183 | `0x651afa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x651b01` | **CBRANCH** | `` | `(ram, 0x651bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x651b07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x651b09` | **CBRANCH** | `` | `(ram, 0x651bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x651b0f` | **INT_ADD** | `(unique, 0x10000c5c, 4)` | `(register, 0x14, 4), (const, 0x2c, 4)` | Integer addition |
| 188 | `0x651b0f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x651b0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x651b13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x16b, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x651b17` | **CBRANCH** | `` | `(ram, 0x651bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x651b1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x175, 2)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x651b21` | **CBRANCH** | `` | `(ram, 0x651b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x651b23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x176, 2)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x651b27` | **CBRANCH** | `` | `(ram, 0x651b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x651b29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x177, 2)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x651b2d` | **CBRANCH** | `` | `(ram, 0x651b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x651b2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x178, 2)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x651b33` | **CBRANCH** | `` | `(ram, 0x651b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x651b35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x167, 2)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x651b39` | **CBRANCH** | `` | `(ram, 0x651b57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x651b3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x168, 2)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x651b3f` | **CBRANCH** | `` | `(ram, 0x651b57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x651b41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x169, 2)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x651b45` | **CBRANCH** | `` | `(ram, 0x651b57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x651b47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x16a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x651b4b` | **CBRANCH** | `` | `(ram, 0x651b57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x651b4d` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x651b55` | **BRANCH** | `` | `(ram, 0x651ba1, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x651b57` | **INT_ADD** | `(unique, 0x10000c60, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 211 | `0x651b57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x651b57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x651b5a` | **INT_ADD** | `(unique, 0x10000c64, 4)` | `(register, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 214 | `0x651b5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x651b5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x651b5d` | **INT_ADD** | `(unique, 0x10000c68, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 217 | `0x651b5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x651b5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x651b62` | **FLOAT_DIV** | `(unique, 0x1000016f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 220 | `0x651b64` | **FLOAT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x1000016f, 4), (unique, 0x1000016f, 4)` | Floating-point addition |
| | | | | | |
| 221 | `0x651b6c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000173, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 222 | `0x651b75` | **CBRANCH** | `` | `(ram, 0x651b81, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x651b77` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x651b7f` | **BRANCH** | `` | `(ram, 0x651ba1, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x651b81` | **INT_ADD** | `(unique, 0x10000c6c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 226 | `0x651b81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x651b81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x651b84` | **INT_ADD** | `(unique, 0x10000c70, 4)` | `(register, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 229 | `0x651b84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x651b84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x651b87` | **FLOAT_DIV** | `(unique, 0x10000193, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 232 | `0x651b89` | **FLOAT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (unique, 0x10000193, 4)` | Floating-point addition |
| | | | | | |
| 233 | `0x651b91` | **BRANCH** | `` | `(ram, 0x651ba1, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x651b99` | **FLOAT_SUB** | `(unique, 0x100001a3, 4)` | `(const, 0x3f800000, 4), (stack, 0x3c, 4)` | Floating-point subtraction |
| | | | | | |
| 235 | `0x651ba1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x651ba1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (unique, 0x10000197, ...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x651ba1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x651ba4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x651ba6` | **INT_ADD** | `(unique, 0x10000c74, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 240 | `0x651ba6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x651ba9` | **CBRANCH** | `` | `(ram, 0x651bae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x651bab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x651bae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 244 | `0x651bae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x651bb2` | **INT_ADD** | `(unique, 0x10000c78, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 246 | `0x651bb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x651bb2` | **CALLIND** | `(unique, 0x10000c7c, 10)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 248 | `0x651bb2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x651bb2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x651bb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x651bb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x651bb2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c78, 4)` | Type cast without changing bit representation |
| 253 | `0x651bb2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c7c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x651bb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x651bb8` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000c86, 4)` | P-code operation |
| 256 | `0x651bb8` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 257 | `0x651bb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x651bb8` | **CAST** | `(unique, 0x10000c86, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x651bc2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 260 | `0x651bc2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 261 | `0x651bc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x651bc8` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 263 | `0x651bc8` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 264 | `0x651bc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x651bcb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x18, 4)` | P-code operation |
| 266 | `0x651bcb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x651bcf` | **BRANCH** | `` | `(ram, 0x651be3, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x651bd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x651bd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x651bd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x651bd6` | **CBRANCH** | `` | `(ram, 0x651bea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x651bd8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x48, 4)` | P-code operation |
| | | | | | |
| 273 | `0x651bdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x651bdc` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 275 | `0x651bdc` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 276 | `0x651bdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x651bdf` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 278 | `0x651bdf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x651be3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x651be3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 281 | `0x651be3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 282 | `0x651be3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x651be3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x651be3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x651be3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x651be3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x651be3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x651be6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 289 | `0x651bea` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x651bea` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x651bea` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x651bea` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x651bea` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(unique, 0xa900, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 294 | `0x651bef` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x651bef` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000c8a, 4), (unique, 0x10000c8e, 4)` | Unsigned integer less-than (<) |
| 296 | `0x651bef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 297 | `0x651bef` | **CAST** | `(unique, 0x10000c8a, 4)` | `(ram, 0xb7cb84, 4)` | Type cast without changing bit representation |
| 298 | `0x651bef` | **CAST** | `(unique, 0x10000c8e, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x651bf9` | **CBRANCH** | `` | `(ram, 0x651d09, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x651c06` | **CALL** | `(unique, 0x10000c9a, 10)` | `(ram, 0x53cb50, 8)` | Direct function call |
| 301 | `0x651c06` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x651c06` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x651c06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x651c06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x651c06` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c9a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x651c0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x651c0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x651c14` | **INT_ADD** | `(unique, 0x10000ca4, 4)` | `(stack, 0x2ac, 4), (const, 0x558, 4)` | Integer addition |
| 309 | `0x651c14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 310 | `0x651c14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ca4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x651c1a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000ca8, 4), (unique, 0x10000cac, 4)` | Integer subtraction |
| 312 | `0x651c1a` | **CAST** | `(unique, 0x10000ca8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 313 | `0x651c1a` | **CAST** | `(unique, 0x10000cac, 4)` | `(ram, 0xb7cb84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x651c1f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 315 | `0x651c25` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 316 | `0x651c2d` | **CBRANCH** | `` | `(ram, 0x651c35, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x651c2f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 318 | `0x651c2f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 319 | `0x651c35` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ada740e, 4)` | P-code operation |
| 320 | `0x651c35` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 321 | `0x651c35` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x651c3b` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 323 | `0x651c3b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 324 | `0x651c3b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point equality comparison |
| | | | | | |
| 325 | `0x651c43` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x651c46` | **CBRANCH** | `` | `(ram, 0x651c55, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x651c48` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 328 | `0x651c48` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x651c48` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x651c48` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x651c48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x651c4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 333 | `0x651c4e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x651c4e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x651c4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x651c4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x651c4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x651c55` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| 339 | `0x651c55` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x651c55` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x651c55` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x651c55` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x651c5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 344 | `0x651c5b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x651c5b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x651c5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x651c5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x651c5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x651c62` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 350 | `0x651c66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x651c66` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 352 | `0x651c66` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 353 | `0x651c66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x651c69` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 355 | `0x651c6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 356 | `0x651c6f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 357 | `0x651c6f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 358 | `0x651c71` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 359 | `0x651c75` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0x48, 4)` | P-code operation |
| 360 | `0x651c75` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 361 | `0x651c7d` | **FLOAT_SUB** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 362 | `0x651c85` | **FLOAT_SUB** | `(unique, 0x100001d3, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 363 | `0x651ca1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 364 | `0x651ca9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 365 | `0x651cb1` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 366 | `0x651cb1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 367 | `0x651cb7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 368 | `0x651cbe` | **CBRANCH** | `` | `(ram, 0x651cca, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x651cc2` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 370 | `0x651cc2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 371 | `0x651cc8` | **BRANCH** | `` | `(ram, 0x651ce5, 1)` | Unconditional jump to target address |
| | | | | | |
| 372 | `0x651cca` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 373 | `0x651cce` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 374 | `0x651cce` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 375 | `0x651cd8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 376 | `0x651cdb` | **CBRANCH** | `` | `(ram, 0x651ce7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x651cdf` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 378 | `0x651cdf` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 379 | `0x651ce7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 380 | `0x651ce7` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x651ceb` | **FLOAT_SUB** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 382 | `0x651ced` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 383 | `0x651cf3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 384 | `0x651cf5` | **FLOAT_MULT** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point multiplication |
| | | | | | |
| 385 | `0x651cf9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 386 | `0x651cfd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point subtraction |
| | | | | | |
| 387 | `0x651cff` | **INT_ADD** | `(unique, 0x10000cb0, 4)` | `(stack, 0x2ac, 4), (const, 0x558, 4)` | Integer addition |
| 388 | `0x651cff` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 389 | `0x651cff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 390 | `0x651cff` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x651cff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x651cff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x651cff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x651cff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x651d07` | **BRANCH** | `` | `(ram, 0x651d15, 1)` | Unconditional jump to target address |
| | | | | | |
| 396 | `0x651d09` | **INT_ADD** | `(unique, 0x10000c92, 4)` | `(stack, 0x2ac, 4), (const, 0x55c, 4)` | Integer addition |
| 397 | `0x651d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 398 | `0x651d09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x651d0f` | **INT_ADD** | `(unique, 0x10000c96, 4)` | `(stack, 0x2ac, 4), (const, 0x558, 4)` | Integer addition |
| 400 | `0x651d0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 401 | `0x651d0f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x651d0f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x651d0f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x651d0f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x651d0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x651d15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 407 | `0x651d15` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x651d15` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x651d15` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x651d15` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x651d15` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(unique, 0x100001d3, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x651d15` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(unique, 0x100001bf, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x651d15` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(unique, 0xa900, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 414 | `0x651d17` | **CBRANCH** | `` | `(ram, 0x652640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x651d1d` | **INT_ADD** | `(unique, 0x10000cb4, 4)` | `(register, 0x14, 4), (const, 0x2c, 4)` | Integer addition |
| 416 | `0x651d1d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x651d1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x651d21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x167, 2)` | Integer equality comparison (==) |
| | | | | | |
| 419 | `0x651d25` | **CBRANCH** | `` | `(ram, 0x651d43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x651d27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x168, 2)` | Integer equality comparison (==) |
| | | | | | |
| 421 | `0x651d2b` | **CBRANCH** | `` | `(ram, 0x651d43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x651d2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x169, 2)` | Integer equality comparison (==) |
| | | | | | |
| 423 | `0x651d31` | **CBRANCH** | `` | `(ram, 0x651d43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x651d33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x16a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 425 | `0x651d37` | **CBRANCH** | `` | `(ram, 0x651d43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x651d39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x16b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x651d3d` | **CBRANCH** | `` | `(ram, 0x6521d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x651d4e` | **CALL** | `` | `(ram, 0x59bcf0, 8)` | Direct function call |
| 429 | `0x651d4e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x651d4e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x651d4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x651d4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x651d55` | **INT_ADD** | `(unique, 0x10000cb8, 4)` | `(register, 0x14, 4), (const, 0x2c, 4)` | Integer addition |
| 434 | `0x651d55` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x651d55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x16b, 2)` | Integer equality comparison (==) |
| 436 | `0x651d55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x651d62` | **CBRANCH** | `` | `(ram, 0x651db3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x651d86` | **CALL** | `` | `(ram, 0x59b0e0, 8)` | Direct function call |
| 439 | `0x651d86` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x651d86` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x651d86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x651d86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x651d9a` | **CALL** | `` | `(ram, 0x411a80, 8)` | Direct function call |
| 444 | `0x651d9a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x651d9a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x651d9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x651d9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x651dae` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 449 | `0x651dae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x651dae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x651dae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x651dae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x651db3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x651db3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x651db3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x651db3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x651dc2` | **CALL** | `` | `(ram, 0x59b8b0, 8)` | Direct function call |
| 458 | `0x651dc2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x651dc2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x651dc2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x651dc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x651dd4` | **CALL** | `` | `(ram, 0x7eb5c0, 8)` | Direct function call |
| 463 | `0x651dd4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x651dd4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x651dd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x651dd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x651de7` | **CALL** | `` | `(ram, 0x59bcf0, 8)` | Direct function call |
| 468 | `0x651de7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x651de7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x651de7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x651de7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x651e03` | **CALL** | `` | `(ram, 0x59b8b0, 8)` | Direct function call |
| 473 | `0x651e03` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x651e03` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x651e03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x651e03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x651e15` | **CALL** | `` | `(ram, 0x7eb5c0, 8)` | Direct function call |
| 478 | `0x651e15` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x651e15` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x651e15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x651e15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x651e42` | **CALL** | `` | `(ram, 0x7ec220, 8)` | Direct function call |
| 483 | `0x651e42` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x651e42` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x651e42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x651e42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x652157` | **CALL** | `` | `(ram, 0x59ad20, 8)` | Direct function call |
| 488 | `0x652157` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x652157` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x652157` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x652157` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 492 | `0x652187` | **CALL** | `` | `(ram, 0x54f610, 8)` | Direct function call |
| 493 | `0x652187` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x652187` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x652187` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x652187` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 497 | `0x65219b` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 498 | `0x65219b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x65219b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x65219b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x65219b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x6521af` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 503 | `0x6521af` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6521af` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6521af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6521af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x6521c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59acd0, 8)` | Direct function call |
| 508 | `0x6521c6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6521c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6521c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6521c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x6521cb` | **BRANCH** | `` | `(ram, 0x652791, 1)` | Unconditional jump to target address |
| | | | | | |
| 513 | `0x6521d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x175, 2)` | Integer equality comparison (==) |
| | | | | | |
| 514 | `0x6521d4` | **CBRANCH** | `` | `(ram, 0x6521f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x6521d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x176, 2)` | Integer equality comparison (==) |
| | | | | | |
| 516 | `0x6521da` | **CBRANCH** | `` | `(ram, 0x6521f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x6521dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x177, 2)` | Integer equality comparison (==) |
| | | | | | |
| 518 | `0x6521e0` | **CBRANCH** | `` | `(ram, 0x6521f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x6521e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x178, 2)` | Integer equality comparison (==) |
| | | | | | |
| 520 | `0x6521e6` | **CBRANCH** | `` | `(ram, 0x6521f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x6521e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x179, 2)` | Integer equality comparison (==) |
| | | | | | |
| 522 | `0x6521ec` | **CBRANCH** | `` | `(ram, 0x652640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x6521fd` | **CALL** | `` | `(ram, 0x59bcf0, 8)` | Direct function call |
| 524 | `0x6521fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6521fd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6521fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6521fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x65221d` | **CALL** | `` | `(ram, 0x59b8b0, 8)` | Direct function call |
| 529 | `0x65221d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x65221d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x65221d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x65221d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x65222f` | **CALL** | `` | `(ram, 0x7eb5c0, 8)` | Direct function call |
| 534 | `0x65222f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x65222f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x65222f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x65222f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 538 | `0x652249` | **CALL** | `` | `(ram, 0x59bcf0, 8)` | Direct function call |
| 539 | `0x652249` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x652249` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x652249` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x652249` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0x65226a` | **CALL** | `` | `(ram, 0x59b020, 8)` | Direct function call |
| 544 | `0x65226a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x65226a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x65226a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x65226a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x65227e` | **CALL** | `` | `(ram, 0x59b8b0, 8)` | Direct function call |
| 549 | `0x65227e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc38, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x65227e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc38, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x65227e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc38, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x65227e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 553 | `0x652290` | **CALL** | `` | `(ram, 0x7eb5c0, 8)` | Direct function call |
| 554 | `0x652290` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x652290` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x652290` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x652290` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x6522bd` | **CALL** | `` | `(ram, 0x7ec220, 8)` | Direct function call |
| 559 | `0x6522bd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6522bd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6522bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6522bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x6525c8` | **CALL** | `` | `(ram, 0x59ad20, 8)` | Direct function call |
| 564 | `0x6525c8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6525c8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6525c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6525c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x6525f8` | **CALL** | `` | `(ram, 0x54f610, 8)` | Direct function call |
| 569 | `0x6525f8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf72, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6525f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf72, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6525f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf72, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6525f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x65260c` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 574 | `0x65260c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x65260c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x65260c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x65260c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x65261f` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 579 | `0x65261f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x65261f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x65261f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x65261f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x652636` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59acd0, 8)` | Direct function call |
| 584 | `0x652636` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x652636` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x652636` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x652636` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x65263b` | **BRANCH** | `` | `(ram, 0x652791, 1)` | Unconditional jump to target address |
| | | | | | |
| 589 | `0x652644` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x3c, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 590 | `0x652644` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x3c, 4), (const, 0x3e4ccccd, 4)` | Floating-point equality comparison |
| | | | | | |
| 591 | `0x65264c` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 592 | `0x65264f` | **CBRANCH** | `` | `(ram, 0x652746, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x652659` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x5b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 594 | `0x65265b` | **CBRANCH** | `` | `(ram, 0x652746, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x652661` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 596 | `0x652661` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 597 | `0x652661` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 598 | `0x652668` | **CBRANCH** | `` | `(ram, 0x652746, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x65266e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 600 | `0x65266e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 601 | `0x65266e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 602 | `0x652675` | **CBRANCH** | `` | `(ram, 0x652746, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x652686` | **CALL** | `` | `(ram, 0x59bcf0, 8)` | Direct function call |
| 604 | `0x652686` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x121b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x652686` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x121b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x652686` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x121b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x652686` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x6526a1` | **CALL** | `` | `(ram, 0x64fc10, 8)` | Direct function call |
| 609 | `0x6526a1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6526a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6526a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6526a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x6526cc` | **CALL** | `` | `(ram, 0x59c790, 8)` | Direct function call |
| 614 | `0x6526cc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6526cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6526cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6526cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 618 | `0x652728` | **CALL** | `` | `(ram, 0x54f610, 8)` | Direct function call |
| 619 | `0x652728` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x652728` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x652728` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x652728` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0x65273f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59acd0, 8)` | Direct function call |
| 624 | `0x65273f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x65273f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x65273f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x65273f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 628 | `0x652744` | **BRANCH** | `` | `(ram, 0x652791, 1)` | Unconditional jump to target address |
| | | | | | |
| 629 | `0x652746` | **INT_ADD** | `(unique, 0x10000cbc, 4)` | `(stack, 0x2ac, 4), (const, 0x14, 4)` | Integer addition |
| 630 | `0x652746` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x652746` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x652749` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 633 | `0x65274b` | **CBRANCH** | `` | `(ram, 0x65276a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 634 | `0x652755` | **INT_ADD** | `(unique, 0x10000ccc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 635 | `0x652755` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x40, 4)` | Store value to memory address |
| 636 | `0x652755` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x652755` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x652755` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x652755` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x652755` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ccc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x652758` | **INT_ADD** | `(unique, 0x10000cd0, 4)` | `(stack, 0x2ac, 4), (const, 0x14, 4)` | Integer addition |
| 642 | `0x652758` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x652758` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x65275b` | **INT_ADD** | `(unique, 0x10000cd4, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 645 | `0x65275b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x44, 4)` | Store value to memory address |
| 646 | `0x65275b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x65275b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x65275b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x65275b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x65275b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x65275e` | **INT_ADD** | `(unique, 0x10000cd8, 4)` | `(stack, 0x2ac, 4), (const, 0x14, 4)` | Integer addition |
| 652 | `0x65275e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x65275e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x652765` | **INT_ADD** | `(unique, 0x10000cdc, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 655 | `0x652765` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x48, 4)` | Store value to memory address |
| 656 | `0x652765` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12fb, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x652765` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12fb, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x652765` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12fb, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x652765` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12fb, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x652765` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x652768` | **BRANCH** | `` | `(ram, 0x65277f, 1)` | Unconditional jump to target address |
| | | | | | |
| 662 | `0x652776` | **INT_ADD** | `(unique, 0x10000cc0, 4)` | `(stack, 0x2ac, 4), (const, 0x4, 4)` | Integer addition |
| 663 | `0x652776` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x40, 4)` | Store value to memory address |
| 664 | `0x652776` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x652776` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x652776` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x652776` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x652776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x652779` | **INT_ADD** | `(unique, 0x10000cc4, 4)` | `(stack, 0x2ac, 4), (const, 0x8, 4)` | Integer addition |
| 670 | `0x652779` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x44, 4)` | Store value to memory address |
| 671 | `0x652779` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x131b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x652779` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x131b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x652779` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x131b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x652779` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x131b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x652779` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x65277c` | **INT_ADD** | `(unique, 0x10000cc8, 4)` | `(stack, 0x2ac, 4), (const, 0xc, 4)` | Integer addition |
| 677 | `0x65277c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x48, 4)` | Store value to memory address |
| 678 | `0x65277c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x65277c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)