# P-code Listing: `FUN_007ddad0`

> **Function:** `FUN_007ddad0` | **Entry:** `0x7ddad0` | **Total ops:** 273

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| uint * | uint | — |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ddad0` | **COPY** | `(unique, 0x100000de, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ddad0` | **COPY** | `(unique, 0x100000e2, 4)` | `(unique, 0x1000010a, 4)` | Direct copy/assignment of a value |
| 2 | `0x7ddad0` | **CAST** | `(unique, 0x1000010a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7ddad8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x5, 4), (unique, 0x1000010e, 4)` | Signed integer less-than (<) |
| 4 | `0x7ddad8` | **CBRANCH** | `` | `(ram, 0x7ddd0d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7ddad8` | **CAST** | `(unique, 0x1000010e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7ddae6` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x10000112, 4), (const, 0xb, 4)` | Integer addition |
| 7 | `0x7ddae6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7ddae6` | **CAST** | `(unique, 0x10000112, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x7ddae6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7ddaf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x7ddaf3` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0x88318c, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ddaf3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4), (unique, 0x1000011a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 13 | `0x7ddaf3` | **CAST** | `(unique, 0x1000011a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7ddafe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7ddaff` | **CBRANCH** | `` | `(ram, 0x7ddc61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7ddb05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7ddb06` | **CBRANCH** | `` | `(ram, 0x7ddbe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7ddb0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x7ddb0f` | **CBRANCH** | `` | `(ram, 0x7ddb68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7ddb11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x7ddb17` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000075, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7ddb17` | **INT_RIGHT** | `(unique, 0x10000075, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 23 | `0x7ddb1a` | **INT_LESS** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000d1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 24 | `0x7ddb24` | **CBRANCH** | `` | `(ram, 0x7ddcde, 1), (unique, 0x100000d5, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7ddb24` | **MULTIEQUAL** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7ddb24` | **MULTIEQUAL** | `(unique, 0x100000d6, 4)` | `(unique, 0x10000106, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7ddb24` | **COPY** | `(unique, 0x10000106, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7ddb2c` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x100000d1, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x7ddb2f` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x18, 4), (unique, 0x10000176, 4)` | Integer addition |
| 30 | `0x7ddb2f` | **CAST** | `(unique, 0x10000176, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 31 | `0x7ddb2f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7ddb33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d6, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x7ddb35` | **CBRANCH** | `` | `(ram, 0x7ddb51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7ddb39` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000008c, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x7ddb39` | **INT_RIGHT** | `(unique, 0x1000008c, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x7ddb39` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 37 | `0x7ddb39` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000d6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7ddb3c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x7ddb3c` | **CBRANCH** | `` | `(ram, 0x7ddb3e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7ddb3c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 41 | `0x7ddb3c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 42 | `0x7ddb3c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 43 | `0x7ddb3c` | **BRANCH** | `` | `(ram, 0x7ddb3c, 1)` | Unconditional jump to target address |
| 44 | `0x7ddb3c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7ddb3c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7ddb3c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7ddb3c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7ddb3c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7ddb3c` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 50 | `0x7ddb3c` | **COPY** | `(unique, 0x10000102, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7ddb44` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 52 | `0x7ddb44` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 53 | `0x7ddb44` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7ddb47` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x7ddb47` | **CBRANCH** | `` | `(ram, 0x7ddb49, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7ddb47` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 57 | `0x7ddb47` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x7ddb47` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000186, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x7ddb47` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000018e, 4)` | Load value from memory address |
| 60 | `0x7ddb47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000192, 4), (unique, 0x12...` | Store value to memory address |
| 61 | `0x7ddb47` | **BRANCH** | `` | `(ram, 0x7ddb47, 1)` | Unconditional jump to target address |
| 62 | `0x7ddb47` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7ddb47` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7ddb47` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7ddb47` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 66 | `0x7ddb47` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 67 | `0x7ddb47` | **CAST** | `(unique, 0x1000017e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 68 | `0x7ddb47` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| 69 | `0x7ddb47` | **CAST** | `(unique, 0x10000186, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 70 | `0x7ddb47` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| 71 | `0x7ddb47` | **CAST** | `(unique, 0x1000018e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 72 | `0x7ddb47` | **CAST** | `(unique, 0x10000192, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7ddb51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x7ddb51` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4), (const, 0x8831a8, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ddb51` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000196, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 76 | `0x7ddb51` | **CAST** | `(unique, 0x10000196, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7ddb57` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000019a, 4), (register, 0x4, 4)` | Integer addition |
| 78 | `0x7ddb57` | **CAST** | `(unique, 0x1000019a, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| 79 | `0x7ddb57` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7ddb59` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 81 | `0x7ddb68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x7ddb6a` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x7ddb6e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 84 | `0x7ddb74` | **COPY** | `(register, 0x18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7ddb79` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7ddb81` | **CBRANCH** | `` | `(ram, 0x7ddcde, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7ddb87` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7ddb87` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7ddb87` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7ddb87` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x7ddb8b` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x10000048, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0x7ddb8b` | **SUBPIECE** | `(unique, 0x10000048, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 93 | `0x7ddb93` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x1000004a, 1), (const, 0x4, 1)` | Integer addition |
| 94 | `0x7ddb93` | **INT_MULT** | `(unique, 0x1000004a, 1)` | `(register, 0x8, 1), (const, 0xfc, 1)` | Integer multiplication |
| | | | | | |
| 95 | `0x7ddb97` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 96 | `0x7ddb99` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x8, 4), (unique, 0x10000156, 4)` | Integer addition |
| 97 | `0x7ddb99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 98 | `0x7ddb99` | **CAST** | `(unique, 0x10000156, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| 99 | `0x7ddb99` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7ddb9c` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 101 | `0x7ddb9c` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000076, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x7ddb9c` | **INT_RIGHT** | `(unique, 0x10000076, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 103 | `0x7ddba0` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x7ddba3` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 105 | `0x7ddba3` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 106 | `0x7ddba3` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 107 | `0x7ddba9` | **INT_OR** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (register, 0xc, 4)` | Bitwise OR |
| 108 | `0x7ddba9` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 109 | `0x7ddba9` | **CAST** | `(unique, 0x1000015e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 110 | `0x7ddba9` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7ddbab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x7ddbb1` | **CBRANCH** | `` | `(ram, 0x7ddbcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x7ddbb7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7ddbbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000166, 4), (register, 0x...` | Store value to memory address |
| 115 | `0x7ddbbc` | **CAST** | `(unique, 0x10000166, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7ddbbe` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000016a, 4), (const, 0x1, 4)` | Integer addition |
| 117 | `0x7ddbbe` | **CAST** | `(unique, 0x1000016a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 118 | `0x7ddbbe` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7ddbbf` | **COPY** | `(register, 0x4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7ddbc5` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x7ddbc9` | **BRANCH** | `` | `(ram, 0x7ddbce, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x7ddbcb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 123 | `0x7ddbce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x7ddbce` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7ddbce` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7ddbce` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7ddbce` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7ddbce` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0x8831a8, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x7ddbce` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000e2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x7ddbd8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 131 | `0x7ddbda` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 132 | `0x7ddbdc` | **CBRANCH** | `` | `(ram, 0x7ddb87, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7ddbde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x7ddbe1` | **BRANCH** | `` | `(ram, 0x7ddcd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x7ddbe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x7ddbe8` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7ddbec` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 138 | `0x7ddbf2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x7ddbf7` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x7ddbff` | **CBRANCH** | `` | `(ram, 0x7ddcde, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7ddc05` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7ddc05` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7ddc05` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7ddc05` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x7ddc09` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x10000053, 1), (const, 0x3, 1)` | Bitwise AND |
| 146 | `0x7ddc09` | **SUBPIECE** | `(unique, 0x10000053, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 147 | `0x7ddc10` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x1000007b, 1), (const, 0x6, 1)` | Integer addition |
| 148 | `0x7ddc10` | **INT_MULT** | `(unique, 0x1000007b, 1)` | `(register, 0x8, 1), (const, 0xfe, 1)` | Integer multiplication |
| | | | | | |
| 149 | `0x7ddc14` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 150 | `0x7ddc17` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(register, 0x8, 4), (unique, 0x1000013a, 4)` | Integer addition |
| 151 | `0x7ddc17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 152 | `0x7ddc17` | **CAST** | `(unique, 0x1000013a, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| 153 | `0x7ddc17` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7ddc1a` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 155 | `0x7ddc1a` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000077, 1)` | Zero-extend integer to a larger bit-width |
| 156 | `0x7ddc1a` | **INT_RIGHT** | `(unique, 0x10000077, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 157 | `0x7ddc1e` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 158 | `0x7ddc21` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 159 | `0x7ddc21` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 160 | `0x7ddc21` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 161 | `0x7ddc27` | **INT_OR** | `(unique, 0x10000146, 4)` | `(unique, 0x10000142, 4), (register, 0xc, 4)` | Bitwise OR |
| 162 | `0x7ddc27` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 163 | `0x7ddc27` | **CAST** | `(unique, 0x10000142, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 164 | `0x7ddc27` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7ddc29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x7ddc2f` | **CBRANCH** | `` | `(ram, 0x7ddc49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x7ddc35` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x7ddc3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014a, 4), (register, 0x...` | Store value to memory address |
| 169 | `0x7ddc3a` | **CAST** | `(unique, 0x1000014a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7ddc3c` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014e, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x7ddc3c` | **CAST** | `(unique, 0x1000014e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 172 | `0x7ddc3c` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7ddc3d` | **COPY** | `(register, 0x4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x7ddc43` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x7ddc47` | **BRANCH** | `` | `(ram, 0x7ddc4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x7ddc49` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 177 | `0x7ddc4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x7ddc4c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7ddc4c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7ddc4c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7ddc4c` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7ddc4c` | **PTRSUB** | `(unique, 0x100000a1, 4)` | `(const, 0x0, 4), (const, 0x8831a8, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x7ddc4c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000e2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x7ddc56` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 185 | `0x7ddc58` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 186 | `0x7ddc5a` | **CBRANCH** | `` | `(ram, 0x7ddc05, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x7ddc5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x7ddc5f` | **BRANCH** | `` | `(ram, 0x7ddcd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x7ddc61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x7ddc63` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x7ddc67` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 192 | `0x7ddc6d` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x7ddc75` | **COPY** | `(register, 0x18, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x7ddc7a` | **CBRANCH** | `` | `(ram, 0x7ddcde, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x7ddc7c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7ddc7c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7ddc7c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7ddc7c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x7ddc80` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x1000005e, 1), (const, 0x7, 1)` | Bitwise AND |
| 200 | `0x7ddc80` | **SUBPIECE** | `(unique, 0x1000005e, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 201 | `0x7ddc85` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x7, 1), (register, 0x8, 1)` | Integer subtraction |
| | | | | | |
| 202 | `0x7ddc89` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 203 | `0x7ddc8c` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x8, 4), (unique, 0x1000011e, 4)` | Integer addition |
| 204 | `0x7ddc8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 205 | `0x7ddc8c` | **CAST** | `(unique, 0x1000011e, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| 206 | `0x7ddc8c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7ddc8f` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 208 | `0x7ddc8f` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000078, 1)` | Zero-extend integer to a larger bit-width |
| 209 | `0x7ddc8f` | **INT_RIGHT** | `(unique, 0x10000078, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 210 | `0x7ddc93` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 211 | `0x7ddc96` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 212 | `0x7ddc96` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 213 | `0x7ddc96` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 214 | `0x7ddc9c` | **INT_OR** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000126, 4), (register, 0xc, 4)` | Bitwise OR |
| 215 | `0x7ddc9c` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 216 | `0x7ddc9c` | **CAST** | `(unique, 0x10000126, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 217 | `0x7ddc9c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x7ddc9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x7ddca4` | **CBRANCH** | `` | `(ram, 0x7ddcbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x7ddcaa` | **COPY** | `(register, 0x18, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x7ddcaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000012e, 4), (register, 0x...` | Store value to memory address |
| 222 | `0x7ddcaf` | **CAST** | `(unique, 0x1000012e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7ddcb1` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (const, 0x1, 4)` | Integer addition |
| 224 | `0x7ddcb1` | **CAST** | `(unique, 0x10000132, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 225 | `0x7ddcb1` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7ddcb2` | **COPY** | `(register, 0x4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x7ddcb8` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x7ddcbc` | **BRANCH** | `` | `(ram, 0x7ddcbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 229 | `0x7ddcbe` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 230 | `0x7ddcbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x7ddcbf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7ddcbf` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7ddcbf` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7ddcbf` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7ddcbf` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0x8831a8, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x7ddcbf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000e2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x7ddcc9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 238 | `0x7ddccb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 239 | `0x7ddccd` | **CBRANCH** | `` | `(ram, 0x7ddc7c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x7ddccf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x7ddcd2` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7ddcd2` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7ddcd2` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x7ddcd6` | **CBRANCH** | `` | `(ram, 0x7ddcde, 1), (unique, 0x1000008b, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7ddcd6` | **BOOL_NEGATE** | `(unique, 0x1000008b, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 246 | `0x7ddcdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000172, 4), (register, 0x...` | Store value to memory address |
| 247 | `0x7ddcdc` | **CAST** | `(unique, 0x10000172, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x7ddcde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 249 | `0x7ddce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x7ddce0` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(const, 0x0, 4), (const, 0x88318c, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x7ddce0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000091, 4), (unique, 0x100000e2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x7ddce6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x7ddce6` | **PTRSUB** | `(unique, 0x10000099, 4)` | `(const, 0x0, 4), (const, 0x8831a8, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x7ddce6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4), (unique, 0x100000e2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x7ddcec` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 256 | `0x7ddcf0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 257 | `0x7ddcf0` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 258 | `0x7ddcf6` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (unique, 0x100001a2, 4)` | Unsigned integer division |
| 259 | `0x7ddcf6` | **CAST** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7ddcfb` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001a6, 4), (const, 0xb, 4)` | Integer addition |
| 261 | `0x7ddcfb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x7ddcfb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 263 | `0x7ddcfb` | **CAST** | `(unique, 0x100001a6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 264 | `0x7ddcfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7ddcfe` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 266 | `0x7ddd01` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 267 | `0x7ddd04` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 268 | `0x7ddd06` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 269 | `0x7ddd09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 270 | `0x7ddd09` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x7ddd0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 272 | `0x7ddd0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_DIV** | Unsigned integer division |
| **RETURN** | Return from current function |