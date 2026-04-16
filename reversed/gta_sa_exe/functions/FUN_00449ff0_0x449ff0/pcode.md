# P-code Listing: `FUN_00449ff0`

> **Function:** `FUN_00449ff0` | **Entry:** `0x449ff0` | **Total ops:** 136

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x449ffd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x449ffd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x44a009` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x44a009` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x44a009` | **COPY** | `(unique, 0x100002a3, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x44a010` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x44a012` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x44a012` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x44a01b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x44a01b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x44a020` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x44a020` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x44a023` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xffda4fee, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x44a029` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x44a029` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x44a031` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x44a037` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x100002d3, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x44a037` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x4bda12f7, 8)` | Integer multiplication |
| 18 | `0x44a037` | **CAST** | `(unique, 0x100002d3, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x44a03b` | **INT_ADD** | `(unique, 0x100001e5, 1)` | `(unique, 0x10000260, 1), (unique, 0x10000261, 1)` | Integer addition |
| 20 | `0x44a03b` | **INT_SDIV** | `(unique, 0x10000258, 4)` | `(unique, 0x100002d7, 4), (const, 0xd8, 4)` | Signed integer division |
| 21 | `0x44a03b` | **CAST** | `(unique, 0x100002d7, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x44a03e` | **FLOAT_MULT** | `(unique, 0x1000018c, 4)` | `(unique, 0xa900, 4), (unique, 0x100001a4, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x44a04a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x44a04a` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x44a04d` | **INT_SUB** | `(register, 0x8, 1)` | `(unique, 0x100001e5, 1), (unique, 0x10000250, 1)` | Integer subtraction |
| | | | | | |
| 26 | `0x44a04f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x44a051` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4), (unique, 0x100001a4, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x44a055` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x44a063` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x1000018c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x44a069` | **FLOAT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x10000180, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x44a06f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x44a06f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x44a072` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x44a072` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x44a075` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x44a075` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x44a078` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x44a080` | **FLOAT_MULT** | `(unique, 0x1000013c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000154, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x44a086` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0xa900, 4), (unique, 0x10000154, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x44a090` | **FLOAT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x1000013c, 4), (unique, 0x100000c4, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x44a098` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000130, 4), (unique, 0x100000ec, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x44a09e` | **COPY** | `(unique, 0x10000054, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x44a0a0` | **CBRANCH** | `` | `(ram, 0x44a164, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x44a0a9` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 45 | `0x44a0af` | **BRANCH** | `` | `(ram, 0x44a0b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x44a0b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x44a0b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x44a0b5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x44a0b5` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000094, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x44a0b5` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x44a0b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x44a0b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x44a0b8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 54 | `0x44a0b9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffe64, 4)` | Integer addition |
| | | | | | |
| 55 | `0x44a0be` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 56 | `0x44a0be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 57 | `0x44a0be` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 58 | `0x44a0be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x44a0be` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x44a0c6` | **CBRANCH** | `` | `(ram, 0x44a15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x44a0c6` | **COPY** | `(unique, 0x100002a7, 4)` | `(unique, 0x10000058, 4)` | Direct copy/assignment of a value |
| 62 | `0x44a0c6` | **COPY** | `(unique, 0x100002b7, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x44a0cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a3, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x44a0ce` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 65 | `0x44a0ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x44a0d0` | **CBRANCH** | `` | `(ram, 0x44a15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 67 | `0x44a0d0` | **COPY** | `(unique, 0x100002ab, 4)` | `(unique, 0x10000058, 4)` | Direct copy/assignment of a value |
| 68 | `0x44a0d0` | **COPY** | `(unique, 0x100002bb, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x44a0d6` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(register, 0x4, 4), (const, 0x147, 4)` | Integer addition |
| 70 | `0x44a0d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x44a0d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x100002e7, 1)` | Integer equality comparison (==) |
| 72 | `0x44a0d6` | **SUBPIECE** | `(unique, 0x10000250, 1)` | `(unique, 0x10000297, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0x44a0d6` | **SUBPIECE** | `(unique, 0x10000260, 1)` | `(unique, 0x10000258, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x44a0d6` | **SUBPIECE** | `(unique, 0x10000261, 1)` | `(unique, 0x1000029f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 75 | `0x44a0d6` | **INT_SRIGHT** | `(unique, 0x10000297, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 76 | `0x44a0d6` | **INT_SRIGHT** | `(unique, 0x1000029f, 4)` | `(unique, 0x100002db, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 77 | `0x44a0d6` | **CAST** | `(unique, 0x100002db, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 78 | `0x44a0d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| 79 | `0x44a0d6` | **CAST** | `(unique, 0x100002e7, 1)` | `(register, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x44a0dc` | **CBRANCH** | `` | `(ram, 0x44a15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 81 | `0x44a0dc` | **COPY** | `(unique, 0x100002af, 4)` | `(unique, 0x10000058, 4)` | Direct copy/assignment of a value |
| 82 | `0x44a0dc` | **COPY** | `(unique, 0x100002bf, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x44a0de` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x44a0de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x44a0de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x44a0e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x44a0e3` | **CBRANCH** | `` | `(ram, 0x44a0ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x44a0e5` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 89 | `0x44a0e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x44a0e8` | **BRANCH** | `` | `(ram, 0x44a0ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x44a0ea` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x44a0ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x44a0ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x44a0f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x44a0f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x44a0f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 97 | `0x44a0f6` | **FLOAT_SUB** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001c8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 98 | `0x44a0fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x44a0fc` | **FLOAT_SUB** | `(unique, 0x10000227, 4)` | `(unique, 0x10000118, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 100 | `0x44a0fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x44a101` | **FLOAT_MULT** | `(unique, 0x1000021f, 4)` | `(unique, 0x10000227, 4), (unique, 0x10000227, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x44a105` | **FLOAT_MULT** | `(unique, 0x100001ff, 4)` | `(unique, 0x100001eb, 4), (unique, 0x100001eb, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x44a107` | **FLOAT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x100001ff, 4), (unique, 0x1000021f, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x44a109` | **FLOAT_SQRT** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000203, 4)` | Floating-point square root |
| | | | | | |
| 105 | `0x44a113` | **CBRANCH** | `` | `(ram, 0x44a152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x44a119` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000058, 4), (unique, 0x1000020b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 107 | `0x44a124` | **CBRANCH** | `` | `(ram, 0x44a12e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x44a12a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 109 | `0x44a12a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x44a12c` | **BRANCH** | `` | `(ram, 0x44a154, 1)` | Unconditional jump to target address |
| 111 | `0x44a12c` | **COPY** | `(unique, 0x100002cf, 4)` | `(unique, 0x10000058, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x44a12e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 113 | `0x44a12e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x44a131` | **CBRANCH** | `` | `(ram, 0x44a142, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x44a137` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000020b, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point less-than |
| | | | | | |
| 116 | `0x44a140` | **CBRANCH** | `` | `(ram, 0x44a15b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x44a140` | **COPY** | `(unique, 0x100002c7, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x44a146` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x4, 4)` | Store value to memory address |
| 119 | `0x44a146` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x44a150` | **BRANCH** | `` | `(ram, 0x44a15b, 1)` | Unconditional jump to target address |
| 121 | `0x44a150` | **COPY** | `(unique, 0x100002cb, 4)` | `(unique, 0x1000020b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x44a154` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x44a154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002cf, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x44a158` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 125 | `0x44a158` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x44a158` | **COPY** | `(unique, 0x100002b3, 4)` | `(unique, 0x1000020b, 4)` | Direct copy/assignment of a value |
| 127 | `0x44a158` | **COPY** | `(unique, 0x100002c3, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x44a15b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x44a15b` | **MULTIEQUAL** | `(unique, 0x10000094, 4)` | `(unique, 0x100002a7, 4), (unique, 0x100002ab, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x44a15b` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x44a15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002b7, 4), (unique, 0x100002bb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x44a15d` | **CBRANCH** | `` | `(ram, 0x44a0b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x44a164` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x44a16c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 135 | `0x44a16c` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SDIV** | Signed integer division |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |