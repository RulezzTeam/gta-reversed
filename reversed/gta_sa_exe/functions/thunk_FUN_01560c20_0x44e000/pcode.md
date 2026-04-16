# P-code Listing: `thunk_FUN_01560c20`

> **Function:** `thunk_FUN_01560c20` | **Entry:** `0x44e000` | **Total ops:** 194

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
| short * | short | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1560c23` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x1560c2a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1424, 4)` | Integer addition |
| 2 | `0x1560c2a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x1560c2a` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 4 | `0x1560c2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 5 | `0x1560c2a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1560c32` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 7 | `0x1560c32` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x1560c32` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 9 | `0x1560c32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 10 | `0x1560c32` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1560c3e` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 12 | `0x1560c41` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x1560c44` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 14 | `0x1560c44` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 15 | `0x1560c44` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 16 | `0x1560c44` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x1560c44` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1560c49` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 19 | `0x1560c51` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 20 | `0x1560c51` | **CBRANCH** | `` | `(ram, 0x1560d4c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 21 | `0x1560c51` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1560c57` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 23 | `0x1560c57` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x1560c57` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 25 | `0x1560c57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 26 | `0x1560c57` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1560c5e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x1560c5e` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 29 | `0x1560c5e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1560c61` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1560c63` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 32 | `0x1560c63` | **INT_NOTEQUAL** | `(unique, 0x10000054, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x1560c67` | **CBRANCH** | `` | `(ram, 0x1560c75, 1), (unique, 0x10000054, 1)` | Conditional branch based on boolean condition |
| 34 | `0x1560c67` | **MULTIEQUAL** | `(unique, 0x1000004c, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1560c67` | **MULTIEQUAL** | `(unique, 0x10000050, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1560c67` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x1560c6b` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000004c, 4), (const, 0x18, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x1560c6e` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000050, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39 | `0x1560c6f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x1560c78` | **INT_MULT** | `(unique, 0x7700, 4)` | `(unique, 0x10000050, 4), (const, 0xc, 4)` | Integer multiplication |
| 41 | `0x1560c78` | **INT_ADD** | `(unique, 0x7900, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| | | | | | |
| 42 | `0x1560c7c` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 43 | `0x1560c7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x1560c7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x1560c7f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1560c81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000040, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x1560c81` | **INT_AND** | `(unique, 0x10000040, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 48 | `0x1560c88` | **CBRANCH** | `` | `(ram, 0x1560d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x1560c8e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x7900, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x1560c99` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 51 | `0x1560ca6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 52 | `0x1560ca6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 53 | `0x1560ca6` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 54 | `0x1560ca6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 55 | `0x1560ca6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1560ca6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x6d00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1560ca6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6d00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1560ca6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x1560cb1` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| 60 | `0x1560cb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 61 | `0x1560cb1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x1560cb8` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Integer addition |
| 63 | `0x1560cb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 64 | `0x1560cb8` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x1560cbc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb64, 4)` | Integer addition |
| 66 | `0x1560cbc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 67 | `0x1560cbc` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 68 | `0x1560cbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 69 | `0x1560cbc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x1560ccb` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 71 | `0x1560ccd` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer addition |
| 72 | `0x1560ccd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 73 | `0x1560ccd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x1560cd0` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x7900, 4), (register, 0x8, 4)` | Integer addition |
| 75 | `0x1560cd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 76 | `0x1560cd0` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x1560cd4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc84, 4)` | Integer addition |
| 78 | `0x1560cd4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 79 | `0x1560cd4` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 80 | `0x1560cd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 81 | `0x1560cd4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x1560cdf` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 83 | `0x1560ce1` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer addition |
| 84 | `0x1560ce1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 85 | `0x1560ce1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x1560ce4` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x7900, 4), (register, 0x8, 4)` | Integer addition |
| 87 | `0x1560ce4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 88 | `0x1560ce4` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x1560cf1` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 90 | `0x1560cfb` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 91 | `0x1560cff` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 92 | `0x1560cff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x1560cff` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x1560cff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x1560d02` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 96 | `0x1560d07` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x1560d0c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x100000a2, 4)` | Signed integer less-than (<) |
| 98 | `0x1560d0c` | **CBRANCH** | `` | `(ram, 0x1560ca6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 99 | `0x1560d0c` | **CAST** | `(unique, 0x100000a2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x1560d11` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 101 | `0x1560d11` | **CBRANCH** | `` | `(ram, 0x1560d4e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 102 | `0x1560d11` | **COPY** | `(unique, 0x10000056, 4)` | `(unique, 0x7900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x1560d15` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x1560d17` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 105 | `0x1560d1a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1544, 4)` | Integer addition |
| 106 | `0x1560d1a` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 107 | `0x1560d1a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x1560d21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 109 | `0x1560d21` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 110 | `0x1560d21` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x1560d21` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7d00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x1560d24` | **CBRANCH** | `` | `(ram, 0x1560d31, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x1560d26` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 114 | `0x1560d27` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x1560d2d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 116 | `0x1560d2d` | **CBRANCH** | `` | `(ram, 0x1560d21, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x1560d33` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 118 | `0x1560d36` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 119 | `0x1560d38` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 120 | `0x1560d38` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x1560d38` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 122 | `0x1560d38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x1560d3c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1544, 4)` | Integer addition |
| 124 | `0x1560d3c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 125 | `0x1560d3c` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 126 | `0x1560d3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x18, 4)` | Store value to memory address |
| 127 | `0x1560d3c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x1560d43` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2544, 4)` | Integer addition |
| 129 | `0x1560d43` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 130 | `0x1560d43` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 131 | `0x1560d43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x7900, 4)` | Store value to memory address |
| 132 | `0x1560d43` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x1560d4a` | **BRANCH** | `` | `(ram, 0x1560d4e, 1)` | Unconditional jump to target address |
| 134 | `0x1560d4a` | **COPY** | `(unique, 0x1000005a, 4)` | `(unique, 0x7900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x1560d4e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 136 | `0x1560d4e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 137 | `0x1560d4e` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 138 | `0x1560d4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 139 | `0x1560d4e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000005a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1560d4e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x1560d5b` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 142 | `0x1560d5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x1560d5b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x1560d5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x1560d5e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x1560d61` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 147 | `0x1560d63` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 148 | `0x1560d63` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 149 | `0x1560d63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 150 | `0x1560d63` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x1560d66` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb64, 4)` | Integer addition |
| 152 | `0x1560d66` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 153 | `0x1560d66` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 154 | `0x1560d66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 155 | `0x1560d66` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x1560d6f` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 157 | `0x1560d6f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x1560d6f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x1560d6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x1560d72` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 161 | `0x1560d75` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 162 | `0x1560d77` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer addition |
| 163 | `0x1560d77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (const, 0x5, 1)` | Store value to memory address |
| 164 | `0x1560d77` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x1560d7c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc84, 4)` | Integer addition |
| 166 | `0x1560d7c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 167 | `0x1560d7c` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 168 | `0x1560d7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 169 | `0x1560d7c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x1560d85` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 171 | `0x1560d85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x1560d85` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x1560d85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x1560d88` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 175 | `0x1560d8b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 176 | `0x1560d8d` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer addition |
| 177 | `0x1560d8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (const, 0x0, 1)` | Store value to memory address |
| 178 | `0x1560d8d` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x1560d92` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 180 | `0x1560d92` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x1560d92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x1560d97` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 183 | `0x1560d99` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 184 | `0x1560d9b` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 185 | `0x1560d9e` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 186 | `0x1560da0` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 187 | `0x1560da0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 2)` | Store value to memory address |
| 188 | `0x1560da0` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 189 | `0x1560da0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x1560da4` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 191 | `0x1560da4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 192 | `0x1560da4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x1560dae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_XOR** | Bitwise exclusive OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |