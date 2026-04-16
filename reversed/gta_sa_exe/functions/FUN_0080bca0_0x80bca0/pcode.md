# P-code Listing: `FUN_0080bca0`

> **Function:** `FUN_0080bca0` | **Entry:** `0x80bca0` | **Total ops:** 182

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080bca0` | `0x80bca0` | — | [method.md](../FUN_0080bca0_0x80bca0/method.md) | No |
| `FUN_0080b910` | `0x80b910` | — | [method.md](../FUN_0080b910_0x80b910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80bca0` | **COPY** | `(unique, 0x100002b9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x80bca3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x80bcab` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x80bcad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x80bcaf` | **CBRANCH** | `` | `(ram, 0x80be54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x80bcaf` | **COPY** | `(unique, 0x100002bd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x80bcbb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 7 | `0x80bcbb` | **CBRANCH** | `` | `(ram, 0x80bd67, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x80bcc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002c5, 4), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x80bcc7` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x80bcc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x80bcc7` | **CAST** | `(unique, 0x100002c5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x80bcca` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x80bcca` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x80bccc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x80bccc` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x80bccc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x80bccf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x80bccf` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x80bccf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x80bcd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x80bcd2` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x80bcd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x80bcd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x80bcd5` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x80bcd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x80bcd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x80bcd8` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x80bcd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x80bcdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x80bcde` | **BRANCH** | `` | `(ram, 0x80bce4, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x80bce4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x80bce4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x80bce4` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x80bce4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x80bcec` | **INT_SUB** | `(unique, 0x10000244, 1)` | `(unique, 0x10000246, 1), (unique, 0x10000248, 1)` | Integer subtraction |
| | | | | | |
| 36 | `0x80bcf0` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 37 | `0x80bcf3` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000244, 1), (const, 0x7, 1)` | Integer addition |
| | | | | | |
| 38 | `0x80bcf6` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x80bcf6` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 40 | `0x80bcf9` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 41 | `0x80bcf9` | **INT_LEFT** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0xa4500, 1)` | Left bit shift |
| 42 | `0x80bcf9` | **SUBPIECE** | `(unique, 0x10000246, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x80bcf9` | **SUBPIECE** | `(unique, 0x10000248, 1)` | `(ram, 0x8e26e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x80bcfb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002b9, 4)` | Load value from memory address |
| 45 | `0x80bcfb` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 46 | `0x80bd03` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 47 | `0x80bd06` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x80bd06` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 49 | `0x80bd09` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 50 | `0x80bd09` | **INT_LEFT** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 51 | `0x80bd0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x80bd0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x80bd0b` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 54 | `0x80bd0e` | **PIECE** | `(stack, 0x8, 2)` | `(register, 0x8, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 55 | `0x80bd14` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 56 | `0x80bd16` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0x80bd16` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 58 | `0x80bd19` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 59 | `0x80bd19` | **INT_LEFT** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 60 | `0x80bd1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x80bd1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x80bd1b` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 63 | `0x80bd1e` | **PIECE** | `(stack, 0x8, 3)` | `(register, 0x8, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 64 | `0x80bd24` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x1000002a, 1), (const, 0x1, 1)` | Bitwise AND |
| 65 | `0x80bd24` | **SUBPIECE** | `(unique, 0x1000002a, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 66 | `0x80bd27` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 67 | `0x80bd27` | **INT_LEFT** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 68 | `0x80bd29` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x80bd29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x80bd2c` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 71 | `0x80bd2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x80bd31` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 73 | `0x80bd32` | **PIECE** | `(unique, 0x100002c9, 4)` | `(register, 0x8, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| 74 | `0x80bd32` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x80bd37` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x80bd3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80bca0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 77 | `0x80bd3d` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x80bd3d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x80bd3d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x80bd45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x80bd47` | **CBRANCH** | `` | `(ram, 0x80bd54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x80bd4c` | **CALL** | `` | `(ram, 0x80b910, 8), (stack, 0x4, 4), (stack, 0x4, 4), (re...` | Direct function call |
| 83 | `0x80bd4c` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x80bd4c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x80bd4c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x80bd54` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 87 | `0x80bd54` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x80bd54` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x80bd55` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x80bd5b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 91 | `0x80bd5b` | **CBRANCH** | `` | `(ram, 0x80bce0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x80bd5f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x80bd66` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 94 | `0x80bd66` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x80bd67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x80bd67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x80bd6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x80bd6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x80bd6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x80bd6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x80bd70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x80bd70` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x80bd75` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x80bd79` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x80bd7b` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000d0, 4)` | Floating-point addition |
| | | | | | |
| 106 | `0x80bd7f` | **FLOAT_MULT** | `(unique, 0x10000100, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x80bd81` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x10000100, 4), (unique, 0x100000c8, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x80bd85` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x80bd87` | **FLOAT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000080, 4), (unique, 0x100000bc, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x80bd89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 111 | `0x80bd89` | **FLOAT_DIV** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000084, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 112 | `0x80bd8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x80bd8b` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (unique, 0x1000008c, 4)` | Floating-point subtraction |
| 114 | `0x80bd8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x80bd96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 116 | `0x80bd96` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x80bd96` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x80bd99` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000090, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 119 | `0x80bda4` | **CBRANCH** | `` | `(ram, 0x80bda9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x80bda6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x80bda6` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x80bda6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x80bda9` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x80bdb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 125 | `0x80bdb1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 126 | `0x80bdb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x80bdb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x80bdb3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 129 | `0x80bdbc` | **INT2FLOAT** | `(unique, 0x10000168, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 130 | `0x80bdc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x80bdc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x80bdc0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 133 | `0x80bdc9` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0x10000168, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x80bdcf` | **INT2FLOAT** | `(unique, 0x100001b8, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 135 | `0x80bdd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x80bdd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x80bdd3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 138 | `0x80bdda` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(unique, 0x100001b8, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x80bde0` | **INT2FLOAT** | `(unique, 0x100001e0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 140 | `0x80bdea` | **FLOAT_MULT** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001e0, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x80bdf0` | **INT2FLOAT** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 142 | `0x80bdf4` | **FLOAT_MULT** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001ec, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x80be00` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0x10000130, 4), (const, 0x3f02660d, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x80be08` | **FLOAT_MULT** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001c0, 4), (const, 0x3e46de6b, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x80be14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 146 | `0x80be14` | **FLOAT_MULT** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000148, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x80be1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 148 | `0x80be1a` | **FLOAT_MULT** | `(unique, 0x10000190, 4)` | `(unique, 0x10000170, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x80be20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 150 | `0x80be20` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001d8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x80be26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 152 | `0x80be26` | **FLOAT_MULT** | `(unique, 0x10000224, 4)` | `(unique, 0x100001e8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x80be2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x80be2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x80be2f` | **FLOAT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0xa900, 4), (unique, 0x1000015c, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x80be33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 157 | `0x80be33` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x80be33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x80be36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x80be36` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x80be39` | **FLOAT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0xa900, 4), (unique, 0x10000190, 4)` | Floating-point addition |
| | | | | | |
| 162 | `0x80be3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 163 | `0x80be3b` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x80be3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x80be3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x80be3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x80be41` | **FLOAT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0xa900, 4), (unique, 0x100001f4, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x80be43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 169 | `0x80be43` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x80be43` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x80be4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x80be4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x80be4d` | **FLOAT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000224, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x80be51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 175 | `0x80be51` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x80be51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x80be51` | **COPY** | `(unique, 0x100002c1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x80be54` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002bd, 4), (unique, 0x100002c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x80be54` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x80be59` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 181 | `0x80be59` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **LOAD** | Load value from memory address |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |