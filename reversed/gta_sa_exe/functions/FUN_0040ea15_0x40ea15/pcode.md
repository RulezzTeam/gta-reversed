# P-code Listing: `FUN_0040ea15`

> **Function:** `FUN_0040ea15` | **Entry:** `0x40ea15` | **Total ops:** 238

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040e460` | `0x40e460` | — | [method.md](../FUN_0040e460_0x40e460/method.md) | No |
| `thunk_FUN_0156cd80` | `0x406460` | — | [method.md](../thunk_FUN_0156cd80_0x406460/method.md) | No |
| `FUN_0040e170` | `0x40e170` | — | [method.md](../FUN_0040e170_0x40e170/method.md) | No |
| `FUN_0040cba0` | `0x40cba0` | — | [method.md](../FUN_0040cba0_0x40cba0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40ea16` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x40ea18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x40ea1a` | **CBRANCH** | `` | `(ram, 0x40eb60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x40ea22` | **COPY** | `(ram, 0x965538, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x40ea29` | **CALL** | `` | `(ram, 0x40e460, 8)` | Direct function call |
| 5 | `0x40ea29` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x40ea29` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x40ea29` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x40ea29` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x40ea29` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x40ea29` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x40ea29` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x40ea29` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x40ea29` | **INDIRECT** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x40ea33` | **INT_MULT** | `(unique, 0x10000037, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x40ea38` | **COPY** | `(register, 0xc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x40ea3d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x9, 4), (unique, 0x10000037, 4)` | Signed integer less-than (<) |
| 17 | `0x40ea3d` | **CBRANCH** | `` | `(ram, 0x40ea41, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 18 | `0x40ea3d` | **COPY** | `(unique, 0x100000ef, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x40ea3f` | **COPY** | `(unique, 0x100000f3, 4)` | `(unique, 0x10000037, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x40ea41` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000f3, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x40ea41` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x40ea41` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x40ea41` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x40ea41` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x40ea41` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x40ea41` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x40ea41` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x40ea41` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x40ea41` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x40ea41` | **MULTIEQUAL** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (ram, 0x965538, 1), (ram, 0x965538, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x40ea46` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(ram, 0x8e4c54, 4), (const, 0x2, 4)` | Integer addition |
| 32 | `0x40ea46` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x40ea46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x40ea4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x40ea4e` | **CBRANCH** | `` | `(ram, 0x40ea54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x40ea50` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x40ea52` | **BRANCH** | `` | `(ram, 0x40ea63, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x40ea5a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x40ea60` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 40 | `0x40ea60` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 41 | `0x40ea63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0x8e4c58, 4)` | Integer equality comparison (==) |
| 42 | `0x40ea63` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x40ea69` | **CBRANCH** | `` | `(ram, 0x40ea81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x40ea70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4ae0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x40ea72` | **CBRANCH** | `` | `(ram, 0x40ea81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x40ea79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4b78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x40ea7b` | **CBRANCH** | `` | `(ram, 0x40eb52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x40ea83` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 49 | `0x40ea83` | **CBRANCH** | `` | `(ram, 0x40eb52, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x40ea8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4a58, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x40ea90` | **CBRANCH** | `` | `(ram, 0x40ea94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x40ea92` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x40ea94` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x40ea9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x40ea9c` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x40ea9c` | **INT_MULT** | `(unique, 0x100000bf, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer multiplication |
| 57 | `0x40ea9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000bf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x40eaa2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x40eaa4` | **CBRANCH** | `` | `(ram, 0x40eab9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x40eaa7` | **CALL** | `` | `(ram, 0x406460, 8), (register, 0x18, 4)` | Direct function call |
| 61 | `0x40eaa7` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x40eaa7` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x40eaa7` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x40eaa7` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x40eaa7` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x40eaa7` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x40eaa7` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x40eaa7` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x40eaa7` | **INDIRECT** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x40eaaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x64, 4)` | Store value to memory address |
| 71 | `0x40eaaf` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x40eaaf` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x40eaaf` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x40eaaf` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x40eaaf` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x40eaaf` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x40eaaf` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x40eaaf` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x40eaaf` | **INDIRECT** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x40eaaf` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4), (const, 0x8e4ae4, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x40eaaf` | **INT_MULT** | `(unique, 0x100000c7, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer multiplication |
| 82 | `0x40eaaf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000c7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x40eab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x40eab9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 85 | `0x40eab9` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x40eab9` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x40eab9` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x40eab9` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x40eab9` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x40eab9` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x40eab9` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x40eab9` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x40eab9` | **MULTIEQUAL** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (ram, 0x965538, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x40eab9` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x40eab9` | **INT_MULT** | `(unique, 0x100000cf, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer multiplication |
| 96 | `0x40eab9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000cf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x40eac0` | **CBRANCH** | `` | `(ram, 0x40eadf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x40eac3` | **CALL** | `` | `(ram, 0x40e170, 8), (register, 0x18, 4)` | Direct function call |
| 99 | `0x40eac3` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x40eac3` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x40eac3` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x40eac3` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x40eac3` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x40eac3` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x40eac3` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x40eac3` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x40eac3` | **INDIRECT** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x40eac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x40eac8` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x40eac8` | **INT_MULT** | `(unique, 0x100000d7, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer multiplication |
| 111 | `0x40eac8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x40ead1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x40ead4` | **CBRANCH** | `` | `(ram, 0x40eadf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x40ead7` | **CALL** | `` | `(ram, 0x40e170, 8), (register, 0x18, 4)` | Direct function call |
| 115 | `0x40ead7` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x40ead7` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x40ead7` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x40ead7` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x40ead7` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x40ead7` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x40ead7` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x40ead7` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x40ead7` | **INDIRECT** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x40eadf` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x40eadf` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x40eadf` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x40eadf` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x40eadf` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x40eadf` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x40eadf` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x40eadf` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x40eadf` | **MULTIEQUAL** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (ram, 0x965538, 1), (ram, 0x965538, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x40eae3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x40eae5` | **CBRANCH** | `` | `(ram, 0x40eaf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x40eaec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4ba0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x40eaee` | **CBRANCH** | `` | `(ram, 0x40eb52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x40eaf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4a58, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x40eaf7` | **CBRANCH** | `` | `(ram, 0x40eb31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x40eafe` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0x8e4b78, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x40eafe` | **INT_MULT** | `(unique, 0x100000df, 4)` | `(register, 0x18, 4), (const, 0xffffffda, 4)` | Integer multiplication |
| 141 | `0x40eafe` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x40eb00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 143 | `0x40eb00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x40eb03` | **CBRANCH** | `` | `(ram, 0x40eb15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x40eb0a` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x1, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 146 | `0x40eb0d` | **CALL** | `` | `(ram, 0x40cba0, 8), (register, 0x4, 4)` | Direct function call |
| 147 | `0x40eb0d` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x40eb0d` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x40eb0d` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x40eb0d` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x40eb0d` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x40eb0d` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x40eb0d` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x40eb0d` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x40eb0d` | **INDIRECT** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x40eb15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x40eb15` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x40eb15` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x40eb15` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x40eb15` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x40eb15` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x40eb15` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x40eb15` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x40eb15` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x40eb15` | **MULTIEQUAL** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (ram, 0x965538, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x40eb15` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x40eb15` | **INT_MULT** | `(unique, 0x100000e7, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer multiplication |
| 168 | `0x40eb15` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x40eb1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x40eb1d` | **CBRANCH** | `` | `(ram, 0x40eb31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x40eb24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4a58, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x40eb26` | **CBRANCH** | `` | `(ram, 0x40eb31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x40eb29` | **CALL** | `` | `(ram, 0x40cba0, 8), (register, 0x18, 4)` | Direct function call |
| 174 | `0x40eb29` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x40eb29` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x40eb29` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x40eb29` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x40eb29` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x40eb29` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x40eb29` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x40eb29` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x40eb29` | **INDIRECT** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x40eb31` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x40eb31` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x40eb31` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x40eb31` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x40eb31` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x40eb31` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x40eb31` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x40eb31` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x40eb31` | **MULTIEQUAL** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (ram, 0x965538, 1), (ram, 0x965538, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x40eb36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4ae0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x40eb38` | **CBRANCH** | `` | `(ram, 0x40eb43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x40eb3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4b78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x40eb41` | **CBRANCH** | `` | `(ram, 0x40eb52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x40eb48` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x1, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 197 | `0x40eb4c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 198 | `0x40eb4d` | **BRANCH** | `` | `(ram, 0x40ea41, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x40eb52` | **CALL** | `` | `(ram, 0x40e460, 8)` | Direct function call |
| 200 | `0x40eb52` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x40eb52` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x40eb52` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x40eb52` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x40eb52` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x40eb52` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x40eb52` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x40eb52` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x40eb52` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x40eb52` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x40eb52` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x40eb52` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x40eb52` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x40eb52` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x40eb52` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x40eb52` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x40eb52` | **INDIRECT** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x40eb52` | **MULTIEQUAL** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (ram, 0x965538, 1), (ram, 0x965538, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x40eb58` | **COPY** | `(ram, 0x965538, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x40eb60` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x40eb60` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x40eb60` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x40eb60` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x40eb60` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x40eb60` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x40eb60` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x40eb60` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x40eb60` | **MULTIEQUAL** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1), (ram, 0x965538, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x40eb61` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 229 | `0x40eb61` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 230 | `0x40eb61` | **COPY** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4)` | Direct copy/assignment of a value |
| 231 | `0x40eb61` | **COPY** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4)` | Direct copy/assignment of a value |
| 232 | `0x40eb61` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 233 | `0x40eb61` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 234 | `0x40eb61` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 235 | `0x40eb61` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 236 | `0x40eb61` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 237 | `0x40eb61` | **COPY** | `(ram, 0x965538, 1)` | `(ram, 0x965538, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |