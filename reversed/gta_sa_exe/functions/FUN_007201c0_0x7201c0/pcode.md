# P-code Listing: `FUN_007201c0`

> **Function:** `FUN_007201c0` | **Entry:** `0x7201c0` | **Total ops:** 522

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0071f960` | `0x71f960` | — | [method.md](../FUN_0071f960_0x71f960/method.md) | No |
| `FUN_0071e5d0` | `0x71e5d0` | — | [method.md](../FUN_0071e5d0_0x71e5d0/method.md) | No |
| `FUN_0071e080` | `0x71e080` | — | [method.md](../FUN_0071e080_0x71e080/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| short | short | — |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7201ca` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7201cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x7201ce` | **COPY** | `(ram, 0xc73cc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7201d4` | **CBRANCH** | `` | `(ram, 0x7203f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7201da` | **SUBPIECE** | `(ram, 0x8d5d70, 2)` | `(ram, 0x8d5d70, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x7201e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d5d70, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7201e5` | **CBRANCH** | `` | `(ram, 0x72020b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7201e5` | **COPY** | `(unique, 0x100001be, 2)` | `(ram, 0x8d5d70, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7201f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d5d68, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7201f5` | **COPY** | `(ram, 0x8d5d74, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7201fc` | **SUBPIECE** | `(ram, 0x8d5d72, 2)` | `(ram, 0x8d5d70, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x7201fc` | **PIECE** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d72, 2), (ram, 0x8d5d68, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 12 | `0x720203` | **CBRANCH** | `` | `(ram, 0x7202f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x720203` | **COPY** | `(unique, 0x100001bc, 2)` | `(ram, 0x8d5d68, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x720212` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x720212` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(unique, 0x100001be, 2), (unique, 0x100001bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x720212` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x720212` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x720212` | **COPY** | `(unique, 0x100001c0, 2)` | `(ram, 0x8d5d74, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x720216` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 20 | `0x720216` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x720216` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(unique, 0x100001c0, 2), (register, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x720216` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x720216` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x720216` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x720216` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x720216` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x720216` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x720216` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x720216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x72021a` | **CBRANCH** | `` | `(ram, 0x7202f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x720220` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000204, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x720220` | **CAST** | `(unique, 0x10000204, 2)` | `(register, 0x18, 2)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x720226` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x72022e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71f960, 8)` | Direct function call |
| 35 | `0x72022e` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x72022e` | **INDIRECT** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x72022e` | **INDIRECT** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x72022e` | **INDIRECT** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x72022e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x72022e` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x72022e` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x72022e` | **COPY** | `(unique, 0x10000184, 4)` | `(ram, 0x8d5d70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x720233` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x720235` | **CBRANCH** | `` | `(ram, 0x7202c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x72023b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x720245` | **CBRANCH** | `` | `(ram, 0x72025c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x720247` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x720247` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000222, 4)` | Load value from memory address |
| 49 | `0x720247` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x720247` | **CAST** | `(unique, 0x10000222, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x72024e` | **INT_LEFT** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 52 | `0x720251` | **INT_SRIGHT** | `(register, 0x0, 2)` | `(unique, 0x10000226, 2), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 53 | `0x720251` | **CAST** | `(unique, 0x10000226, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x72025a` | **BRANCH** | `` | `(ram, 0x720286, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x72025e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x72025e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000020a, 4)` | Load value from memory address |
| 57 | `0x72025e` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x72025e` | **CAST** | `(unique, 0x1000020a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x720265` | **INT_LEFT** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0x1, 4)` | Left bit shift |
| 60 | `0x720265` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000020e, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x720265` | **CAST** | `(unique, 0x1000020e, 2)` | `(register, 0x8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x720268` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000210, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x720268` | **CAST** | `(unique, 0x10000210, 2)` | `(register, 0x14, 2)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x72026e` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000212, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 65 | `0x72026e` | **CAST** | `(unique, 0x10000212, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x720270` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| 67 | `0x720270` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000123, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 68 | `0x720270` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000216, 4)` | Load value from memory address |
| 69 | `0x720270` | **INT_XOR** | `(register, 0x8, 2)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Bitwise exclusive OR |
| 70 | `0x720270` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x720270` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x720270` | **CAST** | `(unique, 0x10000216, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x720278` | **INT_AND** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 74 | `0x72027e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| 75 | `0x72027e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000127, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 76 | `0x72027e` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x1000021a, 4)` | Load value from memory address |
| 77 | `0x72027e` | **INT_XOR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise exclusive OR |
| 78 | `0x72027e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000021e, 4), (unique, 0xa2...` | Store value to memory address |
| 79 | `0x72027e` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x72027e` | **INDIRECT** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x72027e` | **INDIRECT** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x72027e` | **INDIRECT** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x72027e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x72027e` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x72027e` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x72027e` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x72027e` | **CAST** | `(unique, 0x1000021a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 88 | `0x72027e` | **CAST** | `(unique, 0x1000021e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x720286` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f3, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x720286` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000228, 4)` | Load value from memory address |
| 91 | `0x720286` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(register, 0x0, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x720286` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x720286` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x720286` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x720286` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x720286` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x720286` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x720286` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x720286` | **CAST** | `(unique, 0x10000228, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x72028d` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x72028d` | **SUBPIECE** | `(register, 0x4, 2)` | `(unique, 0x10000184, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 102 | `0x720295` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| 103 | `0x720295` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 104 | `0x720295` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000022c, 4)` | Load value from memory address |
| 105 | `0x720295` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x720295` | **CAST** | `(unique, 0x1000022c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x72029d` | **INT_XOR** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (ram, 0x8d5d6c, 2)` | Bitwise exclusive OR |
| 108 | `0x72029d` | **SUBPIECE** | `(ram, 0x8d5d6c, 2)` | `(ram, 0x8d5d6c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 109 | `0x7202a4` | **INT_LEFT** | `(register, 0x18, 2)` | `(unique, 0x17100, 2), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 110 | `0x7202a7` | **INT_SRIGHT** | `(register, 0x18, 2)` | `(unique, 0x10000238, 2), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 111 | `0x7202a7` | **CAST** | `(unique, 0x10000238, 2)` | `(register, 0x18, 2)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7202aa` | **SUBPIECE** | `(ram, 0x8d5d6e, 2)` | `(ram, 0x8d5d6c, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0x7202aa` | **PIECE** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6e, 2), (register, 0x4, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 114 | `0x7202b1` | **INT_AND** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 115 | `0x7202b7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| 116 | `0x7202b7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fb, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 117 | `0x7202b7` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x10000230, 4)` | Load value from memory address |
| 118 | `0x7202b7` | **INT_XOR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise exclusive OR |
| 119 | `0x7202b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000234, 4), (unique, 0xa2...` | Store value to memory address |
| 120 | `0x7202b7` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7202b7` | **INDIRECT** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7202b7` | **INDIRECT** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7202b7` | **INDIRECT** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7202b7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7202b7` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7202b7` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7202b7` | **PTRSUB** | `(unique, 0x100000fb, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x7202b7` | **CAST** | `(unique, 0x10000230, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 129 | `0x7202b7` | **CAST** | `(unique, 0x10000234, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7202bf` | **BRANCH** | `` | `(ram, 0x7202d8, 1)` | Unconditional jump to target address |
| 131 | `0x7202bf` | **COPY** | `(unique, 0x100001c2, 2)` | `(register, 0x14, 2)` | Direct copy/assignment of a value |
| 132 | `0x7202bf` | **COPY** | `(unique, 0x100001c8, 2)` | `(ram, 0x8d5d74, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7202c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x7202c4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000206, 4)` | Load value from memory address |
| 135 | `0x7202c4` | **PTRSUB** | `(unique, 0x1000012b, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x7202c4` | **CAST** | `(unique, 0x10000206, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7202d5` | **COPY** | `(unique, 0x100001c4, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| 138 | `0x7202d5` | **COPY** | `(unique, 0x100001ca, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x7202d8` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(unique, 0x100001c2, 2), (unique, 0x100001c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7202d8` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7202d8` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7202d8` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7202d8` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7202d8` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(unique, 0x100001c8, 2), (unique, 0x100001ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7202d8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7202d8` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7202d8` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x7202dc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 149 | `0x7202e0` | **SUBPIECE** | `(ram, 0x8d5d72, 2)` | `(ram, 0x8d5d70, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 150 | `0x7202e0` | **PIECE** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d72, 2), (register, 0x18, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 151 | `0x7202eb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 152 | `0x7202eb` | **CBRANCH** | `` | `(ram, 0x720216, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x7202f1` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7202f1` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7202f1` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7202f1` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7202f1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7202f1` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7202f1` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x7202f7` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x7202fa` | **INT_NOTEQUAL** | `(unique, 0x10000167, 1)` | `(register, 0x18, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 162 | `0x7202fa` | **SUBPIECE** | `(register, 0x18, 2)` | `(ram, 0x8d5d6c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 163 | `0x7202fe` | **CBRANCH** | `` | `(ram, 0x72043a, 1), (unique, 0x10000167, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7202fe` | **MULTIEQUAL** | `(unique, 0x1000015f, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7202fe` | **MULTIEQUAL** | `(unique, 0x10000163, 4)` | `(unique, 0x100001f4, 4), (unique, 0x100001f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7202fe` | **MULTIEQUAL** | `(unique, 0x10000168, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7202fe` | **MULTIEQUAL** | `(unique, 0x1000016a, 4)` | `(unique, 0x100001fc, 4), (unique, 0x10000200, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7202fe` | **MULTIEQUAL** | `(unique, 0x1000016e, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7202fe` | **MULTIEQUAL** | `(unique, 0x10000172, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7202fe` | **MULTIEQUAL** | `(unique, 0x10000176, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7202fe` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7202fe` | **MULTIEQUAL** | `(unique, 0x1000017c, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7202fe` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7202fe` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7202fe` | **COPY** | `(unique, 0x100001f4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 176 | `0x7202fe` | **COPY** | `(unique, 0x100001fc, 4)` | `(ram, 0x8d5d6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x720307` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000015f, 4), (const, 0x1c, 4)` | Signed integer less-than (<) |
| 178 | `0x720307` | **CBRANCH** | `` | `(ram, 0x720339, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 179 | `0x720307` | **COPY** | `(unique, 0x100001b4, 4)` | `(unique, 0x1000015f, 4)` | Direct copy/assignment of a value |
| 180 | `0x720307` | **COPY** | `(unique, 0x100001e8, 4)` | `(unique, 0x1000017c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x720309` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x1000015f, 4), (const, 0xac, 4)` | Integer multiplication |
| | | | | | |
| 182 | `0x720315` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000012f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 183 | `0x720315` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(const, 0x0, 4), (const, 0xc78610, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x720323` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71e5d0, 8), (register, 0x1c, 4)` | Direct function call |
| 185 | `0x720323` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(unique, 0x10000168, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x720323` | **INDIRECT** | `(ram, 0x8d5d6c, 4)` | `(unique, 0x1000016e, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x720323` | **INDIRECT** | `(ram, 0x8d5d70, 4)` | `(unique, 0x10000172, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x720323` | **INDIRECT** | `(ram, 0x8d5d74, 2)` | `(unique, 0x10000176, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x720323` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x10000178, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x720323` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(unique, 0x1000017c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x720323` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(unique, 0x10000180, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x720328` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x720330` | **CBRANCH** | `` | `(ram, 0x720339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 194 | `0x720330` | **COPY** | `(unique, 0x100001b8, 4)` | `(ram, 0xc73cc0, 4)` | Direct copy/assignment of a value |
| 195 | `0x720330` | **COPY** | `(unique, 0x100001ec, 4)` | `(ram, 0xc73cc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x720332` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc73cc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 197 | `0x720333` | **COPY** | `(unique, 0x100001f0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x720339` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000023a, 2)` | Sign-extend integer to a larger bit-width |
| 199 | `0x720339` | **SUBPIECE** | `(register, 0x18, 2)` | `(unique, 0x1000016a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 200 | `0x720339` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100001b8, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x720339` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(unique, 0x10000168, 2), (ram, 0x8d5d68, 2), (ram, 0x8d5d...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x720339` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(unique, 0x1000016e, 4), (ram, 0x8d5d6c, 4), (ram, 0x8d5d...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x720339` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(unique, 0x10000172, 4), (ram, 0x8d5d70, 4), (ram, 0x8d5d...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x720339` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(unique, 0x10000176, 2), (ram, 0x8d5d74, 2), (ram, 0x8d5d...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x720339` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x10000178, 4), (ram, 0xb72914, 4), (ram, 0xb729...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x720339` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001ec, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x720339` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(unique, 0x10000180, 4), (ram, 0xc73cc4, 4), (ram, 0xc73c...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x720339` | **CAST** | `(unique, 0x1000023a, 2)` | `(register, 0x18, 2)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x72033f` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| | | | | | |
| 210 | `0x720347` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71f960, 8)` | Direct function call |
| 211 | `0x720347` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x720347` | **INDIRECT** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x720347` | **INDIRECT** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x720347` | **INDIRECT** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x720347` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x720347` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x720347` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x72034c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x72034e` | **CBRANCH** | `` | `(ram, 0x7203d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x720354` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 221 | `0x720354` | **SUBPIECE** | `(register, 0x14, 2)` | `(unique, 0x10000163, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 222 | `0x72035a` | **CBRANCH** | `` | `(ram, 0x720371, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x72035c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ff, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x72035c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000256, 4)` | Load value from memory address |
| 225 | `0x72035c` | **PTRSUB** | `(unique, 0x100000ff, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 226 | `0x72035c` | **CAST** | `(unique, 0x10000256, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x720363` | **INT_LEFT** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 228 | `0x720366` | **INT_SRIGHT** | `(register, 0x0, 2)` | `(unique, 0x1000025a, 2), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 229 | `0x720366` | **CAST** | `(unique, 0x1000025a, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x720369` | **SUBPIECE** | `(ram, 0x8d5d6e, 2)` | `(ram, 0x8d5d6c, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 231 | `0x720369` | **PIECE** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6e, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 232 | `0x72036f` | **BRANCH** | `` | `(ram, 0x72039b, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x720373` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010f, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 234 | `0x720373` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000240, 4)` | Load value from memory address |
| 235 | `0x720373` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x720373` | **CAST** | `(unique, 0x10000240, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x72037a` | **INT_LEFT** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0x1, 4)` | Left bit shift |
| 238 | `0x72037a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000244, 2)` | Zero-extend integer to a larger bit-width |
| 239 | `0x72037a` | **CAST** | `(unique, 0x10000244, 2)` | `(register, 0x8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x72037d` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 241 | `0x720383` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000246, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 242 | `0x720383` | **CAST** | `(unique, 0x10000246, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x720385` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| 244 | `0x720385` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000113, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 245 | `0x720385` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000024a, 4)` | Load value from memory address |
| 246 | `0x720385` | **INT_XOR** | `(register, 0x8, 2)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Bitwise exclusive OR |
| 247 | `0x720385` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 248 | `0x720385` | **PTRSUB** | `(unique, 0x10000113, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x720385` | **CAST** | `(unique, 0x1000024a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x72038d` | **INT_AND** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 251 | `0x720393` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| 252 | `0x720393` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000117, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 253 | `0x720393` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x1000024e, 4)` | Load value from memory address |
| 254 | `0x720393` | **INT_XOR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise exclusive OR |
| 255 | `0x720393` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000252, 4), (unique, 0xa2...` | Store value to memory address |
| 256 | `0x720393` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x720393` | **INDIRECT** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x720393` | **INDIRECT** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x720393` | **INDIRECT** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x720393` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x720393` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x720393` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x720393` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x720393` | **CAST** | `(unique, 0x1000024e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 265 | `0x720393` | **CAST** | `(unique, 0x10000252, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x72039b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000103, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 267 | `0x72039b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000025c, 4)` | Load value from memory address |
| 268 | `0x72039b` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x72039b` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x72039b` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x72039b` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x72039b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x72039b` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x72039b` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x72039b` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x72039b` | **CAST** | `(unique, 0x1000025c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x7203a2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000260, 2)` | Sign-extend integer to a larger bit-width |
| 278 | `0x7203a2` | **CAST** | `(unique, 0x10000260, 2)` | `(register, 0x18, 2)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x7203aa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| 280 | `0x7203aa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000107, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 281 | `0x7203aa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000262, 4)` | Load value from memory address |
| 282 | `0x7203aa` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x7203aa` | **CAST** | `(unique, 0x10000262, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x7203b2` | **INT_XOR** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (ram, 0x8d5d68, 2)` | Bitwise exclusive OR |
| | | | | | |
| 285 | `0x7203b9` | **INT_LEFT** | `(register, 0x18, 2)` | `(unique, 0x17100, 2), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 286 | `0x7203bc` | **INT_SRIGHT** | `(register, 0x18, 2)` | `(unique, 0x1000026e, 2), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 287 | `0x7203bc` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| 288 | `0x7203bc` | **CAST** | `(unique, 0x1000026e, 2)` | `(register, 0x18, 2)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x7203c6` | **INT_AND** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 290 | `0x7203cc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| 291 | `0x7203cc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 292 | `0x7203cc` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x10000266, 4)` | Load value from memory address |
| 293 | `0x7203cc` | **INT_XOR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise exclusive OR |
| 294 | `0x7203cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026a, 4), (unique, 0xa2...` | Store value to memory address |
| 295 | `0x7203cc` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(unique, 0x100001c6, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7203cc` | **INDIRECT** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7203cc` | **INDIRECT** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7203cc` | **INDIRECT** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7203cc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7203cc` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7203cc` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7203cc` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x7203cc` | **COPY** | `(unique, 0x100001c6, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| 304 | `0x7203cc` | **CAST** | `(unique, 0x10000266, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 305 | `0x7203cc` | **CAST** | `(unique, 0x1000026a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x7203d4` | **BRANCH** | `` | `(ram, 0x7203e7, 1)` | Unconditional jump to target address |
| 307 | `0x7203d4` | **COPY** | `(unique, 0x10000188, 4)` | `(unique, 0x10000163, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x7203da` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011b, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 309 | `0x7203da` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000023c, 4)` | Load value from memory address |
| 310 | `0x7203da` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x7203da` | **CAST** | `(unique, 0x1000023c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x7203e7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000188, 4), (unique, 0x1000016a, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7203e7` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7203e7` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7203e7` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7203e7` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7203e7` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7203e7` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7203e7` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7203e7` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 321 | `0x7203eb` | **COPY** | `(unique, 0x100001f8, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 322 | `0x7203eb` | **COPY** | `(unique, 0x10000200, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x7203f8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x7203fc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc73cc4, 4)` | Signed integer less-than (<) |
| 325 | `0x7203fc` | **CBRANCH** | `` | `(ram, 0x72043a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x720403` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x720403` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x720403` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x720403` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x720403` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x720403` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x720403` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x720403` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x720403` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 335 | `0x720406` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Signed integer less-than (<) |
| 336 | `0x720406` | **CBRANCH** | `` | `(ram, 0x72042d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 337 | `0x720406` | **COPY** | `(unique, 0x100001ac, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 338 | `0x720406` | **COPY** | `(unique, 0x100001dc, 4)` | `(ram, 0xc73cc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x720408` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xac, 4)` | Integer multiplication |
| | | | | | |
| 340 | `0x72040e` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000013b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 341 | `0x72040e` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0xc78610, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x720417` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71e5d0, 8), (register, 0x1c, 4)` | Direct function call |
| 343 | `0x720417` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x720417` | **INDIRECT** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x720417` | **INDIRECT** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x720417` | **INDIRECT** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x720417` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x720417` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x720417` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x72041c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x720424` | **CBRANCH** | `` | `(ram, 0x72042d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 352 | `0x720424` | **COPY** | `(unique, 0x100001b0, 4)` | `(ram, 0xc73cc0, 4)` | Direct copy/assignment of a value |
| 353 | `0x720424` | **COPY** | `(unique, 0x100001e0, 4)` | `(ram, 0xc73cc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x720426` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc73cc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 355 | `0x720427` | **COPY** | `(unique, 0x100001e4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x72042d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001b0, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x72042d` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x72042d` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x72042d` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x72042d` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x72042d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x72042d` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(unique, 0x100001dc, 4), (unique, 0x100001e0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x72042d` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 364 | `0x720432` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 365 | `0x720438` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc73cc4, 4)` | Signed integer less-than (<) |
| 366 | `0x720438` | **CBRANCH** | `` | `(ram, 0x720403, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x72043a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 368 | `0x72043a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000015f, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x72043a` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(unique, 0x10000168, 2), (ram, 0x8d5d68, 2), (ram, 0x8d5d...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x72043a` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(unique, 0x1000016e, 4), (ram, 0x8d5d6c, 4), (ram, 0x8d5d...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x72043a` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(unique, 0x10000172, 4), (ram, 0x8d5d70, 4), (ram, 0x8d5d...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x72043a` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(unique, 0x10000176, 2), (ram, 0x8d5d74, 2), (ram, 0x8d5d...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x72043a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x10000178, 4), (ram, 0xb72914, 4), (ram, 0xb729...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x72043a` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(unique, 0x1000017c, 4), (ram, 0xc73cc0, 4), (ram, 0xc73c...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x72043a` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(unique, 0x10000180, 4), (ram, 0xc73cc4, 4), (ram, 0xc73c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x72043e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 377 | `0x72043e` | **CBRANCH** | `` | `(ram, 0x7204ba, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x720440` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 379 | `0x720440` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x720440` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x720440` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x720440` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x720440` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x720440` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x720440` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x720440` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x720440` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 388 | `0x720444` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 389 | `0x720444` | **CBRANCH** | `` | `(ram, 0x7204b5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x720448` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x14, 4), (const, 0xac, 4)` | Integer multiplication |
| | | | | | |
| 391 | `0x72044e` | **PTRADD** | `(unique, 0x10000270, 4)` | `(unique, 0x10000133, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x72044e` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0xc78610, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x72044e` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x720454` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| 395 | `0x720454` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x720454` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x720454` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x720454` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x720454` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x720454` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x720454` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x720454` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x720454` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x720454` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x720454` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x720456` | **CBRANCH** | `` | `(ram, 0x7204b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 407 | `0x720456` | **COPY** | `(unique, 0x1000019c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 408 | `0x720456` | **COPY** | `(unique, 0x100001cc, 4)` | `(ram, 0xc73cc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x72045a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xac, 4)` | Integer multiplication |
| | | | | | |
| 410 | `0x720460` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 411 | `0x720460` | **PTRSUB** | `(unique, 0x1000013f, 4)` | `(const, 0x0, 4), (const, 0xc78688, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0x720460` | **INT_MULT** | `(unique, 0x10000143, 4)` | `(register, 0x18, 4), (const, 0x56, 4)` | Integer multiplication |
| 413 | `0x720460` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013f, 4), (unique, 0x10000143, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x720467` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000274, 4)` | Load value from memory address |
| 415 | `0x720467` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 416 | `0x720467` | **CAST** | `(unique, 0x10000274, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x72046b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000278, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 418 | `0x72046b` | **CBRANCH** | `` | `(ram, 0x7204b0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 419 | `0x72046b` | **COPY** | `(unique, 0x100001a0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 420 | `0x72046b` | **COPY** | `(unique, 0x100001d0, 4)` | `(ram, 0xc73cc0, 4)` | Direct copy/assignment of a value |
| 421 | `0x72046b` | **CAST** | `(unique, 0x10000278, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x72046d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000137, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 423 | `0x72046d` | **PTRSUB** | `(unique, 0x10000137, 4)` | `(const, 0x0, 4), (const, 0xc78610, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 424 | `0x720475` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71e080, 8), (register, 0xc, 4), (unique, 0x6800, 4)` | Direct function call |
| 425 | `0x720475` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x720475` | **INDIRECT** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x720475` | **INDIRECT** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x720475` | **INDIRECT** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x720475` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x720475` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x720475` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0x72047d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 433 | `0x72047f` | **CBRANCH** | `` | `(ram, 0x7204b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 434 | `0x72047f` | **COPY** | `(unique, 0x100001a4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 435 | `0x72047f` | **COPY** | `(unique, 0x100001d4, 4)` | `(ram, 0xc73cc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x720481` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 437 | `0x720486` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 438 | `0x720486` | **CBRANCH** | `` | `(ram, 0x72049f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x72048a` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | Integer subtraction |
| | | | | | |
| 440 | `0x72048c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer multiplication |
| | | | | | |
| 441 | `0x720492` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000027a, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 442 | `0x720492` | **CAST** | `(unique, 0x1000027a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x720495` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x72049b` | **COPY** | `(unique, 0x1000018c, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 445 | `0x72049b` | **COPY** | `(unique, 0x10000194, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x72049d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 447 | `0x72049d` | **CBRANCH** | `` | `(ram, 0x72049f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 448 | `0x72049d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 449 | `0x72049d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 450 | `0x72049d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 451 | `0x72049d` | **BRANCH** | `` | `(ram, 0x72049d, 1)` | Unconditional jump to target address |
| 452 | `0x72049d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x72049d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000190, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x72049d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000198, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x72049d` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x72049d` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x72049d` | **INDIRECT** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x72049d` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x72049d` | **INDIRECT** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x72049d` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x72049d` | **INDIRECT** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x72049d` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x72049d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x72049d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x72049d` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x72049d` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x72049d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 468 | `0x72049d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 469 | `0x72049d` | **COPY** | `(unique, 0x10000190, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 470 | `0x72049d` | **COPY** | `(unique, 0x10000198, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x72049f` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x72049f` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x72049f` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x72049f` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x72049f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x72049f` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 477 | `0x7204a1` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 478 | `0x7204aa` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffd5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 479 | `0x7204aa` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 480 | `0x7204aa` | **COPY** | `(unique, 0x100001d8, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x7204b0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 482 | `0x7204b0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x7204b0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x7204b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x7204b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001a0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x7204b0` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x7204b0` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x7204b0` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x7204b0` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x7204b0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x7204b0` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(unique, 0x100001cc, 4), (unique, 0x100001d0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x7204b0` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 493 | `0x7204b3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 494 | `0x7204b3` | **CBRANCH** | `` | `(ram, 0x720454, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x7204b5` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 496 | `0x7204b5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7204b5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7204b5` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7204b5` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7204b5` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7204b5` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7204b5` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7204b5` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7204b5` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 505 | `0x7204b8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 506 | `0x7204b8` | **CBRANCH** | `` | `(ram, 0x720440, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x7204ba` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7204ba` | **MULTIEQUAL** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4), (ram, 0x8d5d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7204ba` | **MULTIEQUAL** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4), (ram, 0x8d5d70, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7204ba` | **MULTIEQUAL** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2), (ram, 0x8d5d74, 2)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7204ba` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7204ba` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7204ba` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 514 | `0x7204bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 515 | `0x7204bf` | **COPY** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2)` | Direct copy/assignment of a value |
| 516 | `0x7204bf` | **COPY** | `(ram, 0x8d5d6c, 4)` | `(ram, 0x8d5d6c, 4)` | Direct copy/assignment of a value |
| 517 | `0x7204bf` | **COPY** | `(ram, 0x8d5d70, 4)` | `(ram, 0x8d5d70, 4)` | Direct copy/assignment of a value |
| 518 | `0x7204bf` | **COPY** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2)` | Direct copy/assignment of a value |
| 519 | `0x7204bf` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 520 | `0x7204bf` | **COPY** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4)` | Direct copy/assignment of a value |
| 521 | `0x7204bf` | **COPY** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LEFT** | Left bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |