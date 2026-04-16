# P-code Listing: `FUN_0079edb5`

> **Function:** `FUN_0079edb5` | **Entry:** `0x79edb5` | **Total ops:** 128

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79edbc` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x79edbe` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 2 | `0x79edbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x79edbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x79edc3` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x79edc3` | **CBRANCH** | `` | `(ram, 0x79ee56, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x79edc9` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 7 | `0x79edc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x79edc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x79edd1` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 10 | `0x79edd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 11 | `0x79edd1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x79edd1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x79edd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x79edd7` | **LOAD** | `(unique, 0x100000d0, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 15 | `0x79edd7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x79edd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x79eddb` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 18 | `0x79eddb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 19 | `0x79eddb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x79ede1` | **CBRANCH** | `` | `(ram, 0x79ee49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x79ede3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x79ede5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x79ede7` | **CBRANCH** | `` | `(ram, 0x79ee49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x79ede9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x79edee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4a000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x79edf0` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x4a000001, 4)` | Unsigned integer less-than (<) |
| 27 | `0x79edf0` | **CBRANCH** | `` | `(ram, 0x79ee28, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x79edf2` | **CBRANCH** | `` | `(ram, 0x79eedd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x79edf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x42000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x79edfd` | **CBRANCH** | `` | `(ram, 0x79eed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x79ee03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x43000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x79ee08` | **CBRANCH** | `` | `(ram, 0x79eed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x79ee0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x46000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x79ee13` | **CBRANCH** | `` | `(ram, 0x79eece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x79ee19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x47000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x79ee1e` | **CBRANCH** | `` | `(ram, 0x79ee49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x79ee28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4b000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x79ee2d` | **CBRANCH** | `` | `(ram, 0x79eeed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x79ee33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4e000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x79ee38` | **CBRANCH** | `` | `(ram, 0x79eee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x79ee3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4f000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x79ee43` | **CBRANCH** | `` | `(ram, 0x79eee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x79ee49` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x79ee4a` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x79ee4d` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 46 | `0x79ee4d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x79ee4d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 48 | `0x79ee4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x79ee50` | **CBRANCH** | `` | `(ram, 0x79edd1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x79ee56` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x79ee5a` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 52 | `0x79ee5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x79ee5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x79ee5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x79ee5e` | **CBRANCH** | `` | `(ram, 0x79eec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x79ee60` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 57 | `0x79ee60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x79ee60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x79ee66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x79ee66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x79ee69` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 62 | `0x79ee69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 63 | `0x79ee69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x79ee72` | **LOAD** | `(unique, 0x100000e8, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| 65 | `0x79ee72` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x79ee76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x79ee78` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 68 | `0x79ee78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 69 | `0x79ee78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x79ee7e` | **CBRANCH** | `` | `(ram, 0x79eeb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x79ee80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 72 | `0x79ee80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x79ee82` | **CBRANCH** | `` | `(ram, 0x79eeb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x79ee84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x79ee84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x79ee87` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x79ee8a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x79ee8a` | **CBRANCH** | `` | `(ram, 0x79eeb8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x79ee8c` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 80 | `0x79ee8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x79ee8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x79ee8f` | **LOAD** | `(unique, 0x100000f4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x79ee8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x79ee8f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x79ee92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 86 | `0x79ee92` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x79ee92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x79ee94` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 89 | `0x79ee94` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 90 | `0x79ee94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 91 | `0x79ee94` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x79ee97` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 93 | `0x79ee97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x79ee97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x79ee9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 96 | `0x79ee9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x79ee9c` | **CBRANCH** | `` | `(ram, 0x79eea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x79ee9e` | **LOAD** | `(unique, 0x100000c0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x79ee9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 100 | `0x79ee9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x79ee9e` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 102 | `0x79eea2` | **CBRANCH** | `` | `(ram, 0x79ef22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x79eea4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 104 | `0x79eea7` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 105 | `0x79eea7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x79eea7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x79eeb0` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x79eeb3` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 109 | `0x79eeb3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x79eeb3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 111 | `0x79eeb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x79eeb6` | **CBRANCH** | `` | `(ram, 0x79ee92, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x79eeb8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 114 | `0x79eebe` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x79eec2` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 116 | `0x79eec2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x79eec2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 118 | `0x79eec2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x79eec5` | **CBRANCH** | `` | `(ram, 0x79ee66, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x79eec9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x79eec9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 122 | `0x79eec9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x79eecd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x79eecd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x79eecd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 126 | `0x79ef18` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 127 | `0x79ef30` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |