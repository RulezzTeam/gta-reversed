# P-code Listing: `FUN_0041b980`

> **Function:** `FUN_0041b980` | **Entry:** `0x41b980` | **Total ops:** 230

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0044db00` | `0x44db00` | — | [method.md](../FUN_0044db00_0x44db00/method.md) | No |
| `FUN_0043c710` | `0x43c710` | — | [method.md](../FUN_0043c710_0x43c710/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| short * | short | — |
| undefined4 | undefined4 | — |
| float | float | — |
| ushort | ushort | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b993` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x41b996` | **CBRANCH** | `` | `(ram, 0x41b9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x41b99a` | **COPY** | `(unique, 0x10000029, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x41b9a0` | **MULTIEQUAL** | `(unique, 0x1000001d, 4)` | `(stack, 0x4, 4), (unique, 0x10000029, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x41b9bd` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x41b9bd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x41b9bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x41b9c4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000005d, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x41b9c4` | **INT_RIGHT** | `(unique, 0x1000005d, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x41b9cb` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 10 | `0x41b9cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 11 | `0x41b9cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x41b9cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x41b9ce` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x41b9ce` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 15 | `0x41b9ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000207, 4)` | Load value from memory address |
| 16 | `0x41b9ce` | **PTRSUB** | `(unique, 0x100001c7, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x41b9ce` | **CAST** | `(unique, 0x10000207, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x41b9d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x41b9d7` | **CBRANCH** | `` | `(ram, 0x41bc68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x41b9dd` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Integer addition |
| 21 | `0x41b9dd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x41b9dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x41b9e4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000005f, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x41b9e4` | **INT_RIGHT** | `(unique, 0x1000005f, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 25 | `0x41b9e8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 26 | `0x41b9e8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001cb, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 27 | `0x41b9e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000020f, 4)` | Load value from memory address |
| 28 | `0x41b9e8` | **PTRSUB** | `(unique, 0x100001cb, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x41b9e8` | **CAST** | `(unique, 0x1000020f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x41b9ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x41b9f1` | **CBRANCH** | `` | `(ram, 0x41bc67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x41b9f7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x41b9fc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x41ba01` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x41ba04` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x1000006d, 2)` | Zero-extend integer to a larger bit-width |
| 36 | `0x41ba04` | **INT_RIGHT** | `(unique, 0x1000006d, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 37 | `0x41ba07` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x41ba07` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001cf, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 39 | `0x41ba07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000213, 4)` | Load value from memory address |
| 40 | `0x41ba07` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 41 | `0x41ba07` | **PTRSUB** | `(unique, 0x100001cf, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x41ba07` | **CAST** | `(unique, 0x10000213, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 43 | `0x41ba07` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x41ba10` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x41ba15` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x41ba1a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 47 | `0x41ba1d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000077, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x41ba1d` | **INT_RIGHT** | `(unique, 0x10000077, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 49 | `0x41ba20` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 50 | `0x41ba20` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 51 | `0x41ba20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021b, 4)` | Load value from memory address |
| 52 | `0x41ba20` | **PTRSUB** | `(unique, 0x100001d3, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x41ba20` | **CAST** | `(unique, 0x1000021b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x41ba27` | **LOAD** | `(unique, 0x100001f7, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x41ba27` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 56 | `0x41ba27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x41ba27` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001f7, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 58 | `0x41ba2b` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 59 | `0x41ba2b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x41ba2f` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 61 | `0x41ba2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x41ba2f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 63 | `0x41ba2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x41ba37` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000227, 4), (const, 0x9, 4)` | Integer addition |
| 65 | `0x41ba37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x41ba37` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 67 | `0x41ba37` | **CAST** | `(unique, 0x10000227, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 68 | `0x41ba37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x41ba3b` | **INT2FLOAT** | `(unique, 0x100000a1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 70 | `0x41ba43` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 71 | `0x41ba43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x41ba43` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 73 | `0x41ba43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x41ba47` | **INT2FLOAT** | `(unique, 0x100000a5, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 75 | `0x41ba4f` | **LOAD** | `(unique, 0x100001f9, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x41ba4f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 77 | `0x41ba4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x41ba4f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001f9, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 79 | `0x41ba53` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x100000a5, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x41ba5c` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (unique, 0x100000a1, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x41ba62` | **INT2FLOAT** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 82 | `0x41ba6a` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x10000233, 4), (const, 0x9, 4)` | Integer addition |
| 83 | `0x41ba6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x41ba6a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 85 | `0x41ba6a` | **CAST** | `(unique, 0x10000233, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 86 | `0x41ba6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x41ba6e` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x1000009d, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x41ba74` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x10000095, 4), (unique, 0x100000a1, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x41ba7c` | **INT2FLOAT** | `(unique, 0x100000d1, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 90 | `0x41ba84` | **INT2FLOAT** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 91 | `0x41ba94` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000d5, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x41baa7` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000d1, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x41baaf` | **INT2FLOAT** | `(unique, 0x100000cd, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 94 | `0x41bab3` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000cd, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x41bab9` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000d1, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x41bac1` | **CALL** | `(unique, 0x1000023b, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 97 | `0x41bac1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x41bac1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000023b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x41bac6` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 100 | `0x41bac6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x41bac6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 102 | `0x41bac6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x41bad2` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(register, 0x4, 4)` | P-code operation |
| 104 | `0x41bad2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 105 | `0x41bae4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 106 | `0x41bae4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x41baf3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 108 | `0x41baf7` | **CALL** | `(unique, 0x10000249, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 109 | `0x41baf7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x41baf7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000249, 10)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x41bafc` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 112 | `0x41bafc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x41bafc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 114 | `0x41bafc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x41bb00` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 116 | `0x41bb00` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 117 | `0x41bb07` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(register, 0x0, 4)` | P-code operation |
| 118 | `0x41bb07` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 119 | `0x41bb0f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 120 | `0x41bb0f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x41bb15` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 122 | `0x41bb19` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x41bb19` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 124 | `0x41bb19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x41bb1d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 126 | `0x41bb1d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 127 | `0x41bb20` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 128 | `0x41bb20` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x41bb28` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000c1, 4)` | P-code operation |
| 130 | `0x41bb28` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x41bb2c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x41bb2c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 133 | `0x41bb2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x41bb34` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 135 | `0x41bb36` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 136 | `0x41bb36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x41bb36` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 138 | `0x41bb36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x41bb3a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 140 | `0x41bb41` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 141 | `0x41bb45` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x41bb4d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x41bb55` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 144 | `0x41bb55` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x41bb5d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000b1, 4)` | P-code operation |
| 146 | `0x41bb5d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x41bb65` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 148 | `0x41bb65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x41bb65` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 150 | `0x41bb65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x41bb69` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 152 | `0x41bb6b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 153 | `0x41bb6f` | **INT2FLOAT** | `(unique, 0x10000105, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 154 | `0x41bb73` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x10000105, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x41bb7d` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4), (unique, 0x10000091, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x41bb85` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x1000025f, 4), (const, 0x9, 4)` | Integer addition |
| 157 | `0x41bb85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x41bb85` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 159 | `0x41bb85` | **CAST** | `(unique, 0x1000025f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 160 | `0x41bb85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x41bb89` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000e9, 4)` | Floating-point addition |
| | | | | | |
| 162 | `0x41bb8f` | **INT2FLOAT** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 163 | `0x41bb93` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000129, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x41bba1` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000081, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x41bba5` | **LOAD** | `(unique, 0x100001fb, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x41bba5` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 167 | `0x41bba5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x41bba5` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001fb, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 169 | `0x41bba9` | **FLOAT_SUB** | `(unique, 0x10000115, 4)` | `(unique, 0x1000010d, 4), (unique, 0x1000011d, 4)` | Floating-point subtraction |
| | | | | | |
| 170 | `0x41bbaf` | **INT2FLOAT** | `(unique, 0x10000155, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 171 | `0x41bbb7` | **INT2FLOAT** | `(unique, 0x10000189, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 172 | `0x41bbbb` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000267, 4), (const, 0x9, 4)` | Integer addition |
| 173 | `0x41bbbb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x41bbbb` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 175 | `0x41bbbb` | **CAST** | `(unique, 0x10000267, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 176 | `0x41bbbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x41bbc3` | **LOAD** | `(unique, 0x100001fd, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x41bbc3` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 179 | `0x41bbc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x41bbc3` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001fd, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 181 | `0x41bbc7` | **INT2FLOAT** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 182 | `0x41bbcf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x41bbd3` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x1000015d, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x41bbd9` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000155, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x41bbdf` | **INT2FLOAT** | `(unique, 0x10000151, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 186 | `0x41bbe7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x41bbeb` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(unique, 0x10000151, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x41bbf1` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0x10000149, 4), (unique, 0x10000155, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x41bbf7` | **INT2FLOAT** | `(unique, 0x1000019d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 190 | `0x41bbff` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0x1000019d, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x41bc05` | **FLOAT_MULT** | `(unique, 0x10000169, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000189, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x41bc0b` | **INT2FLOAT** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 193 | `0x41bc0f` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000185, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x41bc15` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0x1000017d, 4), (unique, 0x10000189, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x41bc20` | **CALL** | `` | `(ram, 0x43c710, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 196 | `0x41bc20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x41bc20` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x41bc20` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x41bc20` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x41bc20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000f1, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x41bc20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000115, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x41bc20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x41bc33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 204 | `0x41bc33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x41bc33` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x41bc33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x41bc33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x41bc33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x41bc33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x41bc33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x41bc38` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 212 | `0x41bc38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 213 | `0x41bc38` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x41bc38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x41bc5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 216 | `0x41bc5f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x41bc5f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x41bc5f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x41bc5f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x41bc5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x41bc5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x41bc5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x41bc64` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 224 | `0x41bc64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 225 | `0x41bc64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x41bc64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x41bc68` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x41bc6d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 229 | `0x41bc6d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |