# P-code Listing: `FUN_0040cfd0`

> **Function:** `FUN_0040cfd0` | **Entry:** `0x40cfd0` | **Total ops:** 439

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731aa0` | `0x731aa0` | — | [method.md](../FUN_00731aa0_0x731aa0/method.md) | No |
| `thunk_FUN_015664b0` | `0x409a90` | — | [method.md](../thunk_FUN_015664b0_0x409a90/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_004d4010` | `0x4d4010` | — | [method.md](../FUN_004d4010_0x4d4010/method.md) | No |
| `thunk_FUN_004019b9` | `0x407ad0` | — | [method.md](../thunk_FUN_004019b9_0x407ad0/method.md) | No |
| `FUN_00514b80` | `0x514b80` | — | [method.md](../FUN_00514b80_0x514b80/method.md) | No |
| `thunk_FUN_01566ef0` | `0x40b340` | — | [method.md](../thunk_FUN_01566ef0_0x40b340/method.md) | No |
| `FUN_00611c30` | `0x611c30` | — | [method.md](../FUN_00611c30_0x611c30/method.md) | No |
| `FUN_0040c020` | `0x40c020` | — | [method.md](../FUN_0040c020_0x40c020/method.md) | No |
| `FUN_00409760` | `0x409760` | — | [method.md](../FUN_00409760_0x409760/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40cfd5` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x2, 4)` | Integer addition |
| 1 | `0x40cfd5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x40cfd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x40cfd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x40cfe0` | **CBRANCH** | `` | `(ram, 0x40cfe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x40cfe2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x40cfe4` | **BRANCH** | `` | `(ram, 0x40cff5, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x40cfec` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x40cff2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 9 | `0x40cff2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 10 | `0x40cff5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (ram, 0x8e4c60, 4)` | Integer inequality comparison (!=) |
| 11 | `0x40cff5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x40cfff` | **CBRANCH** | `` | `(ram, 0x40d143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x40d010` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x40d010` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x40d010` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x40d010` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x40d010` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x40d010` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x40d010` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x40d010` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x40d012` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0xff71b340, 4)` | Integer addition |
| | | | | | |
| 22 | `0x40d01f` | **INT_SDIV** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 23 | `0x40d029` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x1c, 4), (const, 0x6, 4)` | Integer addition |
| 24 | `0x40d029` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x40d029` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Bitwise AND |
| 26 | `0x40d029` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x40d029` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x40d029` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x40d02e` | **CBRANCH** | `` | `(ram, 0x40d055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x40d030` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| 31 | `0x40d030` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x40d030` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x40d034` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x40d038` | **CBRANCH** | `` | `(ram, 0x40d041, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x40d03a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x40d03c` | **BRANCH** | `` | `(ram, 0x40d137, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x40d047` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x40d04d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 39 | `0x40d04d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 40 | `0x40d050` | **BRANCH** | `` | `(ram, 0x40d137, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x40d05b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000016d, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 42 | `0x40d05b` | **CBRANCH** | `` | `(ram, 0x40d074, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x40d05d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 44 | `0x40d05d` | **PTRSUB** | `(unique, 0x10000194, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x40d05d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000194, 4), (unique, 0x1000016d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x40d064` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 47 | `0x40d064` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x40d064` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 49 | `0x40d064` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x40d069` | **CBRANCH** | `` | `(ram, 0x40d260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x40d07a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000016d, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 52 | `0x40d07a` | **CBRANCH** | `` | `(ram, 0x40d0b5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x40d07c` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000016d, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| | | | | | |
| 54 | `0x40d083` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731aa0, 8), (register, 0x18, 4)` | Direct function call |
| 55 | `0x40d083` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x40d083` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x40d083` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x40d083` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x40d083` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x40d083` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x40d083` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x40d08b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x40d08d` | **CBRANCH** | `` | `(ram, 0x40d11b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x40d094` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409a90, 8), (register, 0x18, 4)` | Direct function call |
| 65 | `0x40d094` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x40d094` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x40d094` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x40d094` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x40d094` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x40d094` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x40d094` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x40d09c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x40d09e` | **CBRANCH** | `` | `(ram, 0x40d11b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x40d0a7` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x1000016d, 4)` | Direct function call |
| 75 | `0x40d0a7` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x40d0a7` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x40d0a7` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x40d0a7` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x40d0a7` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x40d0a7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x40d0a7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x40d0b1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x40d0b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x40d0b4` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 85 | `0x40d0b4` | **COPY** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4)` | Direct copy/assignment of a value |
| 86 | `0x40d0b4` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 87 | `0x40d0b4` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 88 | `0x40d0b4` | **COPY** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1)` | Direct copy/assignment of a value |
| 89 | `0x40d0b4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 90 | `0x40d0b4` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x40d0bb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000016d, 4), (const, 0x63e7, 4)` | Signed integer less-than (<) |
| 92 | `0x40d0bb` | **CBRANCH** | `` | `(ram, 0x40d0fa, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x40d0c3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x649a, 4), (unique, 0x1000016d, 4)` | Signed integer less-than (<) |
| 94 | `0x40d0c3` | **CBRANCH** | `` | `(ram, 0x40d0fa, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x40d0c5` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000016d, 4), (const, 0xffff9c19, 4)` | Integer addition |
| | | | | | |
| 96 | `0x40d0cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4010, 8), (register, 0x18, 4)` | Direct function call |
| 97 | `0x40d0cc` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x40d0cc` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x40d0cc` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x40d0cc` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x40d0cc` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x40d0cc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x40d0cc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x40d0d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x40d0d6` | **CBRANCH** | `` | `(ram, 0x40d11b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x40d0d9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x407ad0, 8), (register, 0x18, 4)` | Direct function call |
| 107 | `0x40d0d9` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x40d0d9` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x40d0d9` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x40d0d9` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x40d0d9` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x40d0d9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x40d0d9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x40d0e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x40d0e3` | **CBRANCH** | `` | `(ram, 0x40d11b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x40d0ec` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x1000016d, 4)` | Direct function call |
| 117 | `0x40d0ec` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x40d0ec` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x40d0ec` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x40d0ec` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x40d0ec` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x40d0ec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x40d0ec` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x40d0f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x40d0f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 126 | `0x40d0f9` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 127 | `0x40d0f9` | **COPY** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4)` | Direct copy/assignment of a value |
| 128 | `0x40d0f9` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 129 | `0x40d0f9` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 130 | `0x40d0f9` | **COPY** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1)` | Direct copy/assignment of a value |
| 131 | `0x40d0f9` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 132 | `0x40d0f9` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x40d100` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6675, 4), (unique, 0x1000016d, 4)` | Signed integer less-than (<) |
| 134 | `0x40d100` | **CBRANCH** | `` | `(ram, 0x40d11b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x40d102` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000016d, 4), (const, 0xffff998a, 4)` | Integer addition |
| | | | | | |
| 136 | `0x40d10a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 137 | `0x40d10d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x40d10d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x40d10d` | **PTRSUB** | `(unique, 0x10000190, 4)` | `(const, 0x0, 4), (const, 0xa47b64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x40d113` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x40d115` | **CBRANCH** | `` | `(ram, 0x40d25a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x40d11b` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| 143 | `0x40d11b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x40d11b` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x40d11b` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x40d11b` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x40d11b` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x40d11b` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1), (ram, 0x9654bd, 1...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x40d11b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x40d11b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x40d11b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x40d11f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x40d123` | **CBRANCH** | `` | `(ram, 0x40d129, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x40d125` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x40d127` | **BRANCH** | `` | `(ram, 0x40d137, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x40d129` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 157 | `0x40d134` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 158 | `0x40d134` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 159 | `0x40d137` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (ram, 0x8e4c60, 4)` | Integer inequality comparison (!=) |
| 160 | `0x40d137` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6c00, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x40d137` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x40d137` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x40d137` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x40d137` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x40d137` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1), (ram, 0x9654bd, 1...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x40d137` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x40d137` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x40d13d` | **CBRANCH** | `` | `(ram, 0x40d010, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x40d143` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x40d143` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x40d143` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x40d143` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x40d143` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x40d143` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x40d143` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x40d148` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x40d14a` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 178 | `0x40d14a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x40d14d` | **CBRANCH** | `` | `(ram, 0x40d154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x40d14f` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x40d154` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x40d15b` | **CALL** | `(unique, 0x100001cb, 10)` | `(ram, 0x514b80, 8), (const, 0x0, 4)` | Direct function call |
| 183 | `0x40d15b` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x40d15b` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x40d15b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x40d15b` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x40d15b` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x40d15b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x40d15b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x40d15b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001cb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x40d160` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x40d160` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x100001d5, 4)` | P-code operation |
| 193 | `0x40d160` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 194 | `0x40d160` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x40d160` | **CAST** | `(unique, 0x100001d5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x40d168` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42480000, 4)` | P-code operation |
| | | | | | |
| 197 | `0x40d170` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 198 | `0x40d173` | **CBRANCH** | `` | `(ram, 0x40d1a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x40d17b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8e4bb0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 200 | `0x40d17b` | **CBRANCH** | `` | `(ram, 0x40d18a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x40d17d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40b340, 8)` | Direct function call |
| 202 | `0x40d17d` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x40d17d` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x40d17d` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x40d17d` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x40d17d` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x40d17d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x40d17d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x40d182` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x40d184` | **CBRANCH** | `` | `(ram, 0x40d269, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x40d18a` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x40d18a` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x40d18a` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x40d18a` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x40d18a` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x40d18a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x40d18a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x40d18f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 219 | `0x40d18f` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x40d18f` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x40d18f` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x40d18f` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x40d18f` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x40d18f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x40d18f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x40d196` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 227 | `0x40d196` | **CBRANCH** | `` | `(ram, 0x40d1a5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x40d198` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40c020, 8)` | Direct function call |
| 229 | `0x40d198` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x40d198` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x40d198` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x40d198` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x40d198` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x40d198` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x40d198` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x40d19d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x40d19f` | **CBRANCH** | `` | `(ram, 0x40d269, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x40d1a5` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x40d1a5` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x40d1a5` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x40d1a5` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x40d1a5` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x40d1a5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x40d1a5` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x40d1aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x9654bd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x40d1ac` | **CBRANCH** | `` | `(ram, 0x40d205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x40d1b1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409760, 8), (const, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 248 | `0x40d1b1` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x40d1b1` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x40d1b1` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x40d1b1` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x40d1b1` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x40d1b1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x40d1b1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x40d1b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x40d1bb` | **CBRANCH** | `` | `(ram, 0x40d269, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x40d1c7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8e4bb0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 258 | `0x40d1c7` | **CBRANCH** | `` | `(ram, 0x40d1d6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x40d1c9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40b340, 8)` | Direct function call |
| 260 | `0x40d1c9` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x40d1c9` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x40d1c9` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x40d1c9` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x40d1c9` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x40d1c9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x40d1c9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x40d1ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x40d1d0` | **CBRANCH** | `` | `(ram, 0x40d269, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x40d1d6` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x40d1d6` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x40d1d6` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x40d1d6` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x40d1d6` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x40d1d6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x40d1d6` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x40d1db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 277 | `0x40d1db` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x40d1db` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x40d1db` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x40d1db` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x40d1db` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x40d1db` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x40d1db` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x40d1e3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 285 | `0x40d1e3` | **CBRANCH** | `` | `(ram, 0x40d1fc, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x40d1ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 287 | `0x40d1ec` | **CBRANCH** | `` | `(ram, 0x40d205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x40d1f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 289 | `0x40d1f3` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x40d1f3` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x40d1f3` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x40d1f3` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x40d1f3` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x40d1f3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x40d1f3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x40d1fa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 297 | `0x40d1fa` | **CBRANCH** | `` | `(ram, 0x40d205, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x40d1fc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40c020, 8)` | Direct function call |
| 299 | `0x40d1fc` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x40d1fc` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x40d1fc` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x40d1fc` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x40d1fc` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x40d1fc` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x40d1fc` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x40d1fc` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x40d1fc` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x40d1fc` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x40d1fc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x40d1fc` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x40d1fc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x40d1fc` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x40d201` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 314 | `0x40d203` | **CBRANCH** | `` | `(ram, 0x40d269, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x40d205` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x40d205` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x40d205` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x40d205` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x40d205` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1), (ram, 0x9654bd, 1...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x40d205` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x40d205` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x40d208` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409760, 8), (const, 0x1, 4), (stack, 0x4, 4)` | Direct function call |
| 323 | `0x40d208` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x40d208` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x40d208` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x40d208` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x40d208` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x40d208` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x40d208` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x40d210` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x40d212` | **CBRANCH** | `` | `(ram, 0x40d269, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x40d219` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 333 | `0x40d219` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x40d219` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x40d219` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x40d219` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x40d219` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x40d219` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x40d219` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x40d221` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 341 | `0x40d221` | **CBRANCH** | `` | `(ram, 0x40d23a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x40d228` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0x40d22a` | **CBRANCH** | `` | `(ram, 0x40d243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x40d231` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 345 | `0x40d231` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x40d231` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x40d231` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x40d231` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x40d231` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x40d231` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x40d231` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x40d238` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 353 | `0x40d238` | **CBRANCH** | `` | `(ram, 0x40d243, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x40d23a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40c020, 8)` | Direct function call |
| 355 | `0x40d23a` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x40d23a` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x40d23a` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x40d23a` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x40d23a` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x40d23a` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x40d23a` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x40d23a` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x40d23a` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x40d23a` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x40d23a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x40d23a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x40d23a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x40d23a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x40d23f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x40d241` | **CBRANCH** | `` | `(ram, 0x40d269, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x40d243` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x40d243` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x40d243` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x40d243` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x40d243` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x40d243` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x40d243` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 378 | `0x40d249` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8e4bb0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 379 | `0x40d249` | **CBRANCH** | `` | `(ram, 0x40d254, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x40d24b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40b340, 8)` | Direct function call |
| 381 | `0x40d24b` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x40d24b` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x40d24b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x40d24b` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x40d24b` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x40d24b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x40d24b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 388 | `0x40d250` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 389 | `0x40d252` | **CBRANCH** | `` | `(ram, 0x40d269, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x40d254` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x40d254` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x40d254` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x40d254` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x40d254` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x40d254` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x40d254` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 397 | `0x40d256` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x40d259` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 399 | `0x40d259` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 400 | `0x40d259` | **COPY** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4)` | Direct copy/assignment of a value |
| 401 | `0x40d259` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 402 | `0x40d259` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 403 | `0x40d259` | **COPY** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1)` | Direct copy/assignment of a value |
| 404 | `0x40d259` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 405 | `0x40d259` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x40d261` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x1000016d, 4)` | Direct function call |
| 407 | `0x40d261` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x40d261` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x40d261` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x40d261` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x40d261` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x40d261` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x40d261` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x40d269` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x40d269` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x40d269` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x40d269` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x40d269` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1), (ram, 0x9654bd, 1...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x40d269` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x40d269` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x40d26b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 422 | `0x40d26b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x40d26e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 424 | `0x40d26e` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 425 | `0x40d26e` | **COPY** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4)` | Direct copy/assignment of a value |
| 426 | `0x40d26e` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 427 | `0x40d26e` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 428 | `0x40d26e` | **COPY** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1)` | Direct copy/assignment of a value |
| 429 | `0x40d26e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 430 | `0x40d26e` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 431 | `0x40d26e` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 432 | `0x40d26e` | **COPY** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4)` | Direct copy/assignment of a value |
| 433 | `0x40d26e` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 434 | `0x40d26e` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 435 | `0x40d26e` | **COPY** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1)` | Direct copy/assignment of a value |
| 436 | `0x40d26e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 437 | `0x40d26e` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 438 | `0x40d26e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SDIV** | Signed integer division |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |