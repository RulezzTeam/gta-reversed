# P-code Listing: `FUN_007e6870`

> **Function:** `FUN_007e6870` | **Entry:** `0x7e6870` | **Total ops:** 351

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e6870` | **COPY** | `(unique, 0x100000d0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7e6879` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x7e6885` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(stack, 0x4, 4), (const, 0x10b, 4)` | Integer addition |
| 3 | `0x7e6885` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x7e6885` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7e6885` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7e688c` | **CBRANCH** | `` | `(ram, 0x7e68bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7e688e` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 8 | `0x7e688e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x7e688e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 10 | `0x7e688e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7e6895` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 12 | `0x7e6895` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x7e6895` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7e689f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 15 | `0x7e68a2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x7e68a7` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x7e68a7` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7e68a8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x7e68a8` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 20 | `0x7e68a8` | **COPY** | `(unique, 0x10000128, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7e68ab` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x7e68ab` | **CBRANCH** | `` | `(ram, 0x7e68ad, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7e68ab` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 24 | `0x7e68ab` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7e68ab` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7e68ab` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4)` | Load value from memory address |
| 27 | `0x7e68ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000150, 4), (unique, 0x14...` | Store value to memory address |
| 28 | `0x7e68ab` | **BRANCH** | `` | `(ram, 0x7e68ab, 1)` | Unconditional jump to target address |
| 29 | `0x7e68ab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7e68ab` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000108, 4), (unique, 0x1000010c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7e68ab` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000128, 4), (unique, 0x1000012c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7e68ab` | **COPY** | `(unique, 0x1000010c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 33 | `0x7e68ab` | **COPY** | `(unique, 0x1000012c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 34 | `0x7e68ab` | **CAST** | `(unique, 0x1000014c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 35 | `0x7e68ab` | **CAST** | `(unique, 0x10000150, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7e68af` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 37 | `0x7e68af` | **COPY** | `(unique, 0x10000100, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 38 | `0x7e68af` | **COPY** | `(unique, 0x10000120, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7e68b2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x7e68b2` | **CBRANCH** | `` | `(ram, 0x7e68b4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7e68b2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 42 | `0x7e68b2` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7e68b2` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7e68b2` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 45 | `0x7e68b2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 46 | `0x7e68b2` | **BRANCH** | `` | `(ram, 0x7e68b2, 1)` | Unconditional jump to target address |
| 47 | `0x7e68b2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7e68b2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000104, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7e68b2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000124, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7e68b2` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 51 | `0x7e68b2` | **COPY** | `(unique, 0x10000124, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7e68bb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 53 | `0x7e68be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x7e68bf` | **CBRANCH** | `` | `(ram, 0x7e6ac1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7e68c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x7e68c6` | **CBRANCH** | `` | `(ram, 0x7e69fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7e68cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x7e68cf` | **CBRANCH** | `` | `(ram, 0x7e693c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7e68d1` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 60 | `0x7e68d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x7e68d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7e68db` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100000a9, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x7e68db` | **INT_RIGHT** | `(unique, 0x100000a9, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 64 | `0x7e68e0` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 65 | `0x7e68e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x7e68e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7e68e6` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 68 | `0x7e68e6` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7e68eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x7e68ed` | **COPY** | `(register, 0x0, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x7e68ef` | **CBRANCH** | `` | `(ram, 0x7e6b79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7e68f9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7e68f9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7e68f9` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7e68f9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7e68f9` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 77 | `0x7e68fd` | **INT_AND** | `(unique, 0xae000, 1)` | `(stack, 0xc, 1), (register, 0x0, 1)` | Bitwise AND |
| 78 | `0x7e68fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x7e68ff` | **CBRANCH** | `` | `(ram, 0x7e6913, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7e6907` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100000aa, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x7e6907` | **INT_RIGHT** | `(unique, 0x100000aa, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x7e6907` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 83 | `0x7e6907` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x7e690a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x7e690a` | **CBRANCH** | `` | `(ram, 0x7e690c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7e690a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 87 | `0x7e690a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7e690a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7e690a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b4, 4)` | Load value from memory address |
| 90 | `0x7e690a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b8, 4), (unique, 0x14...` | Store value to memory address |
| 91 | `0x7e690a` | **BRANCH** | `` | `(ram, 0x7e690a, 1)` | Unconditional jump to target address |
| 92 | `0x7e690a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7e690a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7e690a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000118, 4), (unique, 0x1000011c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7e690a` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 96 | `0x7e690a` | **COPY** | `(unique, 0x1000011c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 97 | `0x7e690a` | **CAST** | `(unique, 0x100001b4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 98 | `0x7e690a` | **CAST** | `(unique, 0x100001b8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7e690e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 100 | `0x7e690e` | **COPY** | `(unique, 0x100000f0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 101 | `0x7e690e` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7e6911` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x7e6911` | **CBRANCH** | `` | `(ram, 0x7e6913, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7e6911` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 105 | `0x7e6911` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7e6911` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7e6911` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 108 | `0x7e6911` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 109 | `0x7e6911` | **BRANCH** | `` | `(ram, 0x7e6911, 1)` | Unconditional jump to target address |
| 110 | `0x7e6911` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7e6911` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7e6911` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000110, 4), (unique, 0x10000114, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7e6911` | **COPY** | `(unique, 0x100000f4, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 114 | `0x7e6911` | **COPY** | `(unique, 0x10000114, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x7e6917` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x7e6919` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7e691b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x7e6921` | **CBRANCH** | `` | `(ram, 0x7e6927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7e6923` | **COPY** | `(register, 0x0, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7e6925` | **BRANCH** | `` | `(ram, 0x7e6929, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x7e6927` | **INT_RIGHT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 122 | `0x7e6929` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x7e692d` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 124 | `0x7e692d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x7e6932` | **CBRANCH** | `` | `(ram, 0x7e68f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x7e693b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 127 | `0x7e693c` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 128 | `0x7e693c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x7e693c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7e6942` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 131 | `0x7e6942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x7e6942` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7e6949` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 134 | `0x7e6949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x7e6949` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7e694f` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 137 | `0x7e694f` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7e6950` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x7e6958` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 140 | `0x7e6958` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x7e695e` | **CBRANCH** | `` | `(ram, 0x7e6971, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7e6965` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7e6967` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7e696b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x7e696f` | **BRANCH** | `` | `(ram, 0x7e6986, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x7e6971` | **COPY** | `(register, 0x14, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7e6976` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x7e697e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x7e6986` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x7e6986` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7e6986` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7e6986` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x7e698a` | **CBRANCH** | `` | `(ram, 0x7e6b79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7e698a` | **COPY** | `(unique, 0x100000dc, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x7e6994` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7e6994` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7e6994` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7e6994` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7e6994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x7e699c` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xc, 4), (unique, 0x1000019c, 4)` | Bitwise AND |
| 161 | `0x7e699c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x7e699c` | **CAST** | `(unique, 0x1000019c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7e699e` | **CBRANCH** | `` | `(ram, 0x7e69c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x7e69a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x7e69ab` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x10000061, 1), (const, 0x1f, 1)` | Bitwise AND |
| 166 | `0x7e69ab` | **SUBPIECE** | `(unique, 0x10000061, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 167 | `0x7e69ab` | **INT_RIGHT** | `(unique, 0x100000ab, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 168 | `0x7e69b2` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x4, 1), (unique, 0x10000061, 1)` | Integer subtraction |
| | | | | | |
| 169 | `0x7e69b4` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 170 | `0x7e69b4` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(const, 0xf0f, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 171 | `0x7e69b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 172 | `0x7e69b8` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x100000ab, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 173 | `0x7e69bb` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 174 | `0x7e69bb` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 175 | `0x7e69bf` | **INT_AND** | `(unique, 0xa4500, 1)` | `(unique, 0x10000061, 1), (const, 0x1f, 1)` | Bitwise AND |
| 176 | `0x7e69bf` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 177 | `0x7e69c1` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 178 | `0x7e69c3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 179 | `0x7e69c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x7e69c9` | **CBRANCH** | `` | `(ram, 0x7e69d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x7e69cb` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7e69ce` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x7e69cf` | **BRANCH** | `` | `(ram, 0x7e69d5, 1)` | Unconditional jump to target address |
| 184 | `0x7e69cf` | **COPY** | `(unique, 0x100000d4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x7e69d1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 186 | `0x7e69d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 187 | `0x7e69d5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000d4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7e69d5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7e69d5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x7e69da` | **CBRANCH** | `` | `(ram, 0x7e69e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x7e69dc` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x7e69e4` | **BRANCH** | `` | `(ram, 0x7e69ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x7e69e6` | **INT_SRIGHT** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001a0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 194 | `0x7e69e6` | **CAST** | `(unique, 0x100001a0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 195 | `0x7e69e6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x7e69ea` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x7e69ee` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 198 | `0x7e69ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x7e69f3` | **CBRANCH** | `` | `(ram, 0x7e6994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 200 | `0x7e69f3` | **COPY** | `(unique, 0x100000d8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x7e69fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 202 | `0x7e69fd` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 203 | `0x7e69fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x7e69fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x7e6a03` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 206 | `0x7e6a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x7e6a03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7e6a0a` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 209 | `0x7e6a0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x7e6a0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x7e6a10` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 212 | `0x7e6a10` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7e6a11` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x7e6a19` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 215 | `0x7e6a19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x7e6a1f` | **CBRANCH** | `` | `(ram, 0x7e6a35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x7e6a21` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x7e6a23` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x7e6a2b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x7e6a33` | **BRANCH** | `` | `(ram, 0x7e6a4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x7e6a35` | **COPY** | `(register, 0x14, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x7e6a3a` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x7e6a42` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x7e6a4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 225 | `0x7e6a4a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7e6a4a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7e6a4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x7e6a4e` | **CBRANCH** | `` | `(ram, 0x7e6b79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7e6a4e` | **COPY** | `(unique, 0x100000e8, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x7e6a58` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x7e6a58` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7e6a58` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7e6a58` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7e6a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x7e6a60` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xc, 4), (unique, 0x10000180, 4)` | Bitwise AND |
| 236 | `0x7e6a60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x7e6a60` | **CAST** | `(unique, 0x10000180, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x7e6a62` | **CBRANCH** | `` | `(ram, 0x7e6a89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x7e6a68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 240 | `0x7e6a6f` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x10000079, 1), (const, 0x1f, 1)` | Bitwise AND |
| 241 | `0x7e6a6f` | **SUBPIECE** | `(unique, 0x10000079, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 242 | `0x7e6a6f` | **INT_RIGHT** | `(unique, 0x100000ac, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 243 | `0x7e6a76` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x6, 1), (unique, 0x10000079, 1)` | Integer subtraction |
| | | | | | |
| 244 | `0x7e6a78` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 245 | `0x7e6a78` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(const, 0x3f3f, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 246 | `0x7e6a7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0x7e6a7c` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x100000ac, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 248 | `0x7e6a7f` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 249 | `0x7e6a7f` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 250 | `0x7e6a83` | **INT_AND** | `(unique, 0xa4500, 1)` | `(unique, 0x10000079, 1), (const, 0x1f, 1)` | Bitwise AND |
| 251 | `0x7e6a83` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 252 | `0x7e6a85` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 253 | `0x7e6a87` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 254 | `0x7e6a89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x7e6a8d` | **CBRANCH** | `` | `(ram, 0x7e6a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x7e6a8f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x7e6a92` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x7e6a93` | **BRANCH** | `` | `(ram, 0x7e6a99, 1)` | Unconditional jump to target address |
| 259 | `0x7e6a93` | **COPY** | `(unique, 0x100000e0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x7e6a95` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffffc, 4)` | Integer addition |
| | | | | | |
| 261 | `0x7e6a99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 262 | `0x7e6a99` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000e0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7e6a99` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7e6a99` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x7e6a9e` | **CBRANCH** | `` | `(ram, 0x7e6aaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x7e6aa0` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x7e6aa8` | **BRANCH** | `` | `(ram, 0x7e6aae, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x7e6aaa` | **INT_SRIGHT** | `(unique, 0x10000188, 4)` | `(unique, 0x10000184, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 269 | `0x7e6aaa` | **CAST** | `(unique, 0x10000184, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 270 | `0x7e6aaa` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x7e6aae` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x7e6ab2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 273 | `0x7e6ab2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x7e6ab7` | **CBRANCH** | `` | `(ram, 0x7e6a58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 275 | `0x7e6ab7` | **COPY** | `(unique, 0x100000e4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x7e6ac0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 277 | `0x7e6ac1` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 278 | `0x7e6ac1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x7e6ac1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x7e6ac7` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 281 | `0x7e6ac7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x7e6ac7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x7e6ace` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 284 | `0x7e6ace` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 285 | `0x7e6ace` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x7e6ad4` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 287 | `0x7e6ad4` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x7e6ad5` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x7e6add` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 290 | `0x7e6add` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 291 | `0x7e6ae3` | **CBRANCH** | `` | `(ram, 0x7e6af9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x7e6ae5` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x7e6ae7` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x7e6aef` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x7e6af7` | **BRANCH** | `` | `(ram, 0x7e6b0e, 1)` | Unconditional jump to target address |
| 296 | `0x7e6af7` | **COPY** | `(unique, 0x10000134, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x7e6af9` | **COPY** | `(register, 0x14, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x7e6afe` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x7e6b06` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 300 | `0x7e6b06` | **COPY** | `(unique, 0x10000138, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x7e6b0e` | **INT_NOTEQUAL** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000bb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x7e6b12` | **CBRANCH** | `` | `(ram, 0x7e6b79, 1), (unique, 0x100000c3, 1)` | Conditional branch based on boolean condition |
| 303 | `0x7e6b12` | **MULTIEQUAL** | `(unique, 0x100000bb, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7e6b12` | **MULTIEQUAL** | `(unique, 0x100000bf, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7e6b12` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(register, 0x8, 4), (register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7e6b12` | **MULTIEQUAL** | `(unique, 0x100000c8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7e6b12` | **MULTIEQUAL** | `(unique, 0x100000cc, 4)` | `(register, 0x1c, 4), (unique, 0x100000d0, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7e6b12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7e6b12` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7e6b12` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000134, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x7e6b20` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xc, 4), (unique, 0x10000164, 4)` | Bitwise AND |
| 312 | `0x7e6b20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 313 | `0x7e6b20` | **CAST** | `(unique, 0x10000164, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x7e6b22` | **CBRANCH** | `` | `(ram, 0x7e6b49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x7e6b28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4)` | Load value from memory address |
| | | | | | |
| 316 | `0x7e6b2f` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x10000091, 1), (const, 0x1f, 1)` | Bitwise AND |
| 317 | `0x7e6b2f` | **SUBPIECE** | `(unique, 0x10000091, 1)` | `(unique, 0x100000c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 318 | `0x7e6b2f` | **INT_RIGHT** | `(unique, 0x100000ad, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 319 | `0x7e6b36` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x7, 1), (unique, 0x10000091, 1)` | Integer subtraction |
| | | | | | |
| 320 | `0x7e6b38` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 321 | `0x7e6b38` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(const, 0x7f7f, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 322 | `0x7e6b3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4)` | Load value from memory address |
| | | | | | |
| 323 | `0x7e6b3c` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x100000ad, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 324 | `0x7e6b3f` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 325 | `0x7e6b3f` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 326 | `0x7e6b43` | **INT_AND** | `(unique, 0xa4500, 1)` | `(unique, 0x10000091, 1), (const, 0x1f, 1)` | Bitwise AND |
| 327 | `0x7e6b43` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 328 | `0x7e6b45` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 329 | `0x7e6b47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 330 | `0x7e6b49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c4, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x7e6b4d` | **CBRANCH** | `` | `(ram, 0x7e6b55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x7e6b4f` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000bf, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x7e6b52` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100000cc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x7e6b53` | **BRANCH** | `` | `(ram, 0x7e6b59, 1)` | Unconditional jump to target address |
| 335 | `0x7e6b53` | **COPY** | `(unique, 0x100000ec, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x7e6b55` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100000c4, 4), (stack, 0xfffffffffffffffc, 4)` | Integer addition |
| | | | | | |
| 337 | `0x7e6b59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 338 | `0x7e6b59` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000ec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x7e6b59` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x7e6b59` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100000cc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 341 | `0x7e6b5e` | **CBRANCH** | `` | `(ram, 0x7e6b6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x7e6b60` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x7e6b68` | **BRANCH** | `` | `(ram, 0x7e6b6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 344 | `0x7e6b6a` | **INT_SRIGHT** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 345 | `0x7e6b6a` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| 346 | `0x7e6b6a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x7e6b6e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 348 | `0x7e6b72` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000bb, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 349 | `0x7e6b77` | **COPY** | `(unique, 0x10000130, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x7e6b80` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |