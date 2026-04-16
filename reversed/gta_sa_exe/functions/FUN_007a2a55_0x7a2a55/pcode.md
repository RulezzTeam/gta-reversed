# P-code Listing: `FUN_007a2a55`

> **Function:** `FUN_007a2a55` | **Entry:** `0x7a2a55` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| bool | bool | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a2a66` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7a2a69` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x7a2a69` | **CBRANCH** | `` | `(ram, 0x7a2b37, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7a2a6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x7a2a72` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x7a2a72` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 6 | `0x7a2a72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x7a2a72` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7a2a75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7a2a7a` | **CBRANCH** | `` | `(ram, 0x7a2b27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7a2a80` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 11 | `0x7a2a80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7a2a80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7a2a83` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0x10, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 14 | `0x7a2a86` | **CBRANCH** | `` | `(ram, 0x7a2b27, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7a2a91` | **COPY** | `(unique, 0x10000055, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7a2a98` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7a2a9b` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x7a2a9b` | **CBRANCH** | `` | `(ram, 0x7a2b40, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7a2aa4` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x7a2aa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7a2aa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7a2aaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7a2aaa` | **MULTIEQUAL** | `(unique, 0x10000054, 1)` | `(unique, 0x10000055, 1), (unique, 0x10000051, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7a2aad` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x7a2aad` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 26 | `0x7a2aad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x7a2aad` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7a2ab3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 29 | `0x7a2ab3` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 30 | `0x7a2ab3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 31 | `0x7a2ab3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7a2ab6` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7a2ab8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x7a2abb` | **CBRANCH** | `` | `(ram, 0x7a2adb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7a2abd` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 36 | `0x7a2abd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7a2abd` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x7a2abd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x7a2abd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7a2ac0` | **CBRANCH** | `` | `(ram, 0x7a2b0f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7a2ac2` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x7a2ac2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7a2ac2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7a2ac5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 45 | `0x7a2ac5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7a2ac5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x7a2ac7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x7a2ac9` | **CBRANCH** | `` | `(ram, 0x7a2b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7a2acb` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 50 | `0x7a2acb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7a2acb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 52 | `0x7a2acb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7a2ace` | **CBRANCH** | `` | `(ram, 0x7a2b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7a2ad0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0x7a2ad1` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7a2ad4` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 57 | `0x7a2ad4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7a2ad4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 59 | `0x7a2ad4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7a2ad7` | **CBRANCH** | `` | `(ram, 0x7a2ac5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7a2adb` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 62 | `0x7a2adb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x7a2adb` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x7a2adb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x7a2adb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7a2ade` | **CBRANCH** | `` | `(ram, 0x7a2b0f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7a2ae0` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 68 | `0x7a2ae0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7a2ae0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7a2ae3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 71 | `0x7a2ae3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7a2ae3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x7a2ae5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x7a2ae7` | **CBRANCH** | `` | `(ram, 0x7a2aef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7a2ae9` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 76 | `0x7a2ae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7a2ae9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x7a2ae9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7a2aed` | **CBRANCH** | `` | `(ram, 0x7a2b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7a2aef` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 81 | `0x7a2aef` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7a2aef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 83 | `0x7a2aef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7a2af2` | **CBRANCH** | `` | `(ram, 0x7a2b03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7a2af7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x7a2af7` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 87 | `0x7a2af7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 88 | `0x7a2af7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7a2afa` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 90 | `0x7a2afa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7a2afa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x7a2afa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7a2b01` | **CBRANCH** | `` | `(ram, 0x7a2b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7a2b03` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 95 | `0x7a2b04` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x7a2b07` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 97 | `0x7a2b07` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7a2b07` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 99 | `0x7a2b07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7a2b0a` | **CBRANCH** | `` | `(ram, 0x7a2ae3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x7a2b0c` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 102 | `0x7a2b0c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7a2b0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 104 | `0x7a2b0c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7a2b0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7a2b0f` | **CBRANCH** | `` | `(ram, 0x7a2b15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7a2b0f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x7a2b11` | **COPY** | `(unique, 0x10000053, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x7a2b15` | **MULTIEQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x10000054, 1), (unique, 0x10000053, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x7a2b18` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 111 | `0x7a2b19` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 112 | `0x7a2b1f` | **CBRANCH** | `` | `(ram, 0x7a2aaa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x7a2b25` | **CBRANCH** | `` | `(ram, 0x7a2b40, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x7a2b2a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 115 | `0x7a2b2b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 116 | `0x7a2b31` | **CBRANCH** | `` | `(ram, 0x7a2a6f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7a2b39` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x7a2b39` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x7a2b3d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 120 | `0x7a2b3d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 121 | `0x7a2b46` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 122 | `0x7a2b46` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 123 | `0x7a2b46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 124 | `0x7a2b46` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |