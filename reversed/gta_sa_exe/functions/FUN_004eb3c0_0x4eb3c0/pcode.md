# P-code Listing: `FUN_004eb3c0`

> **Function:** `FUN_004eb3c0` | **Entry:** `0x4eb3c0` | **Total ops:** 224

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00507210` | `0x507210` | — | [method.md](../FUN_00507210_0x507210/method.md) | No |
| `FUN_00507270` | `0x507270` | — | [method.md](../FUN_00507270_0x507270/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_00507220` | `0x507220` | — | [method.md](../FUN_00507220_0x507220/method.md) | No |
| `FUN_004eac30` | `0x4eac30` | — | [method.md](../FUN_004eac30_0x4eac30/method.md) | No |
| `FUN_004eb180` | `0x4eb180` | — | [method.md](../FUN_004eb180_0x4eb180/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eb3cb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xd, 1), (stack, 0x4, 1)` | Signed integer less-than (<) |
| 1 | `0x4eb3cb` | **CBRANCH** | `` | `(ram, 0x4eb3d3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4eb3cd` | **COPY** | `(register, 0xc, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4eb3d3` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(stack, 0x4, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x4eb3d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4eb3da` | **CBRANCH** | `` | `(ram, 0x4eb3e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4eb3e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4eb3e3` | **CBRANCH** | `` | `(ram, 0x4eb422, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4eb3e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4eb3e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000db, 4)` | Load value from memory address |
| 10 | `0x4eb3e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4eb3e5` | **CAST** | `(unique, 0x100000db, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4eb3e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4eb3e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 14 | `0x4eb3e9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4eb3e9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4eb3e9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x4eb3ed` | **CBRANCH** | `` | `(ram, 0x4eb402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4eb3ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 19 | `0x4eb3ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4eb3f2` | **CBRANCH** | `` | `(ram, 0x4eb402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4eb3f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4eb3f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000df, 4)` | Load value from memory address |
| 23 | `0x4eb3f4` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4eb3f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x4eb3f9` | **CBRANCH** | `` | `(ram, 0x4eb402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4eb3fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4eb3fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e3, 4)` | Load value from memory address |
| 28 | `0x4eb3fb` | **CAST** | `(unique, 0x100000e3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4eb3fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x4eb400` | **CBRANCH** | `` | `(ram, 0x4eb422, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4eb402` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4eb402` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x4eb402` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x4eb408` | **CBRANCH** | `` | `(ram, 0x4eb422, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4eb410` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x4eb413` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x4eb416` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x10c, 4)` | Integer addition |
| 38 | `0x4eb416` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4eb416` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e7, 4), (ram, 0xb7cb7...` | Store value to memory address |
| 40 | `0x4eb416` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4eb416` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4eb416` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4eb416` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4eb41f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 45 | `0x4eb41f` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 46 | `0x4eb41f` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 47 | `0x4eb41f` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4eb422` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| 49 | `0x4eb422` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4eb422` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4eb422` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x4eb425` | **CBRANCH** | `` | `(ram, 0x4eb479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4eb42c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x507210, 8)` | Direct function call |
| 54 | `0x4eb42c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4eb42c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4eb42c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x4eb431` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x4eb433` | **CBRANCH** | `` | `(ram, 0x4eb479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4eb43a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4eb43c` | **CBRANCH** | `` | `(ram, 0x4eb46d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4eb443` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x4eb445` | **CBRANCH** | `` | `(ram, 0x4eb46d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4eb44c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x507270, 8)` | Direct function call |
| 64 | `0x4eb44c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4eb44c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4eb44c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x4eb451` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x4eb453` | **CBRANCH** | `` | `(ram, 0x4eb46d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4eb463` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x23, 4), (const, 0x0, 4), (c...` | Direct function call |
| 70 | `0x4eb463` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4eb463` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4eb463` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x4eb46a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 74 | `0x4eb46a` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 75 | `0x4eb46a` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 76 | `0x4eb46a` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4eb46d` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4eb46d` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4eb46d` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x4eb474` | **CALL** | `` | `(ram, 0x507220, 8), (const, 0x0, 4)` | Direct function call |
| 81 | `0x4eb474` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4eb474` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4eb474` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x4eb479` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 85 | `0x4eb479` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4eb479` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4eb479` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x4eb484` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xad, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4eb484` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 90 | `0x4eb484` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4eb484` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4eb484` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x4eb48a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xae, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4eb48a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 1)` | Store value to memory address |
| 95 | `0x4eb48a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4eb48a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4eb48a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x4eb490` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4eb490` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4), (stack, 0xc, 4)` | Store value to memory address |
| 100 | `0x4eb490` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4eb490` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4eb490` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4eb490` | **CAST** | `(unique, 0x100000eb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4eb496` | **CBRANCH** | `` | `(ram, 0x4eb4c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x4eb498` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xbb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x4eb49e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x88, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x4eb4a4` | **COPY** | `(register, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x4eb4ab` | **BRANCH** | `` | `(ram, 0x4eb4b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x4eb4b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ab, 4), (const, 0xff, 1)` | Store value to memory address |
| 110 | `0x4eb4b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x4eb4b0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4eb4b0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x4eb4b0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4eb4b0` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x4eb4b0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4eb4b0` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x4eb4b0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4eb4b0` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4eb4b0` | **PTRADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4eb4b0` | **PTRADD** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4eb4b0` | **PTRADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4eb4b0` | **PTRADD** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4eb4b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000af, 4), (const, 0xff, 1)` | Store value to memory address |
| 124 | `0x4eb4b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b3, 4), (const, 0xff, 1)` | Store value to memory address |
| 125 | `0x4eb4b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b7, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 126 | `0x4eb4b6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x4eb4b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4eb4b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 1)` | Store value to memory address |
| 129 | `0x4eb4b9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4eb4b9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4eb4b9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x4eb4bc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xff, 1)` | Store value to memory address |
| 133 | `0x4eb4bc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4eb4bc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4eb4bc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x4eb4bf` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x4eb4c0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 138 | `0x4eb4c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x4eb4c1` | **CBRANCH** | `` | `(ram, 0x4eb4b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x4eb4c5` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 141 | `0x4eb4c8` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 142 | `0x4eb4cb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 143 | `0x4eb4cb` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x4eb4cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ef, 4)` | Load value from memory address |
| 145 | `0x4eb4cb` | **CAST** | `(unique, 0x100000ef, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4eb4d2` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 147 | `0x4eb4d4` | **CBRANCH** | `` | `(ram, 0x4eb4eb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x4eb4e2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4eac30, 8), (register, 0xc, 1), (stack, 0x10, 4)` | Direct function call |
| 149 | `0x4eb4e2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4eb4e2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4eb4e2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x4eb4e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x4eb4e9` | **CBRANCH** | `` | `(ram, 0x4eb510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x4eb4eb` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4eb4eb` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4eb4eb` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x4eb4ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xad, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4eb4ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x4eb4f6` | **CALL** | `` | `(ram, 0x4eb180, 8), (unique, 0x17000, 1)` | Direct function call |
| 160 | `0x4eb4f6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4eb4f6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4eb4f6` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x4eb502` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x493e0, 4)` | Direct function call |
| 164 | `0x4eb502` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4eb502` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4eb502` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x4eb50a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4eb50a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f3, 4), (register, 0x...` | Store value to memory address |
| 169 | `0x4eb50a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4eb50a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4eb50a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4eb50a` | **CAST** | `(unique, 0x100000f3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x4eb510` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x4eb510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f7, 4)` | Load value from memory address |
| 175 | `0x4eb510` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4eb510` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4eb510` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4eb510` | **CAST** | `(unique, 0x100000f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x4eb513` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x4eb515` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 181 | `0x4eb515` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4eb515` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4eb515` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x4eb518` | **CBRANCH** | `` | `(ram, 0x4eb524, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x4eb51a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x4eb51d` | **CBRANCH** | `` | `(ram, 0x4eb524, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x4eb51f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x4eb522` | **CBRANCH** | `` | `(ram, 0x4eb52b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x4eb524` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bb, 4), (const, 0x3, 1)` | Store value to memory address |
| 190 | `0x4eb524` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4eb524` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4eb524` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4eb524` | **PTRADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4eb524` | **PTRADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x69, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x4eb524` | **PTRADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0x6a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x4eb524` | **PTRADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0x6b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x4eb524` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4), (const, 0x0, 1)` | Store value to memory address |
| 198 | `0x4eb524` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4), (const, 0x0, 1)` | Store value to memory address |
| 199 | `0x4eb524` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 200 | `0x4eb52b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xad, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x4eb52b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x4eb52b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 203 | `0x4eb52b` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x4eb52b` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x4eb52b` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x4eb532` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 207 | `0x4eb535` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x10c, 4)` | Integer addition |
| 208 | `0x4eb535` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x4eb535` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4), (const, 0xff, 1)` | Store value to memory address |
| 210 | `0x4eb535` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4eb535` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4eb535` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4eb535` | **PTRADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x7d00, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x4eb535` | **PTRADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x4eb535` | **PTRADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 216 | `0x4eb535` | **PTRADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x7d00, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x4eb535` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cf, 4), (const, 0xff, 1)` | Store value to memory address |
| 218 | `0x4eb535` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d3, 4), (const, 0xff, 1)` | Store value to memory address |
| 219 | `0x4eb535` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d7, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 220 | `0x4eb542` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 221 | `0x4eb542` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 222 | `0x4eb542` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 223 | `0x4eb542` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |