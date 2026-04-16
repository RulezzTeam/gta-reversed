# P-code Listing: `FUN_00562000`

> **Function:** `FUN_00562000` | **Entry:** `0x562000` | **Total ops:** 144

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint3 | uint3 | — |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56200b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x56200d` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 2 | `0x56200d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x562010` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x562010` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 5 | `0x562010` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x562010` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x562010` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x562013` | **CBRANCH** | `` | `(ram, 0x562019, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x562015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 10 | `0x562015` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x562017` | **CBRANCH** | `` | `(ram, 0x562085, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x562019` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x56201a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x562020` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 15 | `0x562020` | **CBRANCH** | `` | `(ram, 0x562010, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x562022` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x562024` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 18 | `0x562024` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x562027` | **BRANCH** | `` | `(ram, 0x562030, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x562030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x562030` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x562030` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x562030` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x562033` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x562035` | **CBRANCH** | `` | `(ram, 0x5620ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x56203b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 27 | `0x56203b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x56203e` | **CBRANCH** | `` | `(ram, 0x5620ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x562040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x562040` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x562043` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x562045` | **CBRANCH** | `` | `(ram, 0x5620ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x562047` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x562047` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x56204a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x56204c` | **CBRANCH** | `` | `(ram, 0x5620b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x56204e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x56204e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x562051` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x562053` | **CBRANCH** | `` | `(ram, 0x5620b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x562055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x562055` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x562058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x56205a` | **CBRANCH** | `` | `(ram, 0x5620bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x56205c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x56205c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x562062` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x562064` | **CBRANCH** | `` | `(ram, 0x5620c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x562066` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x562066` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x56206c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x56206e` | **CBRANCH** | `` | `(ram, 0x5620c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x562070` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 54 | `0x562073` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x56207b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xf, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 56 | `0x56207b` | **CBRANCH** | `` | `(ram, 0x562030, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x56207f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000d2, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 58 | `0x56207f` | **CAST** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x562082` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x562082` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x562085` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x562088` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 63 | `0x562088` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 64 | `0x562088` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x56208c` | **LOAD** | `(unique, 0x1000009e, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x56208c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x56208c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000009e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 68 | `0x56208f` | **CBRANCH** | `` | `(ram, 0x562099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x56208f` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x56208f` | **INT_RIGHT** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000ae, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x56208f` | **CAST** | `(unique, 0x100000ae, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x562093` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 73 | `0x562096` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x562096` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x56209d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x56209f` | **CBRANCH** | `` | `(ram, 0x562110, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5620a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b2, 4), (stack, 0x10, 1)` | Store value to memory address |
| 78 | `0x5620a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5620a3` | **CAST** | `(unique, 0x100000b2, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5620a5` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000031, 4), (const, 0x8, 4)` | Left bit shift |
| 81 | `0x5620a5` | **INT_ZEXT** | `(unique, 0x10000031, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 82 | `0x5620a8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x5620a8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5620ab` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x5620ac` | **BRANCH** | `` | `(ram, 0x5620ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x5620ae` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 87 | `0x5620b1` | **BRANCH** | `` | `(ram, 0x5620ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x5620b3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 89 | `0x5620b6` | **BRANCH** | `` | `(ram, 0x5620ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x5620b8` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 91 | `0x5620bb` | **BRANCH** | `` | `(ram, 0x5620ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x5620bd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 93 | `0x5620c0` | **BRANCH** | `` | `(ram, 0x5620ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x5620c2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 95 | `0x5620c5` | **BRANCH** | `` | `(ram, 0x5620ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x5620c7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 97 | `0x5620ca` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x5620cd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 99 | `0x5620cd` | **CBRANCH** | `` | `(ram, 0x562110, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5620d1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 101 | `0x5620d4` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| 102 | `0x5620d4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5620d6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 104 | `0x5620d9` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 105 | `0x5620dc` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 106 | `0x5620dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 107 | `0x5620dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5620dc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5620e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 110 | `0x5620e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5620e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x5620e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x5620e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x5620eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 115 | `0x5620eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x5620ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x5620ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x5620f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 119 | `0x5620f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5620f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x5620f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x5620f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x5620f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 124 | `0x5620f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5620f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x562103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 127 | `0x562103` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x562103` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x56210a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c2, 4), (stack, 0x10, 1)` | Store value to memory address |
| 130 | `0x56210a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x56210a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x56210a` | **CAST** | `(unique, 0x100000c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x56210d` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (const, 0x4d, 4)` | Integer addition |
| 134 | `0x56210d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| 135 | `0x56210d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x56210d` | **CAST** | `(unique, 0x100000c6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 137 | `0x56210d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x562110` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x562110` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x562112` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000ce, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 141 | `0x562112` | **CAST** | `(unique, 0x100000ce, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x562115` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 143 | `0x562115` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |