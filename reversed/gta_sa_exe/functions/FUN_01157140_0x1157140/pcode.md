# P-code Listing: `FUN_01157140`

> **Function:** `FUN_01157140` | **Entry:** `0x1157140` | **Total ops:** 189

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| byte | byte | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1157140` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1157145` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1157147` | **BRANCH** | `` | `(ram, 0x1157150, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x1157150` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 4 | `0x1157150` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x1157150` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x1157150` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x1157152` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000067, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x1157152` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 9 | `0x1157152` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0x1423cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x1157158` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 4)` | Store value to memory address |
| 11 | `0x1157158` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0x1423e60, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x1157158` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000093, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x115715f` | **CBRANCH** | `` | `(ram, 0x115716b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1157161` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 15 | `0x1157163` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000010c, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x1157163` | **CAST** | `(unique, 0x1000010c, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1157166` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 18 | `0x1157169` | **BRANCH** | `` | `(ram, 0x1157170, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x115716b` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 20 | `0x115716d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000010b, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x115716d` | **CAST** | `(unique, 0x1000010b, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1157170` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x1157170` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x1157177` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 25 | `0x1157177` | **CBRANCH** | `` | `(ram, 0x1157150, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x115717f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1157184` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x1420d98, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x1157184` | **COPY** | `(unique, 0x10000103, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1157189` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x1157189` | **CBRANCH** | `` | `(ram, 0x115718b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x1157189` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x1157189` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 33 | `0x1157189` | **BRANCH** | `` | `(ram, 0x1157189, 1)` | Unconditional jump to target address |
| 34 | `0x1157189` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1157189` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000103, 4), (unique, 0x10000107, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1157189` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x1157189` | **COPY** | `(unique, 0x10000107, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x115718b` | **COPY** | `(ram, 0x1423e60, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1157195` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1157197` | **COPY** | `(register, 0x4, 4)` | `(const, 0xfe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x11571a0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x11571a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x11571a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x11571a0` | **MULTIEQUAL** | `(ram, 0x1423e60, 4)` | `(ram, 0x1423e60, 4), (ram, 0x1423e60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x11571a9` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x1000010d, 4), (const, 0xff, 4)` | Signed integer remainder / modulo |
| 46 | `0x11571a9` | **CAST** | `(unique, 0x1000010d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x11571ab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 48 | `0x11571ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x11571ab` | **PTRSUB** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4), (const, 0x1423cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x11571b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x11571b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x11571b1` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0x1423cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x11571b7` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 54 | `0x11571b9` | **INT_XOR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| | | | | | |
| 55 | `0x11571bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x11571be` | **CBRANCH** | `` | `(ram, 0x11571df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x11571c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x11571c2` | **CBRANCH** | `` | `(ram, 0x11571df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x11571c4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 60 | `0x11571c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 61 | `0x11571c7` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0x1423e60, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x11571c7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000097, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x11571ce` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 64 | `0x11571d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 65 | `0x11571d1` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0x1423e60, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x11571d1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x11571d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 68 | `0x11571d8` | **INDIRECT** | `(ram, 0x1423e60, 4)` | `(ram, 0x1423e60, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11571d8` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x1420d98, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x11571d8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000053, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x11571df` | **MULTIEQUAL** | `(ram, 0x1423e60, 4)` | `(ram, 0x1423e60, 4), (ram, 0x1423e60, 4), (ram, 0x1423e60...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x11571e7` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000111, 4), (const, 0xff, 4)` | Signed integer remainder / modulo |
| 73 | `0x11571e7` | **CAST** | `(unique, 0x10000111, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x11571e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 75 | `0x11571e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x11571e9` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(const, 0x0, 4), (const, 0x1423cc1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x11571ef` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000073, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x11571ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x11571ef` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0x1423cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x11571f5` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 81 | `0x11571f7` | **INT_XOR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| | | | | | |
| 82 | `0x11571fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x11571fc` | **CBRANCH** | `` | `(ram, 0x115721d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x11571fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x1157200` | **CBRANCH** | `` | `(ram, 0x115721d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x1157202` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 87 | `0x1157205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 88 | `0x1157205` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0x1423e60, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x1157205` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009f, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x115720c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 91 | `0x115720f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 92 | `0x115720f` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0x1423e60, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x115720f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a3, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x1157216` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 95 | `0x1157216` | **INDIRECT** | `(ram, 0x1423e60, 4)` | `(ram, 0x1423e60, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1157216` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0x1420d98, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x1157216` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000057, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x115721d` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 99 | `0x115721d` | **MULTIEQUAL** | `(ram, 0x1423e60, 4)` | `(ram, 0x1423e60, 4), (ram, 0x1423e60, 4), (ram, 0x1423e60...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x1157226` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000115, 4), (const, 0xff, 4)` | Signed integer remainder / modulo |
| 101 | `0x1157226` | **CAST** | `(unique, 0x10000115, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x1157228` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 103 | `0x1157228` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x1157228` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0x1423cc2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x115722e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000077, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x115722e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x115722e` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0x1423cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x1157234` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 109 | `0x1157236` | **INT_XOR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| | | | | | |
| 110 | `0x1157239` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x115723b` | **CBRANCH** | `` | `(ram, 0x115725c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x115723d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x115723f` | **CBRANCH** | `` | `(ram, 0x115725c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x1157241` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 115 | `0x1157244` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 116 | `0x1157244` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0x1423e60, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x1157244` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a7, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x115724b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 119 | `0x115724e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 120 | `0x115724e` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0x1423e60, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x115724e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ab, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x1157255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 123 | `0x1157255` | **INDIRECT** | `(ram, 0x1423e60, 4)` | `(ram, 0x1423e60, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1157255` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x1420d98, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x1157255` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005b, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x115725c` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| 127 | `0x115725c` | **MULTIEQUAL** | `(ram, 0x1423e60, 4)` | `(ram, 0x1423e60, 4), (ram, 0x1423e60, 4), (ram, 0x1423e60...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x1157265` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000119, 4), (const, 0xff, 4)` | Signed integer remainder / modulo |
| 129 | `0x1157265` | **CAST** | `(unique, 0x10000119, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x1157267` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 131 | `0x1157267` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x1157267` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0x1423cc3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x115726d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007b, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x115726d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x115726d` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0x1423cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x1157273` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 137 | `0x1157275` | **INT_XOR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| | | | | | |
| 138 | `0x1157278` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x115727a` | **CBRANCH** | `` | `(ram, 0x115729b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x115727c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x115727e` | **CBRANCH** | `` | `(ram, 0x115729b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x1157280` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 143 | `0x1157283` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 144 | `0x1157283` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0x1423e60, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x1157283` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000af, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x115728a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 147 | `0x115728d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 148 | `0x115728d` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4), (const, 0x1423e60, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x115728d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b3, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x1157294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 151 | `0x1157294` | **INDIRECT** | `(ram, 0x1423e60, 4)` | `(ram, 0x1423e60, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1157294` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x1420d98, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x1157294` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005f, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x115729b` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer subtraction |
| 155 | `0x115729b` | **MULTIEQUAL** | `(ram, 0x1423e60, 4)` | `(ram, 0x1423e60, 4), (ram, 0x1423e60, 4), (ram, 0x1423e60...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x11572a4` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x1000011d, 4), (const, 0xff, 4)` | Signed integer remainder / modulo |
| 157 | `0x11572a4` | **CAST** | `(unique, 0x1000011d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x11572a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 159 | `0x11572a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x11572a6` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0x1423cc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x11572ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007f, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x11572ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x11572ac` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0x1423cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x11572b2` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 165 | `0x11572b4` | **INT_XOR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| | | | | | |
| 166 | `0x11572b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x11572b9` | **CBRANCH** | `` | `(ram, 0x11572da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x11572bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x11572bd` | **CBRANCH** | `` | `(ram, 0x11572da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x11572bf` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 171 | `0x11572c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 172 | `0x11572c2` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4), (const, 0x1423e60, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x11572c2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b7, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x11572c9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 175 | `0x11572cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 176 | `0x11572cc` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0x1423e60, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x11572cc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bb, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x11572d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 179 | `0x11572d3` | **INDIRECT** | `(ram, 0x1423e60, 4)` | `(ram, 0x1423e60, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x11572d3` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0x1420d98, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x11572d3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000063, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x11572da` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer subtraction |
| 183 | `0x11572da` | **MULTIEQUAL** | `(ram, 0x1423e60, 4)` | `(ram, 0x1423e60, 4), (ram, 0x1423e60, 4), (ram, 0x1423e60...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x11572dd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 185 | `0x11572e3` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Unsigned integer less-than (<) |
| 186 | `0x11572e3` | **CBRANCH** | `` | `(ram, 0x11571a0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x11572ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 188 | `0x11572ec` | **COPY** | `(ram, 0x1423e60, 4)` | `(ram, 0x1423e60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SREM** | Signed integer remainder / modulo |
| **LOAD** | Load value from memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |