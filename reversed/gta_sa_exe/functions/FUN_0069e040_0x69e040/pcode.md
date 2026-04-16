# P-code Listing: `FUN_0069e040`

> **Function:** `FUN_0069e040` | **Entry:** `0x69e040` | **Total ops:** 160

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| ushort | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69e04e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x69e050` | **CBRANCH** | `` | `(ram, 0x69e149, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x69e05d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x69e05f` | **CBRANCH** | `` | `(ram, 0x69e149, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x69e067` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x69e069` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x69e06b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 7 | `0x69e06b` | **INT_NOTEQUAL** | `(unique, 0x10000057, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x69e071` | **CBRANCH** | `` | `(ram, 0x69e07a, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 9 | `0x69e071` | **MULTIEQUAL** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x69e071` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x100000e9, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x69e071` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x69e071` | **COPY** | `(unique, 0x100000e9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x69e073` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000053, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x69e074` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000058, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x69e075` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x69e07a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 17 | `0x69e07a` | **INT_NOTEQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x69e07f` | **CBRANCH** | `` | `(ram, 0x69e08a, 1), (unique, 0x10000060, 1)` | Conditional branch based on boolean condition |
| 19 | `0x69e07f` | **MULTIEQUAL** | `(unique, 0x1000005c, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x69e07f` | **MULTIEQUAL** | `(unique, 0x10000061, 4)` | `(unique, 0x100000ed, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x69e07f` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x69e07f` | **COPY** | `(unique, 0x100000ed, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x69e081` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x69e081` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x69e084` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x1000005c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x69e085` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000061, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x69e08a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000053, 4), (unique, 0x1000005c, 4)` | Integer addition |
| | | | | | |
| 28 | `0x69e08d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x69e08f` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x69e091` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 31 | `0x69e091` | **SUBPIECE** | `(register, 0x18, 2)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x69e098` | **CBRANCH** | `` | `(ram, 0x69e0f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x69e0a0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0xffff, 4)` | Bitwise AND |
| 34 | `0x69e0a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x69e0a0` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x69e0a3` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x69e0a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x69e0a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x69e0ab` | **CBRANCH** | `` | `(ram, 0x69e0eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x69e0ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000065, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x69e0ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x69e0ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| 43 | `0x69e0ad` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x69e0b1` | **CBRANCH** | `` | `(ram, 0x69e0eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x69e0b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000069, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x69e0b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x69e0b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer equality comparison (==) |
| 48 | `0x69e0b3` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 49 | `0x69e0b6` | **CBRANCH** | `` | `(ram, 0x69e0eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x69e0b8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 51 | `0x69e0bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 52 | `0x69e0bb` | **SUBPIECE** | `(register, 0x14, 2)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 53 | `0x69e0be` | **CBRANCH** | `` | `(ram, 0x69e0f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x69e0c7` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x1000005c, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x69e0ca` | **COPY** | `(unique, 0x100000b5, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x69e0d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 57 | `0x69e0d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000b5, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x69e0d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x69e0d0` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x69e0d2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x69e0d5` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 62 | `0x69e0d6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x69e0d7` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 64 | `0x69e0d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x69e0d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 66 | `0x69e0d8` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x69e0d8` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000075, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x69e0dc` | **CBRANCH** | `` | `(ram, 0x69e0d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x69e0eb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 70 | `0x69e0ee` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 71 | `0x69e0ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 72 | `0x69e0ef` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x69e0ef` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000085, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x69e0f3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 75 | `0x69e0f4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (register, 0x18, 2)` | Unsigned integer less-than (<) |
| 76 | `0x69e0f4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x69e0f4` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x69e0f7` | **CBRANCH** | `` | `(ram, 0x69e0a0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x69e0f9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 80 | `0x69e0f9` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x69e0fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x69e0fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x69e101` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x69e101` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x69e101` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000095, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x69e106` | **CBRANCH** | `` | `(ram, 0x69e127, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x69e108` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x69e10f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 89 | `0x69e112` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x69e116` | **COPY** | `(unique, 0x100000c1, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 91 | `0x69e116` | **COPY** | `(unique, 0x100000e1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x69e118` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x69e118` | **CBRANCH** | `` | `(ram, 0x69e11a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x69e118` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 95 | `0x69e118` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x69e118` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x69e118` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f1, 4)` | Load value from memory address |
| 98 | `0x69e118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f5, 4), (unique, 0x14...` | Store value to memory address |
| 99 | `0x69e118` | **BRANCH** | `` | `(ram, 0x69e118, 1)` | Unconditional jump to target address |
| 100 | `0x69e118` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x69e118` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x69e118` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x69e118` | **COPY** | `(unique, 0x100000c5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 104 | `0x69e118` | **COPY** | `(unique, 0x100000e5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 105 | `0x69e118` | **CAST** | `(unique, 0x100000f1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 106 | `0x69e118` | **CAST** | `(unique, 0x100000f5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x69e11c` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 108 | `0x69e11f` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x18f, 2), (register, 0x18, 2)` | Unsigned integer less-than (<) |
| 109 | `0x69e11f` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 110 | `0x69e11f` | **COPY** | `(unique, 0x100000d1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x69e123` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x69e123` | **CBRANCH** | `` | `(ram, 0x69e125, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x69e123` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 114 | `0x69e123` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x69e123` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x69e123` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 117 | `0x69e123` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 118 | `0x69e123` | **BRANCH** | `` | `(ram, 0x69e123, 1)` | Unconditional jump to target address |
| 119 | `0x69e123` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x69e123` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x69e123` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x69e123` | **COPY** | `(unique, 0x100000bd, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 123 | `0x69e123` | **COPY** | `(unique, 0x100000d5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x69e125` | **CBRANCH** | `` | `(ram, 0x69e146, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x69e127` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x69e12c` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x190, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 127 | `0x69e12e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x69e136` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 129 | `0x69e139` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x69e13b` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x69e13d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 132 | `0x69e13d` | **CBRANCH** | `` | `(ram, 0x69e13f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 133 | `0x69e13d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 134 | `0x69e13d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x69e13d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a5, 4), (const, 0x0, 1)` | Store value to memory address |
| 136 | `0x69e13d` | **BRANCH** | `` | `(ram, 0x69e13d, 1)` | Unconditional jump to target address |
| 137 | `0x69e13d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x69e13d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x69e13d` | **PTRADD** | `(unique, 0x100000a5, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x69e13d` | **PTRADD** | `(unique, 0x100000a9, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x69e13d` | **PTRADD** | `(unique, 0x100000ad, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x69e13d` | **PTRADD** | `(unique, 0x100000b1, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x69e13d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a9, 4), (const, 0x0, 1)` | Store value to memory address |
| 144 | `0x69e13d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ad, 4), (const, 0x0, 1)` | Store value to memory address |
| 145 | `0x69e13d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b1, 4), (const, 0x0, 1)` | Store value to memory address |
| 146 | `0x69e13d` | **COPY** | `(unique, 0x100000dd, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x69e141` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 148 | `0x69e141` | **COPY** | `(unique, 0x100000c9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x69e144` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x69e144` | **CBRANCH** | `` | `(ram, 0x69e146, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x69e144` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 152 | `0x69e144` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x69e144` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x69e144` | **BRANCH** | `` | `(ram, 0x69e144, 1)` | Unconditional jump to target address |
| 155 | `0x69e144` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x69e144` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x69e144` | **COPY** | `(unique, 0x100000cd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x69e150` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 159 | `0x69e150` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |