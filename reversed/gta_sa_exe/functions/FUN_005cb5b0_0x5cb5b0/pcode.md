# P-code Listing: `FUN_005cb5b0`

> **Function:** `FUN_005cb5b0` | **Entry:** `0x5cb5b0` | **Total ops:** 517

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005c6bd0` | `0x5c6bd0` | — | [method.md](../FUN_005c6bd0_0x5c6bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| int * | int | — |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cb5c1` | **LOAD** | `(unique, 0x1000024f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5cb5c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5cb5c1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5cb5c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5cb5c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x5cb5c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5cb5c9` | **LOAD** | `(unique, 0x10000253, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 7 | `0x5cb5c9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5cb5cf` | **CBRANCH** | `` | `(ram, 0x5cb5eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5cb5cf` | **COPY** | `(unique, 0x10000243, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5cb5d2` | **LOAD** | `(unique, 0x10000257, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5cb5d2` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x5cb5d2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5cb5d2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5cb5d2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5cb5d2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5cb5d2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5cb5d2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000243, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5cb5d2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5cb5d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5cb5d2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5cb5d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x5cb5da` | **CBRANCH** | `` | `(ram, 0x5cb8b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5cb5e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5cb5e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x5cb5e3` | **LOAD** | `(unique, 0x1000025b, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 26 | `0x5cb5e3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5cb5eb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5cb5eb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5cb5eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5cb5eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5cb5eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5cb5eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5cb5eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5cb5eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000243, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5cb5eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x5cb5ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x5cb5ef` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 38 | `0x5cb5f0` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5cb5f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x5cb5f7` | **CBRANCH** | `` | `(ram, 0x5cb617, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5cb5fa` | **LOAD** | `(unique, 0x1000025f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5cb5fa` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x5cb5fa` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5cb5fa` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5cb5fa` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5cb5fa` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5cb5fa` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5cb5fa` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5cb5fa` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5cb5fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5cb5fa` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5cb600` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x5cb602` | **CBRANCH** | `` | `(ram, 0x5cb8b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5cb608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5cb608` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5cb60b` | **LOAD** | `(unique, 0x10000263, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 57 | `0x5cb60b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5cb617` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 59 | `0x5cb617` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5cb617` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5cb617` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5cb617` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5cb617` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5cb617` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5cb617` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5cb617` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5cb617` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x5cb61a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000132, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x5cb61a` | **PIECE** | `(unique, 0x10000132, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 70 | `0x5cb61c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 71 | `0x5cb61d` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 72 | `0x5cb620` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5cb628` | **INT_SLESS** | `(unique, 0x10000200, 1)` | `(unique, 0x100001f8, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 74 | `0x5cb628` | **CBRANCH** | `` | `(ram, 0x5cb887, 1), (unique, 0x10000200, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5cb628` | **MULTIEQUAL** | `(unique, 0x100001f0, 4)` | `(unique, 0x10000247, 4), (unique, 0x1000024b, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5cb628` | **MULTIEQUAL** | `(unique, 0x100001f4, 4)` | `(register, 0x18, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5cb628` | **MULTIEQUAL** | `(unique, 0x100001f8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5cb628` | **MULTIEQUAL** | `(unique, 0x100001fc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5cb628` | **MULTIEQUAL** | `(unique, 0x10000201, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5cb628` | **MULTIEQUAL** | `(unique, 0x10000205, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5cb628` | **MULTIEQUAL** | `(unique, 0x10000209, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5cb628` | **MULTIEQUAL** | `(unique, 0x1000020d, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5cb628` | **MULTIEQUAL** | `(unique, 0x10000211, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5cb628` | **MULTIEQUAL** | `(unique, 0x10000212, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5cb628` | **MULTIEQUAL** | `(unique, 0x10000216, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5cb628` | **COPY** | `(unique, 0x10000247, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5cb630` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x5cb632` | **CBRANCH** | `` | `(ram, 0x5cb64e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x5cb635` | **LOAD** | `(unique, 0x1000026f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x5cb635` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 91 | `0x5cb635` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000201, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5cb635` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000205, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5cb635` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000209, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5cb635` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x1000020d, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5cb635` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(unique, 0x10000211, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5cb635` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000212, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5cb635` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000216, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5cb635` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x5cb635` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5cb63b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x5cb63d` | **CBRANCH** | `` | `(ram, 0x5cb8b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5cb643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x5cb643` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x5cb646` | **LOAD** | `(unique, 0x10000273, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f0, 4)` | Load value from memory address |
| 105 | `0x5cb646` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5cb64e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 107 | `0x5cb64e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x5cb64e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001fc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5cb64e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001f4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5cb64e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000201, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5cb64e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000205, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5cb64e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000209, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5cb64e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x1000020d, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5cb64e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(unique, 0x10000211, 1), (stack, 0xfffffffffffffef4, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5cb64e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000212, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x5cb651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x5cb654` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 118 | `0x5cb654` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x50, 4)` | Store value to memory address |
| 119 | `0x5cb654` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5cb65b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x5cb662` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 122 | `0x5cb662` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 123 | `0x5cb662` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5cb665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x5cb66a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 126 | `0x5cb66c` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x5cb66d` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 128 | `0x5cb66d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x5cb66d` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 130 | `0x5cb66d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5cb66d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5cb66d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5cb66d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5cb66d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5cb66d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5cb66d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5cb66d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5cb673` | **INT_AND** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 139 | `0x5cb678` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5cb680` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x5cb685` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x5cb685` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5cb685` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5cb685` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5cb685` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5cb685` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5cb685` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5cb685` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5cb685` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5cb685` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5cb685` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5cb685` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5cb685` | **COPY** | `(unique, 0x1000021f, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x5cb687` | **CBRANCH** | `` | `(ram, 0x5cb6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x5cb68e` | **LOAD** | `(unique, 0x10000283, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x5cb68e` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 157 | `0x5cb68e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5cb68e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5cb68e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5cb68e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5cb68e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5cb68e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5cb68e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5cb68e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 165 | `0x5cb68e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x5cb694` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x5cb696` | **CBRANCH** | `` | `(ram, 0x5cb8b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x5cb69c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x5cb69c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x5cb69f` | **LOAD** | `(unique, 0x10000287, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021f, 4)` | Load value from memory address |
| 171 | `0x5cb69f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x5cb6a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 173 | `0x5cb6a7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5cb6a7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5cb6a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5cb6a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5cb6a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5cb6a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5cb6a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5cb6a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5cb6a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x5cb6a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 183 | `0x5cb6a9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5cb6a9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5cb6a9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5cb6a9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5cb6a9` | **PTRSUB** | `(unique, 0x10000198, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x5cb6a9` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x1000028b, 4), (register, 0x1c, 4)` | Integer addition |
| 189 | `0x5cb6a9` | **CAST** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| 190 | `0x5cb6a9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x5cb6ad` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 192 | `0x5cb6b4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 193 | `0x5cb6b5` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffee0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 194 | `0x5cb6b7` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x5cb6b8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 196 | `0x5cb6c4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 197 | `0x5cb6c4` | **CBRANCH** | `` | `(ram, 0x5cb685, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x5cb6c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 199 | `0x5cb6cd` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000134, 4), (const, 0xff, 4)` | Bitwise AND |
| 200 | `0x5cb6cd` | **INT_RIGHT** | `(unique, 0x10000134, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 201 | `0x5cb6d2` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100001f8, 4), (const, 0xffffffef, 4)` | Integer addition |
| | | | | | |
| 202 | `0x5cb6d5` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 203 | `0x5cb6d5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x5cb6dc` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000138, 4), (const, 0xff, 4)` | Bitwise AND |
| 205 | `0x5cb6dc` | **INT_RIGHT** | `(unique, 0x10000138, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 206 | `0x5cb6e1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 207 | `0x5cb6e3` | **INT_RIGHT** | `(unique, 0x1000013c, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 208 | `0x5cb6e8` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 209 | `0x5cb6e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 210 | `0x5cb6e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x5cb6eb` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 212 | `0x5cb6f0` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 213 | `0x5cb6f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 214 | `0x5cb6f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x5cb6f3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000140, 4), (const, 0xff, 4)` | Bitwise AND |
| 216 | `0x5cb6f3` | **INT_RIGHT** | `(unique, 0x10000140, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 217 | `0x5cb6f8` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 218 | `0x5cb6f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 219 | `0x5cb6f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x5cb6fb` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000144, 4), (const, 0xff, 4)` | Bitwise AND |
| 221 | `0x5cb6fb` | **INT_RIGHT** | `(unique, 0x10000144, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 222 | `0x5cb700` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 223 | `0x5cb700` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 224 | `0x5cb700` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x5cb703` | **INT_RIGHT** | `(unique, 0x10000148, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 226 | `0x5cb708` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 227 | `0x5cb708` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 228 | `0x5cb708` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x5cb70b` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 230 | `0x5cb710` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 231 | `0x5cb710` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 232 | `0x5cb710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x5cb713` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 234 | `0x5cb713` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 235 | `0x5cb713` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5cb716` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 237 | `0x5cb71e` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 238 | `0x5cb71e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x56, 4)` | Store value to memory address |
| 239 | `0x5cb71e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x5cb721` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 241 | `0x5cb727` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 242 | `0x5cb727` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x5cb727` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 244 | `0x5cb727` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5cb727` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5cb727` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5cb727` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5cb727` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5cb727` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5cb727` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5cb727` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x5cb72a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 253 | `0x5cb72d` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000014c, 4), (const, 0xff, 4)` | Bitwise AND |
| 254 | `0x5cb72d` | **INT_RIGHT** | `(unique, 0x1000014c, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 255 | `0x5cb732` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000150, 4), (const, 0xff, 4)` | Bitwise AND |
| 256 | `0x5cb732` | **INT_RIGHT** | `(unique, 0x10000150, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 257 | `0x5cb737` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 258 | `0x5cb737` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x5cb73a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 260 | `0x5cb73c` | **INT_RIGHT** | `(unique, 0x10000154, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 261 | `0x5cb741` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 262 | `0x5cb741` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 263 | `0x5cb741` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x5cb744` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 265 | `0x5cb749` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 266 | `0x5cb749` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 267 | `0x5cb749` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x5cb74c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000158, 4), (const, 0xff, 4)` | Bitwise AND |
| 269 | `0x5cb74c` | **INT_RIGHT** | `(unique, 0x10000158, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 270 | `0x5cb751` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 271 | `0x5cb751` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 272 | `0x5cb751` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x5cb754` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000015c, 4), (const, 0xff, 4)` | Bitwise AND |
| 274 | `0x5cb754` | **INT_RIGHT** | `(unique, 0x1000015c, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 275 | `0x5cb759` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 276 | `0x5cb759` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 277 | `0x5cb759` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x5cb75c` | **INT_RIGHT** | `(unique, 0x10000160, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 279 | `0x5cb761` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 280 | `0x5cb761` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 281 | `0x5cb761` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x5cb764` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffef4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 283 | `0x5cb769` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 284 | `0x5cb769` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 285 | `0x5cb769` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x5cb76c` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 287 | `0x5cb76c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 288 | `0x5cb76c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x5cb76f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 290 | `0x5cb772` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 291 | `0x5cb772` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x56, 4)` | Store value to memory address |
| 292 | `0x5cb772` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x5cb775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 294 | `0x5cb77b` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 295 | `0x5cb77b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x5cb77b` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 297 | `0x5cb77b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5cb77b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5cb77b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5cb77b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5cb77b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5cb77b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5cb77b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5cb77b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x5cb78a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x100, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 306 | `0x5cb78a` | **CBRANCH** | `` | `(ram, 0x5cb792, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x5cb790` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 308 | `0x5cb790` | **CBRANCH** | `` | `(ram, 0x5cb7a5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x5cb792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 310 | `0x5cb795` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 311 | `0x5cb795` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 312 | `0x5cb795` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x5cb79c` | **LOAD** | `(unique, 0x100002e7, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 314 | `0x5cb79c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x5cb7a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 316 | `0x5cb7a0` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 317 | `0x5cb7a0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5cb7a0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5cb7a0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5cb7a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5cb7a0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5cb7a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5cb7a0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x5cb7a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5cb7a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x5cb7a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5cb7a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5cb7a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5cb7a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5cb7a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 331 | `0x5cb7a9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x5cb7ad` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 333 | `0x5cb7ad` | **CBRANCH** | `` | `(ram, 0x5cb7e7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x5cb7b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 335 | `0x5cb7b0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x5cb7b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5cb7b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x5cb7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5cb7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5cb7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5cb7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x5cb7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5cb7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5cb7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5cb7b0` | **COPY** | `(unique, 0x10000223, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x5cb7b2` | **CBRANCH** | `` | `(ram, 0x5cb7d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x5cb7b9` | **LOAD** | `(unique, 0x100002eb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x5cb7b9` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 349 | `0x5cb7b9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5cb7b9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5cb7b9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5cb7b9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5cb7b9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5cb7b9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5cb7b9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5cb7b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 357 | `0x5cb7b9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x5cb7bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 359 | `0x5cb7c1` | **CBRANCH** | `` | `(ram, 0x5cb8b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x5cb7c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x5cb7c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x5cb7ca` | **LOAD** | `(unique, 0x100002ef, 4)` | `(const, 0x1a1, 4), (unique, 0x10000223, 4)` | Load value from memory address |
| 363 | `0x5cb7ca` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x5cb7d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 365 | `0x5cb7d6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5cb7d6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x5cb7d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x5cb7d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x5cb7d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x5cb7d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x5cb7d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x5cb7d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x5cb7d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x5cb7d8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 375 | `0x5cb7d9` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x5cb7da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 377 | `0x5cb7da` | **PTRSUB** | `(unique, 0x100001b0, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x5cb7da` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001b0, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x5cb7de` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 380 | `0x5cb7e5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 381 | `0x5cb7e5` | **CBRANCH** | `` | `(ram, 0x5cb7b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x5cb7e7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5cb7e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5cb7e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5cb7e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5cb7e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5cb7e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5cb7e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5cb7e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5cb7e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 391 | `0x5cb7eb` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 392 | `0x5cb7f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 393 | `0x5cb7f1` | **INT_AND** | `(unique, 0x100000d8, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 394 | `0x5cb7f7` | **CBRANCH** | `` | `(ram, 0x5cb805, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x5cb7f9` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x10, 4)` | Integer subtraction |
| | | | | | |
| 396 | `0x5cb7fc` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1c, 4)` | Integer addition |
| 397 | `0x5cb7fc` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x1000021a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 398 | `0x5cb803` | **BRANCH** | `` | `(ram, 0x5cb80c, 1)` | Unconditional jump to target address |
| 399 | `0x5cb803` | **COPY** | `(unique, 0x10000227, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x5cb805` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x28, 4)` | Integer addition |
| 401 | `0x5cb805` | **COPY** | `(unique, 0x1000022b, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x5cb80c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002f3, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 403 | `0x5cb80c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000227, 4), (unique, 0x1000022b, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5cb80c` | **MULTIEQUAL** | `(unique, 0x1000021a, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5cb80c` | **CAST** | `(unique, 0x100002f3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x5cb80e` | **CBRANCH** | `` | `(ram, 0x5cb815, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x5cb813` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x100002f7, 4)` | Signed integer less-than (<) |
| 408 | `0x5cb813` | **CBRANCH** | `` | `(ram, 0x5cb82e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 409 | `0x5cb813` | **CAST** | `(unique, 0x100002f7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x5cb815` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 411 | `0x5cb818` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 412 | `0x5cb818` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1e, 4)` | Store value to memory address |
| 413 | `0x5cb818` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x5cb81f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 415 | `0x5cb822` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 416 | `0x5cb822` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 417 | `0x5cb822` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x5cb825` | **LOAD** | `(unique, 0x10000303, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 419 | `0x5cb825` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x5cb829` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 421 | `0x5cb829` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 422 | `0x5cb829` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5cb829` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5cb829` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5cb829` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5cb829` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5cb829` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5cb829` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x5cb82e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 430 | `0x5cb82e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 431 | `0x5cb82e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x5cb82e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x5cb82e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x5cb82e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x5cb82e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x5cb82e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x5cb82e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 438 | `0x5cb831` | **CBRANCH** | `` | `(ram, 0x5cb83e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x5cb834` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5c6bd0, 8), (stack, 0x4, 4)` | Direct function call |
| 440 | `0x5cb834` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5cb834` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5cb834` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5cb834` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5cb834` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5cb834` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5cb834` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x5cb83c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 448 | `0x5cb83e` | **LOAD** | `(unique, 0x10000307, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 449 | `0x5cb83e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x5cb83e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x5cb83e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x5cb83e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x5cb83e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x5cb83e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x5cb83e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x5cb83e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x5cb848` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| | | | | | |
| 458 | `0x5cb84e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 459 | `0x5cb84e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x5cb855` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 461 | `0x5cb855` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x5cb85c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 463 | `0x5cb85c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x5cb85f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000030b, 4), (stack, 0xfff...` | Store value to memory address |
| 465 | `0x5cb85f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 466 | `0x5cb85f` | **CAST** | `(unique, 0x1000030b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x5cb862` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 468 | `0x5cb868` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 469 | `0x5cb868` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x5cb86e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x5cb873` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 472 | `0x5cb873` | **COPY** | `(unique, 0x1000022f, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 473 | `0x5cb873` | **COPY** | `(unique, 0x10000237, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 474 | `0x5cb877` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 475 | `0x5cb877` | **CBRANCH** | `` | `(ram, 0x5cb879, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 476 | `0x5cb877` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 477 | `0x5cb877` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000313, 4)` | Load value from memory address |
| 478 | `0x5cb877` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 479 | `0x5cb877` | **BRANCH** | `` | `(ram, 0x5cb877, 1)` | Unconditional jump to target address |
| 480 | `0x5cb877` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5cb877` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000233, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5cb877` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000237, 4), (unique, 0x1000023b, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5cb877` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 484 | `0x5cb877` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 485 | `0x5cb877` | **COPY** | `(unique, 0x10000233, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 486 | `0x5cb877` | **COPY** | `(unique, 0x1000023b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 487 | `0x5cb877` | **COPY** | `(unique, 0x1000024b, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| 488 | `0x5cb877` | **CAST** | `(unique, 0x10000313, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x5cb887` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 490 | `0x5cb889` | **CBRANCH** | `` | `(ram, 0x5cb89e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x5cb88b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 492 | `0x5cb88e` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 493 | `0x5cb88e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb, 4)` | Store value to memory address |
| 494 | `0x5cb88e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x5cb895` | **LOAD** | `(unique, 0x1000026b, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 496 | `0x5cb895` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x5cb899` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 498 | `0x5cb899` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 499 | `0x5cb899` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000201, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5cb899` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000212, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5cb899` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000216, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x5cb89e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f0, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 503 | `0x5cb8a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 504 | `0x5cb8a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 505 | `0x5cb8a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 506 | `0x5cb8af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 507 | `0x5cb8b3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 508 | `0x5cb8b3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 509 | `0x5cb8b3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 510 | `0x5cb8b3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 511 | `0x5cb8b3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x5cb8bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 513 | `0x5cb8bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 514 | `0x5cb8bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 515 | `0x5cb8bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 516 | `0x5cb8bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |