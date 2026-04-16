# P-code Listing: `FUN_005cbb20`

> **Function:** `FUN_005cbb20` | **Entry:** `0x5cbb20` | **Total ops:** 118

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined1 | undefined1 | — |
| int * | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cbb27` | **LOAD** | `(unique, 0x100000c2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5cbb27` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5cbb27` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5cbb2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5cbb2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x5cbb2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5cbb30` | **LOAD** | `(unique, 0x100000c6, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 7 | `0x5cbb30` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5cbb32` | **CBRANCH** | `` | `(ram, 0x5cbb44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5cbb35` | **LOAD** | `(unique, 0x100000ca, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5cbb35` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x5cbb35` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5cbb35` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5cbb3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5cbb3d` | **CBRANCH** | `` | `(ram, 0x5cbbb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5cbb3f` | **LOAD** | `(unique, 0x100000ce, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 16 | `0x5cbb3f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5cbb41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5cbb41` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5cbb44` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5cbb44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x5cbb46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x5cbb48` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 23 | `0x5cbb49` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5cbb4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x5cbb50` | **CBRANCH** | `` | `(ram, 0x5cbb66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5cbb53` | **LOAD** | `(unique, 0x100000d2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5cbb53` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x5cbb53` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5cbb53` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5cbb59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x5cbb5b` | **CBRANCH** | `` | `(ram, 0x5cbbb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5cbb5d` | **LOAD** | `(unique, 0x100000d6, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 33 | `0x5cbb5d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5cbb5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5cbb5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5cbb66` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 37 | `0x5cbb66` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5cbb66` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x5cbb69` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 40 | `0x5cbb6a` | **PIECE** | `(unique, 0x10000090, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 41 | `0x5cbb6c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5cbb6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000090, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x5cbb70` | **CBRANCH** | `` | `(ram, 0x5cbb85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5cbb72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x5cbb75` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x5cbb75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb, 4)` | Store value to memory address |
| 47 | `0x5cbb75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5cbb7c` | **LOAD** | `(unique, 0x100000de, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 49 | `0x5cbb7c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5cbb80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 51 | `0x5cbb80` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 52 | `0x5cbb85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x5cbb87` | **CBRANCH** | `` | `(ram, 0x5cbb99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5cbb8a` | **LOAD** | `(unique, 0x100000e2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5cbb8a` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 56 | `0x5cbb8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5cbb8a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5cbb90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x5cbb92` | **CBRANCH** | `` | `(ram, 0x5cbbb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5cbb94` | **LOAD** | `(unique, 0x100000e6, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 61 | `0x5cbb94` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5cbb96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5cbb96` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x5cbb99` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5cbb99` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x5cbb9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 67 | `0x5cbb9b` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x10000086, 4), (const, 0x100, 4)` | Integer multiplication |
| 68 | `0x5cbb9b` | **INT_ZEXT** | `(unique, 0x10000086, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 69 | `0x5cbb9d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 70 | `0x5cbb9e` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5cbb9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x5cbba5` | **CBRANCH** | `` | `(ram, 0x5cbbbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5cbba8` | **LOAD** | `(unique, 0x100000ea, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x5cbba8` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 75 | `0x5cbba8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5cbba8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5cbbae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x5cbbb0` | **CBRANCH** | `` | `(ram, 0x5cbbb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x5cbbb5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x5cbbb5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x5cbbb5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x5cbbb5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x5cbbb8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x5cbbb8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x5cbbb8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x5cbbb8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 87 | `0x5cbbb9` | **LOAD** | `(unique, 0x100000ee, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 88 | `0x5cbbb9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5cbbbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x5cbbbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x5cbbbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 92 | `0x5cbbbe` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x5cbbbe` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5cbbbe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x5cbbc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x5cbbc8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 97 | `0x5cbbca` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 98 | `0x5cbbca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x52, 4)` | Store value to memory address |
| 99 | `0x5cbbca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5cbbd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x5cbbd8` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 102 | `0x5cbbd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 103 | `0x5cbbd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x5cbbdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x5cbbe1` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 106 | `0x5cbbe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x5cbbe1` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 108 | `0x5cbbe1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5cbbeb` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x5cbbec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 111 | `0x5cbbec` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x5cbbf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x1c, 4)` | Store value to memory address |
| | | | | | |
| 113 | `0x5cbbf4` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 114 | `0x5cbbf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 115 | `0x5cbbf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x5cbbfb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x5cbbfe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |