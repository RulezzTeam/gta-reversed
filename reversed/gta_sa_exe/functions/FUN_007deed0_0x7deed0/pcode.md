# P-code Listing: `FUN_007deed0`

> **Function:** `FUN_007deed0` | **Entry:** `0x7deed0` | **Total ops:** 155

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7deed5` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x10000065, 4), (const, 0x9, 4)` | Integer addition |
| 1 | `0x7deed5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7deed5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 3 | `0x7deed5` | **CAST** | `(unique, 0x10000065, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x7deed5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7deed9` | **CBRANCH** | `` | `(ram, 0x7defde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7deedf` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x1000006d, 4), (const, 0xa, 4)` | Integer addition |
| 7 | `0x7deedf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7deedf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 9 | `0x7deedf` | **CAST** | `(unique, 0x1000006d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 10 | `0x7deedf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7deee3` | **CBRANCH** | `` | `(ram, 0x7defde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7deeef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7deef1` | **CBRANCH** | `` | `(ram, 0x7def81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7deef7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7deef8` | **CBRANCH** | `` | `(ram, 0x7def44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7deefa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7deefd` | **CBRANCH** | `` | `(ram, 0x7defbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7def03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x7def09` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7def0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x7def0f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7def14` | **CBRANCH** | `` | `(ram, 0x7defbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7def14` | **COPY** | `(unique, 0x1000005d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7def1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 25 | `0x7def1a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x7def1a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7def1a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7def1a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7def1a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7def1a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000005d, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x7def1d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x7def20` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 33 | `0x7def20` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 34 | `0x7def20` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x7def22` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 36 | `0x7def24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x7def26` | **CBRANCH** | `` | `(ram, 0x7def34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7def28` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 1)` | Store value to memory address |
| 39 | `0x7def28` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 40 | `0x7def2a` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7def2b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7def30` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7def32` | **BRANCH** | `` | `(ram, 0x7def37, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x7def34` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 45 | `0x7def37` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7def37` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7def37` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7def37` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x7def38` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 50 | `0x7def38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x7def39` | **CBRANCH** | `` | `(ram, 0x7def1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7def3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x7def3e` | **CBRANCH** | `` | `(ram, 0x7defbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7def40` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 1)` | Store value to memory address |
| 55 | `0x7def40` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 56 | `0x7def42` | **BRANCH** | `` | `(ram, 0x7defbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x7def44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x7def4a` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7def4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x7def50` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7def55` | **CBRANCH** | `` | `(ram, 0x7defbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7def55` | **COPY** | `(unique, 0x10000061, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7def57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 64 | `0x7def57` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x7def57` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7def57` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7def57` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7def57` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7def57` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000061, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x7def5a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 71 | `0x7def5d` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 72 | `0x7def5d` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 73 | `0x7def5d` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 74 | `0x7def5f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 75 | `0x7def61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x7def63` | **CBRANCH** | `` | `(ram, 0x7def71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7def65` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 1)` | Store value to memory address |
| 78 | `0x7def65` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 79 | `0x7def67` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7def68` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x7def6d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7def6f` | **BRANCH** | `` | `(ram, 0x7def74, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x7def71` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 84 | `0x7def74` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7def74` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7def74` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7def74` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x7def75` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 89 | `0x7def75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x7def76` | **CBRANCH** | `` | `(ram, 0x7def57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x7def78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x7def7b` | **CBRANCH** | `` | `(ram, 0x7defbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7def7d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 1)` | Store value to memory address |
| 94 | `0x7def7d` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 95 | `0x7def7f` | **BRANCH** | `` | `(ram, 0x7defbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x7def81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x7def87` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x7def8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x7def8d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7def92` | **CBRANCH** | `` | `(ram, 0x7defbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7def92` | **COPY** | `(unique, 0x10000059, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7def94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 103 | `0x7def94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x7def94` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7def94` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7def94` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7def94` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000059, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7def94` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x7def98` | **CBRANCH** | `` | `(ram, 0x7def9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x7def9a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 111 | `0x7def9c` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7def9c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x7defa0` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 114 | `0x7defa0` | **CBRANCH** | `` | `(ram, 0x7defa6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7defa2` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000075, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 116 | `0x7defa2` | **CAST** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7defa4` | **BRANCH** | `` | `(ram, 0x7defb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x7defa6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x8, 1)` | Store value to memory address |
| 119 | `0x7defa6` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 120 | `0x7defa8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x7defa9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7defae` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x7defb0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 124 | `0x7defb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x7defb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7defb0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7defb0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x7defb1` | **CBRANCH** | `` | `(ram, 0x7def94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7defb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x7defb9` | **CBRANCH** | `` | `(ram, 0x7defbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7defbb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x8, 1)` | Store value to memory address |
| 132 | `0x7defbb` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 133 | `0x7defbd` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 134 | `0x7defc2` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (const, 0x9, 4)` | Integer addition |
| 135 | `0x7defc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 1)` | Store value to memory address |
| 136 | `0x7defc2` | **CAST** | `(unique, 0x10000079, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 137 | `0x7defc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7defc5` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x10000081, 4), (const, 0xa, 4)` | Integer addition |
| 139 | `0x7defc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x7defc5` | **INT_MULT** | `(register, 0x0, 1)` | `(stack, 0xc, 1), (unique, 0x17000, 1)` | Integer multiplication |
| 141 | `0x7defc5` | **CAST** | `(unique, 0x10000081, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 142 | `0x7defc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7defc8` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (const, 0xb, 4)` | Integer addition |
| 144 | `0x7defc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 145 | `0x7defc8` | **CAST** | `(unique, 0x10000089, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 146 | `0x7defc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7defcb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 148 | `0x7defd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 149 | `0x7defd0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 150 | `0x7defd3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 151 | `0x7defd7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 152 | `0x7defda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 153 | `0x7defda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7defdf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |