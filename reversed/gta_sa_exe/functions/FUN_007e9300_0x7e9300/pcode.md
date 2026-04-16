# P-code Listing: `FUN_007e9300`

> **Function:** `FUN_007e9300` | **Entry:** `0x7e9300` | **Total ops:** 130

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
| byte * | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e930c` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x7e9312` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2 | `0x7e9315` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7e9317` | **CBRANCH** | `` | `(ram, 0x7e9321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7e931a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7e9320` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x7e9326` | **INT_NOTEQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x10000056, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7e9328` | **CBRANCH** | `` | `(ram, 0x7e9423, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7e9328` | **MULTIEQUAL** | `(unique, 0x10000049, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7e9328` | **MULTIEQUAL** | `(unique, 0x1000004d, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7e9328` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(unique, 0x10000040, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7e9328` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(register, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x7e932f` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x15af, 4), (unique, 0x10000056, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x7e9337` | **CBRANCH** | `` | `(ram, 0x7e933e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7e9337` | **COPY** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000056, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7e9339` | **COPY** | `(register, 0x0, 4)` | `(const, 0x15b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7e933e` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10000056, 4), (register, 0x0, 4)` | Integer subtraction |
| 17 | `0x7e933e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x7e9343` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xf, 4), (unique, 0x10000069, 4)` | Signed integer less-than (<) |
| 19 | `0x7e9343` | **CBRANCH** | `` | `(ram, 0x7e93f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7e9343` | **CAST** | `(unique, 0x10000069, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7e934b` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 22 | `0x7e9352` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer multiplication |
| | | | | | |
| 23 | `0x7e9355` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| 24 | `0x7e9355` | **COPY** | `(unique, 0x10000061, 4)` | `(unique, 0x10000052, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7e9357` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000049, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7e9357` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7e9357` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000065, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7e9357` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000004d, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x7e9359` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 30 | `0x7e9359` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 31 | `0x7e935b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7e935e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 33 | `0x7e9362` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7e9362` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7e9362` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x7e9365` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 37 | `0x7e9367` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 38 | `0x7e936b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7e936b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7e936b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x7e936e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 42 | `0x7e9370` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 43 | `0x7e9374` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7e9374` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7e9374` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x7e9377` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 47 | `0x7e9379` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 48 | `0x7e937d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7e937d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7e937d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x7e9380` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 52 | `0x7e9382` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 53 | `0x7e9386` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7e9386` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7e9386` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x7e9389` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 57 | `0x7e938b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 58 | `0x7e938f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7e938f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7e938f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x7e9392` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 62 | `0x7e9394` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 63 | `0x7e9398` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7e9398` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7e9398` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 66 | `0x7e939b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 67 | `0x7e939d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 68 | `0x7e93a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7e93a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7e93a1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x7e93a4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 72 | `0x7e93a6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 73 | `0x7e93aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7e93aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x7e93aa` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 76 | `0x7e93ad` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 77 | `0x7e93af` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 78 | `0x7e93b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7e93b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7e93b3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x7e93b6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 82 | `0x7e93b8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 83 | `0x7e93bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7e93bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7e93bc` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 86 | `0x7e93bf` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 87 | `0x7e93c1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 88 | `0x7e93c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7e93c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7e93c5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 91 | `0x7e93c8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 92 | `0x7e93ca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 93 | `0x7e93ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7e93ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x7e93ce` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 96 | `0x7e93d1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 97 | `0x7e93d3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 98 | `0x7e93d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7e93d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x7e93d7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 101 | `0x7e93da` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 102 | `0x7e93dc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 103 | `0x7e93e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7e93e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x7e93e0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 106 | `0x7e93e3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 107 | `0x7e93e5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 108 | `0x7e93e7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 109 | `0x7e93e9` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| 110 | `0x7e93e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x7e93ea` | **CBRANCH** | `` | `(ram, 0x7e9357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7e93ea` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7e93f0` | **INT_NOTEQUAL** | `(unique, 0x10000037, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x7e93f2` | **CBRANCH** | `` | `(ram, 0x7e9400, 1), (unique, 0x10000037, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7e93f2` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7e93f2` | **MULTIEQUAL** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (unique, 0x10000049, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7e93f2` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(register, 0x18, 4), (unique, 0x10000052, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7e93f2` | **MULTIEQUAL** | `(unique, 0x10000044, 4)` | `(register, 0x1c, 4), (unique, 0x1000004d, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x7e93f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 120 | `0x7e93f6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 121 | `0x7e93f8` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000003c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 122 | `0x7e93fa` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000040, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7e93fb` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000044, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 124 | `0x7e93fd` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000038, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 125 | `0x7e9409` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x1000003c, 4), (const, 0xfff1, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 126 | `0x7e9416` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x10000044, 4), (const, 0xfff1, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 127 | `0x7e9426` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000004d, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 128 | `0x7e942a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000049, 4)` | Bitwise OR |
| | | | | | |
| 129 | `0x7e942d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |