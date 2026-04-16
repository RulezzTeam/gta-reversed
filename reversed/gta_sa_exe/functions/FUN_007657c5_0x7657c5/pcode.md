# P-code Listing: `FUN_007657c5`

> **Function:** `FUN_007657c5` | **Entry:** `0x7657c5` | **Total ops:** 391

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| char[8] | char[8 | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7657c5` | **COPY** | `(unique, 0x10000180, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7657ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x7657d2` | **CBRANCH** | `` | `(ram, 0x7657de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7657e1` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7657e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7657e7` | **CBRANCH** | `` | `(ram, 0x7657ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7657e9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x7657ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000180, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x7657f6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x7657f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x46580000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x765800` | **CBRANCH** | `` | `(ram, 0x765acd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x765806` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffe0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x76580b` | **CBRANCH** | `` | `(ram, 0x765ad6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x765811` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x765813` | **CBRANCH** | `` | `(ram, 0x76581f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x76581f` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001e4, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x76581f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x76581f` | **CAST** | `(unique, 0x100001e4, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| 18 | `0x76581f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x765822` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x765824` | **CBRANCH** | `` | `(ram, 0x7658ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x76582d` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x76583a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 23 | `0x76583a` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(unique, 0x6c00, 4), (unique, 0x10000180, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x76583a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x76583c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x76583e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x765841` | **CBRANCH** | `` | `(ram, 0x765882, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x765843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x765843` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x765848` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 31 | `0x76584b` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x700, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x765851` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1800, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x765857` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 34 | `0x765859` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x76585f` | **CBRANCH** | `` | `(ram, 0x765882, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x765861` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x765863` | **CBRANCH** | `` | `(ram, 0x76587f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x765865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x765865` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x76586b` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x76586d` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100001ec, 4), (const, 0x8, 4)` | Integer multiplication |
| 42 | `0x76586d` | **CAST** | `(unique, 0x100001ec, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x765870` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x8, 4), (stack, 0x8, 4)` | Integer addition |
| 44 | `0x765870` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 45 | `0x765870` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x765875` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x100001f4, 4), (const, 0xa, 4)` | Integer addition |
| 47 | `0x765875` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x765875` | **CAST** | `(unique, 0x100001f4, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| 49 | `0x765875` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x765879` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x10000029, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 51 | `0x765879` | **INT_ZEXT** | `(unique, 0x10000029, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 52 | `0x76587b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x76587b` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 54 | `0x76587b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 4)` | Store value to memory address |
| 55 | `0x76587b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x76587f` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x10000200, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x76587f` | **CAST** | `(unique, 0x10000200, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 58 | `0x76587f` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x765882` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 60 | `0x765882` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x765886` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x765888` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x76588a` | **CBRANCH** | `` | `(ram, 0x765ac1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x765890` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xfffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x765896` | **CBRANCH** | `` | `(ram, 0x76589f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x765898` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 67 | `0x76589b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x76589d` | **BRANCH** | `` | `(ram, 0x7658a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x76589f` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 70 | `0x7658a2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 71 | `0x7658a5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7658a5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7658ab` | **BRANCH** | `` | `(ram, 0x76583a, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x7658ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x7658af` | **CBRANCH** | `` | `(ram, 0x765962, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7658ba` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000d1, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7658c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 78 | `0x7658c3` | **MULTIEQUAL** | `(unique, 0x100000d1, 4)` | `(unique, 0x6c00, 4), (unique, 0x10000180, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7658c3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x7658c5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 81 | `0x7658c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x7658ca` | **CBRANCH** | `` | `(ram, 0x765927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7658cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7658cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x7658d1` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 86 | `0x7658d7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xf0001800, 4)` | Bitwise AND |
| | | | | | |
| 87 | `0x7658dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x7658de` | **CBRANCH** | `` | `(ram, 0x76591d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7658e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xb0000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x7658e5` | **CBRANCH** | `` | `(ram, 0x7658fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x7658ea` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x10000214, 4), (const, 0x8, 4)` | Integer multiplication |
| 92 | `0x7658ea` | **CAST** | `(unique, 0x10000214, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7658ed` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 94 | `0x7658ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x5, 4)` | Store value to memory address |
| 95 | `0x7658ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7658f4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 97 | `0x7658f4` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 98 | `0x7658f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| 99 | `0x7658f4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7658f8` | **BRANCH** | `` | `(ram, 0x765924, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x7658fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x90000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x7658ff` | **CBRANCH** | `` | `(ram, 0x765916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x765901` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 104 | `0x765904` | **CBRANCH** | `` | `(ram, 0x765958, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x765909` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x10000208, 4), (const, 0x8, 4)` | Integer multiplication |
| 106 | `0x765909` | **CAST** | `(unique, 0x10000208, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x76590c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 108 | `0x76590c` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 109 | `0x76590c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x76590c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x765911` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 112 | `0x765911` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xa, 4)` | Store value to memory address |
| 113 | `0x765911` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x765914` | **BRANCH** | `` | `(ram, 0x765924, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x765916` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xa0000800, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x76591b` | **CBRANCH** | `` | `(ram, 0x765958, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x76591d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xa0000800, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x765922` | **CBRANCH** | `` | `(ram, 0x765927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x765924` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x10000220, 4), (const, 0x1, 4)` | Integer addition |
| 120 | `0x765924` | **CAST** | `(unique, 0x10000220, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 121 | `0x765924` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x765927` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 123 | `0x765927` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x76592b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 125 | `0x76592d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x76592f` | **CBRANCH** | `` | `(ram, 0x765ac1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x765935` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xfffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x76593b` | **CBRANCH** | `` | `(ram, 0x765947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x76593d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 130 | `0x765940` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 131 | `0x765945` | **BRANCH** | `` | `(ram, 0x76594d, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x765947` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 133 | `0x76594a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 134 | `0x76594d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x76594d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x765953` | **BRANCH** | `` | `(ram, 0x7658c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x765962` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x765964` | **CBRANCH** | `` | `(ram, 0x765958, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x76596b` | **COPY** | `(stack, 0xffffffffffffffe4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 140 | `0x76596b` | **COPY** | `(stack, 0xffffffffffffffe5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x76596b` | **COPY** | `(stack, 0xffffffffffffffe6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 142 | `0x76596b` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x76596c` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 144 | `0x76596c` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x765972` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 146 | `0x765974` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x765976` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000d5, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x765979` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x76597c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x765984` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 151 | `0x765987` | **COPY** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x76598a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 153 | `0x76598a` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000188, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x76598a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x76598a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x76598a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x76598a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x48c00, 4), (stack, 0xfffffffffffffff8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x76598a` | **COPY** | `(unique, 0x100000d5, 4)` | `(unique, 0x100001a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x76598c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000228, 4)` | Signed integer less-than (<) |
| 160 | `0x76598c` | **CAST** | `(unique, 0x10000228, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x765990` | **CBRANCH** | `` | `(ram, 0x7659df, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x765992` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xf0001800, 4)` | Bitwise AND |
| | | | | | |
| 163 | `0x765998` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x90000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x76599e` | **CBRANCH** | `` | `(ram, 0x7659bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x7659a2` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 166 | `0x7659a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x7659a8` | **CBRANCH** | `` | `(ram, 0x7659b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7659aa` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7659b1` | **BRANCH** | `` | `(ram, 0x7659bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x7659b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x7659b8` | **CBRANCH** | `` | `(ram, 0x7659bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x7659ba` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x7659bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x7659bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7659bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x7659c1` | **CBRANCH** | `` | `(ram, 0x765a58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7659c1` | **COPY** | `(unique, 0x10000188, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x7659c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xb0000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x7659cd` | **CBRANCH** | `` | `(ram, 0x765a58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7659cd` | **COPY** | `(unique, 0x1000018c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x7659d3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 182 | `0x7659d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 183 | `0x7659d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7659d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7659d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7659d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7659d8` | **PTRSUB** | `(unique, 0x10000129, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x7659d8` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000129, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x7659dd` | **BRANCH** | `` | `(ram, 0x765a58, 1)` | Unconditional jump to target address |
| 190 | `0x7659dd` | **COPY** | `(unique, 0x10000190, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x7659df` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 192 | `0x7659e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x7659e3` | **CBRANCH** | `` | `(ram, 0x765a62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7659e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xfffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x7659eb` | **CBRANCH** | `` | `(ram, 0x7659f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7659ed` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 197 | `0x7659f0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 198 | `0x7659f5` | **BRANCH** | `` | `(ram, 0x765a4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x7659f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x7659fa` | **CBRANCH** | `` | `(ram, 0x765a38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7659fc` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3f, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 202 | `0x7659ff` | **CBRANCH** | `` | `(ram, 0x765a38, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x765a04` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x1c, 4), (const, 0x4b, 4)` | Unsigned integer less-than (<) |
| 204 | `0x765a04` | **CBRANCH** | `` | `(ram, 0x765a1a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x765a09` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x4b, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 206 | `0x765a09` | **CBRANCH** | `` | `(ram, 0x765a38, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x765a0e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x1c, 4), (const, 0x4e, 4)` | Unsigned integer less-than (<) |
| 208 | `0x765a0e` | **CBRANCH** | `` | `(ram, 0x765a1a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x765a13` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x51, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 210 | `0x765a13` | **CBRANCH** | `` | `(ram, 0x765a38, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x765a18` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x1c, 4), (const, 0x58, 4)` | Unsigned integer less-than (<) |
| 212 | `0x765a18` | **CBRANCH** | `` | `(ram, 0x765a38, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x765a1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x765a1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x765a1f` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xf0001800, 4)` | Bitwise AND |
| | | | | | |
| 216 | `0x765a25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xb0000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x765a2b` | **CBRANCH** | `` | `(ram, 0x765a38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x765a2d` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 219 | `0x765a33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 220 | `0x765a33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x765a33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x765a33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x765a33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x765a33` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x765a33` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000013d, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x765a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x765a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x765a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x765a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x765a3b` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 231 | `0x765a3d` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1ff, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 232 | `0x765a43` | **CBRANCH** | `` | `(ram, 0x765a50, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x765a45` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 234 | `0x765a48` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 235 | `0x765a4b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x765a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x765a4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x765a4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x765a4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x765a4b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x765a4e` | **BRANCH** | `` | `(ram, 0x765a58, 1)` | Unconditional jump to target address |
| 242 | `0x765a4e` | **COPY** | `(unique, 0x10000194, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x765a50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x51, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x765a53` | **CBRANCH** | `` | `(ram, 0x765a58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 245 | `0x765a53` | **COPY** | `(unique, 0x10000198, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x765a55` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000d5, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 247 | `0x765a55` | **COPY** | `(unique, 0x1000019c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x765a65` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x765a67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 250 | `0x765a67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 251 | `0x765a67` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x765a67` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x765a67` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x765a67` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000155, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x765a6c` | **CBRANCH** | `` | `(ram, 0x765a86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x765a6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 257 | `0x765a70` | **CBRANCH** | `` | `(ram, 0x765a83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x765a75` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x1000022c, 4), (const, 0x8, 4)` | Integer multiplication |
| 259 | `0x765a75` | **CAST** | `(unique, 0x1000022c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x765a78` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Integer addition |
| 261 | `0x765a78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x5, 4)` | Store value to memory address |
| 262 | `0x765a78` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x765a7f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 264 | `0x765a7f` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 265 | `0x765a7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 266 | `0x765a7f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x765a83` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000238, 4), (const, 0x1, 4)` | Integer addition |
| 268 | `0x765a83` | **CAST** | `(unique, 0x10000238, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 269 | `0x765a83` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x765a86` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 271 | `0x765a86` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x765a87` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 273 | `0x765a8a` | **CBRANCH** | `` | `(ram, 0x765a67, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x765a8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 275 | `0x765a92` | **CBRANCH** | `` | `(ram, 0x765aa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x765a94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x765a96` | **CBRANCH** | `` | `(ram, 0x765aa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x765a9b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000240, 4), (const, 0x8, 4)` | Integer multiplication |
| 279 | `0x765a9b` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 280 | `0x765a9b` | **CAST** | `(unique, 0x10000240, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 281 | `0x765a9b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x765a9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xa, 4)` | Store value to memory address |
| | | | | | |
| 283 | `0x765aa0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 284 | `0x765aa0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x765aa3` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000248, 4), (const, 0x1, 4)` | Integer addition |
| 286 | `0x765aa3` | **CAST** | `(unique, 0x10000248, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 287 | `0x765aa3` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x765aa6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 289 | `0x765aa6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x765aa9` | **CBRANCH** | `` | `(ram, 0x765ac1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x765aab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x765aad` | **CBRANCH** | `` | `(ram, 0x765abe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x765ab2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000250, 4), (const, 0x8, 4)` | Integer multiplication |
| 294 | `0x765ab2` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 295 | `0x765ab2` | **CAST** | `(unique, 0x10000250, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 296 | `0x765ab2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x765ab5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xa, 4)` | Store value to memory address |
| | | | | | |
| 298 | `0x765ab7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 299 | `0x765ab7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x765abe` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000258, 4), (const, 0x1, 4)` | Integer addition |
| 301 | `0x765abe` | **CAST** | `(unique, 0x10000258, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 302 | `0x765abe` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x765ac1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x765ac4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 305 | `0x765ac6` | **CBRANCH** | `` | `(ram, 0x765acd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x765acb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000260, 4)` | Store value to memory address |
| 307 | `0x765acb` | **CAST** | `(unique, 0x10000260, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x765ad0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 309 | `0x765ad0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 310 | `0x765ad0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| 311 | `0x765ad0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8876086c, 4)` | Direct copy/assignment of a value |
| 312 | `0x765ad0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 313 | `0x765ad0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x765ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 315 | `0x765ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 316 | `0x765ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 317 | `0x765ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 318 | `0x765ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 319 | `0x765ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 320 | `0x765ad6` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001bc, 4), (const, 0x1, 4)` | Integer addition |
| 321 | `0x765ad6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x765ad6` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 323 | `0x765ad6` | **CAST** | `(unique, 0x100001bc, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| 324 | `0x765ad6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x765adf` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000d9, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x765ae4` | **COPY** | `(unique, 0x100001a4, 4)` | `(unique, 0x10000180, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x765ae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 328 | `0x765ae9` | **MULTIEQUAL** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001a4, 4), (unique, 0x100001a8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x765ae9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x765ae9` | **COPY** | `(unique, 0x100000d9, 4)` | `(unique, 0x100001b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x765aeb` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001c4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 332 | `0x765aeb` | **CAST** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x765aed` | **CBRANCH** | `` | `(ram, 0x765b75, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 334 | `0x765aed` | **COPY** | `(unique, 0x100001a8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x765af3` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 336 | `0x765af5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x765af8` | **CBRANCH** | `` | `(ram, 0x765b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x765afa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x765afa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x765aff` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 341 | `0x765b02` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x700, 4)` | Bitwise AND |
| | | | | | |
| 342 | `0x765b08` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1800, 4)` | Bitwise AND |
| | | | | | |
| 343 | `0x765b0e` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 344 | `0x765b10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 345 | `0x765b16` | **CBRANCH** | `` | `(ram, 0x765b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x765b18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 347 | `0x765b1a` | **CBRANCH** | `` | `(ram, 0x765b3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x765b1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x765b1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x765b22` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 351 | `0x765b24` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100001c8, 4), (const, 0x8, 4)` | Integer multiplication |
| 352 | `0x765b24` | **CAST** | `(unique, 0x100001c8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x765b27` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x8, 4), (stack, 0x8, 4)` | Integer addition |
| 354 | `0x765b27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x18, 4)` | Store value to memory address |
| 355 | `0x765b27` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x765b2c` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001d0, 4), (const, 0xa, 4)` | Integer addition |
| 357 | `0x765b2c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x765b2c` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 359 | `0x765b2c` | **CAST** | `(unique, 0x100001d0, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| 360 | `0x765b2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x765b30` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 362 | `0x765b36` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 363 | `0x765b36` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 364 | `0x765b36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 4)` | Store value to memory address |
| 365 | `0x765b36` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x765b3a` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001dc, 4), (const, 0x1, 4)` | Integer addition |
| 367 | `0x765b3a` | **CAST** | `(unique, 0x100001dc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 368 | `0x765b3a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x765b3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 370 | `0x765b3d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x765b41` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 372 | `0x765b43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x765b45` | **CBRANCH** | `` | `(ram, 0x765ac1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x765b4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xfffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x765b51` | **CBRANCH** | `` | `(ram, 0x765b5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x765b53` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 377 | `0x765b56` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 378 | `0x765b5c` | **BRANCH** | `` | `(ram, 0x765b68, 1)` | Unconditional jump to target address |
| | | | | | |
| 379 | `0x765b60` | **CBRANCH** | `` | `(ram, 0x765b6d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x765b62` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 381 | `0x765b65` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 382 | `0x765b68` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x765b68` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x765b6b` | **BRANCH** | `` | `(ram, 0x765b75, 1)` | Unconditional jump to target address |
| 385 | `0x765b6b` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x765b6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x51, 4)` | Integer equality comparison (==) |
| | | | | | |
| 387 | `0x765b70` | **CBRANCH** | `` | `(ram, 0x765b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 388 | `0x765b70` | **COPY** | `(unique, 0x100001b0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x765b72` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000d9, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 390 | `0x765b72` | **COPY** | `(unique, 0x100001b4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |