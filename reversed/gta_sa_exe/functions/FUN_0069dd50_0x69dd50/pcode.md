# P-code Listing: `FUN_0069dd50`

> **Function:** `FUN_0069dd50` | **Entry:** `0x69dd50` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| short | short | — |
| int | int | — |
| ushort | ushort | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69dd5f` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69dd61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1a570, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x69dd64` | **CBRANCH** | `` | `(ram, 0x69de22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x69dd70` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x13, 2), (register, 0x4, 2)` | Unsigned integer less-than (<) |
| 4 | `0x69dd70` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x69dd74` | **CBRANCH** | `` | `(ram, 0x69dde9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x69dd76` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x69dd7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x69dd7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 9 | `0x69dd7c` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0xc1a574, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x69dd7c` | **INT_MULT** | `(unique, 0x1000007a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 11 | `0x69dd7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000007a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x69dd82` | **CBRANCH** | `` | `(ram, 0x69ddd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x69dd88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x69dd88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| 15 | `0x69dd88` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0xc1a578, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x69dd88` | **INT_MULT** | `(unique, 0x10000082, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 17 | `0x69dd88` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000082, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x69dd8e` | **CBRANCH** | `` | `(ram, 0x69ddd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x69dd94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x69dd94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer equality comparison (==) |
| 21 | `0x69dd94` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0xc1a57c, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x69dd94` | **INT_MULT** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 23 | `0x69dd94` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000062, 4), (unique, 0x1000008a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x69dd9a` | **CBRANCH** | `` | `(ram, 0x69ddd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x69dda0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x69dda0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | Integer equality comparison (==) |
| 27 | `0x69dda0` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0xc1a580, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x69dda0` | **INT_MULT** | `(unique, 0x10000092, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 29 | `0x69dda0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4), (unique, 0x10000092, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x69dda6` | **CBRANCH** | `` | `(ram, 0x69ddd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x69ddac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x69ddac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | Integer equality comparison (==) |
| 33 | `0x69ddac` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0xc1a584, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x69ddac` | **INT_MULT** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 35 | `0x69ddac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000009a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x69ddb2` | **CBRANCH** | `` | `(ram, 0x69ddd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x69ddb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x69ddb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x1c, 4)` | Integer equality comparison (==) |
| 39 | `0x69ddb8` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0xc1a588, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x69ddb8` | **INT_MULT** | `(unique, 0x100000a2, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 41 | `0x69ddb8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006e, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x69ddbe` | **CBRANCH** | `` | `(ram, 0x69ddd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x69ddc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x69ddc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 45 | `0x69ddc4` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0xc1a570, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x69ddc4` | **INT_MULT** | `(unique, 0x100000aa, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 47 | `0x69ddc4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4), (unique, 0x100000aa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x69ddca` | **CBRANCH** | `` | `(ram, 0x69ddd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x69ddcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x69ddcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x20, 4)` | Integer equality comparison (==) |
| 51 | `0x69ddcc` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0xc1a58c, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x69ddcc` | **INT_MULT** | `(unique, 0x100000b2, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 53 | `0x69ddcc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4), (unique, 0x100000b2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x69ddd2` | **CBRANCH** | `` | `(ram, 0x69de68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x69ddd8` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 56 | `0x69ddd9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x69dddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x69dddf` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0xc1a570, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x69dddf` | **INT_MULT** | `(unique, 0x100000ba, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 60 | `0x69dddf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000056, 4), (unique, 0x100000ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x69dde5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x69dde7` | **CBRANCH** | `` | `(ram, 0x69dd70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x69dde9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 64 | `0x69dde9` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x69ddec` | **CBRANCH** | `` | `(ram, 0x69de22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x69ddee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x14, 2)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x69ddf2` | **INT_SUB** | `(unique, 0x6600, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 68 | `0x69ddf5` | **CBRANCH** | `` | `(ram, 0x69ddf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x69ddf7` | **COPY** | `(register, 0x0, 2)` | `(const, 0x12, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x69ddf8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 71 | `0x69ddf8` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x6600, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x69ddfb` | **CBRANCH** | `` | `(ram, 0x69de22, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x69ddfe` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 74 | `0x69de04` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(const, 0x0, 4), (const, 0xc1a590, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x69de04` | **INT_MULT** | `(unique, 0x100000c2, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 76 | `0x69de04` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000076, 4), (unique, 0x100000c2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x69de0a` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 78 | `0x69de0b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000ee, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x69de0b` | **CAST** | `(unique, 0x100000ee, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x69de0e` | **COPY** | `(unique, 0x100000de, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x69de10` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| 82 | `0x69de10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x69de10` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x69de10` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000e2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x69de11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x69de14` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x69de19` | **COPY** | `(unique, 0x100000d6, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 88 | `0x69de19` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x69de1b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x69de1b` | **CBRANCH** | `` | `(ram, 0x69de1d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x69de1b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 92 | `0x69de1b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 93 | `0x69de1b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 94 | `0x69de1b` | **BRANCH** | `` | `(ram, 0x69de1b, 1)` | Unconditional jump to target address |
| 95 | `0x69de1b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x69de1b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000da, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x69de1b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x69de1b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x69de1b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x69de1b` | **COPY** | `(unique, 0x100000da, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 101 | `0x69de1b` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x69de1f` | **CBRANCH** | `` | `(ram, 0x69de10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 103 | `0x69de1f` | **COPY** | `(unique, 0x100000e2, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x69de68` | **COPY** | `(ram, 0xc1a570, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 105 | `0x69de68` | **COPY** | `(ram, 0xc1a574, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 106 | `0x69de68` | **COPY** | `(ram, 0xc1a578, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 107 | `0x69de68` | **COPY** | `(ram, 0xc1a57c, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 108 | `0x69de68` | **COPY** | `(ram, 0xc1a580, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 109 | `0x69de68` | **COPY** | `(ram, 0xc1a584, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 110 | `0x69de68` | **COPY** | `(ram, 0xc1a588, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 111 | `0x69de68` | **COPY** | `(ram, 0xc1a58c, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x69de6b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x69de6b` | **COPY** | `(ram, 0xc1a570, 4)` | `(ram, 0xc1a570, 4)` | Direct copy/assignment of a value |
| 114 | `0x69de6b` | **COPY** | `(ram, 0xc1a574, 4)` | `(ram, 0xc1a574, 4)` | Direct copy/assignment of a value |
| 115 | `0x69de6b` | **COPY** | `(ram, 0xc1a578, 4)` | `(ram, 0xc1a578, 4)` | Direct copy/assignment of a value |
| 116 | `0x69de6b` | **COPY** | `(ram, 0xc1a57c, 4)` | `(ram, 0xc1a57c, 4)` | Direct copy/assignment of a value |
| 117 | `0x69de6b` | **COPY** | `(ram, 0xc1a580, 4)` | `(ram, 0xc1a580, 4)` | Direct copy/assignment of a value |
| 118 | `0x69de6b` | **COPY** | `(ram, 0xc1a584, 4)` | `(ram, 0xc1a584, 4)` | Direct copy/assignment of a value |
| 119 | `0x69de6b` | **COPY** | `(ram, 0xc1a588, 4)` | `(ram, 0xc1a588, 4)` | Direct copy/assignment of a value |
| 120 | `0x69de6b` | **COPY** | `(ram, 0xc1a58c, 4)` | `(ram, 0xc1a58c, 4)` | Direct copy/assignment of a value |
| 121 | `0x69de6b` | **COPY** | `(ram, 0xc1a570, 4)` | `(ram, 0xc1a570, 4)` | Direct copy/assignment of a value |
| 122 | `0x69de6b` | **COPY** | `(ram, 0xc1a574, 4)` | `(ram, 0xc1a574, 4)` | Direct copy/assignment of a value |
| 123 | `0x69de6b` | **COPY** | `(ram, 0xc1a578, 4)` | `(ram, 0xc1a578, 4)` | Direct copy/assignment of a value |
| 124 | `0x69de6b` | **COPY** | `(ram, 0xc1a57c, 4)` | `(ram, 0xc1a57c, 4)` | Direct copy/assignment of a value |
| 125 | `0x69de6b` | **COPY** | `(ram, 0xc1a580, 4)` | `(ram, 0xc1a580, 4)` | Direct copy/assignment of a value |
| 126 | `0x69de6b` | **COPY** | `(ram, 0xc1a584, 4)` | `(ram, 0xc1a584, 4)` | Direct copy/assignment of a value |
| 127 | `0x69de6b` | **COPY** | `(ram, 0xc1a588, 4)` | `(ram, 0xc1a588, 4)` | Direct copy/assignment of a value |
| 128 | `0x69de6b` | **COPY** | `(ram, 0xc1a58c, 4)` | `(ram, 0xc1a58c, 4)` | Direct copy/assignment of a value |
| 129 | `0x69de6b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |