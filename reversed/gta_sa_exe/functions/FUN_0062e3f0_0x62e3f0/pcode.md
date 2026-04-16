# P-code Listing: `FUN_0062e3f0`

> **Function:** `FUN_0062e3f0` | **Entry:** `0x62e3f0` | **Total ops:** 141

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
| `FUN_00629080` | `0x629080` | — | [method.md](../FUN_00629080_0x629080/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62e3f4` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x62e3f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x62e3f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x62e3f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x62e3f9` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x62e3f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x62e3f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x62e3fc` | **CBRANCH** | `` | `(ram, 0x62e415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x62e402` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x62e40b` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x62e40b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x62e40b` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 12 | `0x62e40b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x62e40f` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x62e412` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x62e415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x62e41a` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 17 | `0x62e41a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x62e41a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x62e41a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x62e41d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x62e422` | **CBRANCH** | `` | `(ram, 0x62e4bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x62e428` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3eb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x62e42b` | **CBRANCH** | `` | `(ram, 0x62e52b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x62e431` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 25 | `0x62e431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x62e431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x62e434` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 28 | `0x62e434` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x62e434` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x62e43a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x62e43a` | **INT_AND** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x62e43d` | **CBRANCH** | `` | `(ram, 0x62e458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x62e44b` | **CALL** | `(unique, 0x100001f4, 4)` | `(ram, 0x629080, 8), (const, 0x3e8, 4), (stack, 0x4, 4)` | Direct function call |
| 34 | `0x62e44b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x62e455` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0x62e45c` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 37 | `0x62e45c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x62e45c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x62e462` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x62e464` | **CBRANCH** | `` | `(ram, 0x62e52b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x62e46a` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x62e46a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x62e46a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x62e46d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x62e46f` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 46 | `0x62e46f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x62e472` | **CBRANCH** | `` | `(ram, 0x62e477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x62e474` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x62e474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x62e477` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x62e477` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x62e477` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x62e477` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x62e47a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x62e47c` | **CBRANCH** | `` | `(ram, 0x62e483, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x62e47e` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 57 | `0x62e47e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x62e481` | **BRANCH** | `` | `(ram, 0x62e486, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x62e483` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x62e483` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x62e486` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 62 | `0x62e486` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x62e488` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 64 | `0x62e488` | **FLOAT_SUB** | `(unique, 0x10000050, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x62e48a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x62e48a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x62e48d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x62e48d` | **FLOAT_SUB** | `(unique, 0x100000a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 69 | `0x62e48d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x62e490` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x62e490` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x62e493` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x62e493` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 74 | `0x62e493` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x62e498` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x62e49c` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c0, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x62e49e` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x100000b0, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x62e4a2` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x62e4a4` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000084, 4), (unique, 0x1000006c, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x62e4c0` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 81 | `0x62e4c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x62e4c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x62e4c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x62e4c8` | **CBRANCH** | `` | `(ram, 0x62e52b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x62e4ca` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x62e4ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x62e4ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x62e4cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x62e4cf` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 90 | `0x62e4cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x62e4d2` | **CBRANCH** | `` | `(ram, 0x62e4d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x62e4d4` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 93 | `0x62e4d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x62e4d7` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 95 | `0x62e4d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x62e4d7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x62e4d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x62e4da` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 99 | `0x62e4da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x62e4da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x62e4dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x62e4df` | **CBRANCH** | `` | `(ram, 0x62e4e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x62e4e1` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 104 | `0x62e4e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x62e4e4` | **BRANCH** | `` | `(ram, 0x62e4e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x62e4e6` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 107 | `0x62e4e6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x62e4e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 109 | `0x62e4e9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x62e4eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 111 | `0x62e4eb` | **FLOAT_SUB** | `(unique, 0x100000e4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 112 | `0x62e4ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x62e4ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x62e4f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x62e4f0` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 116 | `0x62e4f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x62e4f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x62e4f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x62e4f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x62e4f6` | **FLOAT_SUB** | `(unique, 0x1000012c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 121 | `0x62e4f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x62e4fb` | **FLOAT_MULT** | `(unique, 0x10000124, 4)` | `(unique, 0x1000012c, 4), (unique, 0x1000012c, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x62e4ff` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0x10000154, 4), (unique, 0x10000154, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x62e501` | **FLOAT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000140, 4), (unique, 0x10000124, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x62e505` | **FLOAT_MULT** | `(unique, 0x10000104, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000e4, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x62e507` | **FLOAT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (unique, 0x1000011c, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x62e515` | **FLOAT_LESS** | `(unique, 0x100001b6, 1)` | `(const, 0x43c80000, 4), (unique, 0x100001b7, 4)` | Floating-point less-than |
| | | | | | |
| 128 | `0x62e51a` | **CBRANCH** | `` | `(ram, 0x62e52b, 1), (unique, 0x100001b6, 1)` | Conditional branch based on boolean condition |
| 129 | `0x62e51a` | **MULTIEQUAL** | `(unique, 0x100001b7, 4)` | `(unique, 0x10000108, 4), (unique, 0x10000078, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x62e524` | **CALL** | `(unique, 0x10000214, 4)` | `(ram, 0x629080, 8), (const, 0x2bd, 4), (stack, 0x4, 4)` | Direct function call |
| 131 | `0x62e524` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x62e52b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x62e52d` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 134 | `0x62e52d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 135 | `0x62e52d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 136 | `0x62e52d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x62e530` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 138 | `0x62e530` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 139 | `0x62e530` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 140 | `0x62e530` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |