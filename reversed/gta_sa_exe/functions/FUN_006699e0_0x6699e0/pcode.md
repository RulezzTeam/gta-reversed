# P-code Listing: `FUN_006699e0`

> **Function:** `FUN_006699e0` | **Entry:** `0x6699e0` | **Total ops:** 335

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| short | short | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6699e0` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x6699e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6699e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6699e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 4 | `0x6699ed` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 5 | `0x6699ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6699ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6699f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x6699f4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6699f9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 10 | `0x6699f9` | **CBRANCH** | `` | `(ram, 0x669c3b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6699ff` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x669a05` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 13 | `0x669a05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x669a05` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x669a05` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x669a05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x669a08` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 18 | `0x669a08` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x669a08` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 20 | `0x669a08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 21 | `0x669a08` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x669a0c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x669a0f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x669a0f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000146, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 25 | `0x669a0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001fb, 4)` | Load value from memory address |
| 26 | `0x669a0f` | **PTRSUB** | `(unique, 0x10000146, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x669a0f` | **CAST** | `(unique, 0x100001fb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x669a16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x669a1c` | **CBRANCH** | `` | `(ram, 0x669a8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x669a1e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 31 | `0x669a21` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x669a24` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 33 | `0x669a26` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x669a26` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x669a26` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x669a26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x669a2e` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 38 | `0x669a2e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x669a2e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x669a2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x669a32` | **INT2FLOAT** | `(unique, 0x10000028, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 42 | `0x669a36` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 43 | `0x669a36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x669a36` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x669a36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x669a3a` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0x10000028, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x669a48` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 48 | `0x669a50` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 49 | `0x669a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x669a50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x669a53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x669a58` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000038, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x669a62` | **INT2FLOAT** | `(unique, 0x10000044, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 54 | `0x669a66` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x10000044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x669a70` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 56 | `0x669a70` | **CBRANCH** | `` | `(ram, 0x669a8f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x669a79` | **INT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 58 | `0x669a79` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x669a79` | **PTRADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x17200, 4), (unique, 0x10000162, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 60 | `0x669a79` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x669a7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 62 | `0x669a83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 63 | `0x669a83` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x669a8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 65 | `0x669a8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x669a8d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 67 | `0x669a8d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 68 | `0x669a8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 69 | `0x669a8f` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 70 | `0x669a8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x669a8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x669a92` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 73 | `0x669a92` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 74 | `0x669a92` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 75 | `0x669a92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 76 | `0x669a92` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x669a96` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x669a99` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 79 | `0x669a99` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 80 | `0x669a99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021b, 4)` | Load value from memory address |
| 81 | `0x669a99` | **PTRSUB** | `(unique, 0x1000014a, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x669a99` | **CAST** | `(unique, 0x1000021b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x669aa0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x669aa6` | **CBRANCH** | `` | `(ram, 0x669b19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x669aa8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 86 | `0x669aab` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 87 | `0x669aae` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 88 | `0x669ab0` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x669ab0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x669ab0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 91 | `0x669ab0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x669ab8` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 93 | `0x669ab8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x669ab8` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x669ab8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x669abc` | **INT2FLOAT** | `(unique, 0x10000058, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 97 | `0x669ac0` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 98 | `0x669ac0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x669ac0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 100 | `0x669ac0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x669ac4` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000058, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x669ad2` | **INT2FLOAT** | `(unique, 0x10000068, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 103 | `0x669ada` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 104 | `0x669ada` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x669ada` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x669add` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x669ae2` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000068, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x669aec` | **INT2FLOAT** | `(unique, 0x10000074, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 109 | `0x669af0` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000074, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x669afa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 111 | `0x669afa` | **CBRANCH** | `` | `(ram, 0x669b19, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x669b03` | **INT_MULT** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 113 | `0x669b03` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000176, 4), (const, 0x1, 4)` | Integer addition |
| 114 | `0x669b03` | **PTRADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x17200, 4), (unique, 0x1000017a, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 115 | `0x669b03` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x669b07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 117 | `0x669b0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 118 | `0x669b0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x669b14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 120 | `0x669b14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x669b17` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 122 | `0x669b17` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 123 | `0x669b17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 124 | `0x669b19` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 125 | `0x669b19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x669b19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x669b1c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 128 | `0x669b1c` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 129 | `0x669b1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 130 | `0x669b1c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x669b1f` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x669b22` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 133 | `0x669b22` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 134 | `0x669b22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023b, 4)` | Load value from memory address |
| 135 | `0x669b22` | **PTRSUB** | `(unique, 0x1000014e, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x669b22` | **CAST** | `(unique, 0x1000023b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x669b29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x669b2f` | **CBRANCH** | `` | `(ram, 0x669ba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x669b31` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 140 | `0x669b34` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 141 | `0x669b37` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 142 | `0x669b39` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 143 | `0x669b39` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x669b39` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 145 | `0x669b39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x669b41` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 147 | `0x669b41` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x669b41` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 149 | `0x669b41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x669b45` | **INT2FLOAT** | `(unique, 0x10000088, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 151 | `0x669b49` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 152 | `0x669b49` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x669b49` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 154 | `0x669b49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x669b4d` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000088, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x669b5b` | **INT2FLOAT** | `(unique, 0x10000098, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 157 | `0x669b63` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 158 | `0x669b63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x669b63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x669b66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x669b6b` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x10000098, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x669b75` | **INT2FLOAT** | `(unique, 0x100000a4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 163 | `0x669b79` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000a4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x669b83` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 165 | `0x669b83` | **CBRANCH** | `` | `(ram, 0x669ba2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x669b8c` | **INT_MULT** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 167 | `0x669b8c` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x1000018e, 4), (const, 0x1, 4)` | Integer addition |
| 168 | `0x669b8c` | **PTRADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (unique, 0x10000192, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 169 | `0x669b8c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x669b90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 171 | `0x669b96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 172 | `0x669b96` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x669b9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 174 | `0x669b9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x669ba0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 176 | `0x669ba0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x669ba0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 178 | `0x669ba2` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 179 | `0x669ba2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x669ba2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x669ba5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 182 | `0x669ba5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 183 | `0x669ba5` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 184 | `0x669ba5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 185 | `0x669ba5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x669ba9` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 187 | `0x669bac` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 188 | `0x669bac` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000152, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 189 | `0x669bac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000025b, 4)` | Load value from memory address |
| 190 | `0x669bac` | **PTRSUB** | `(unique, 0x10000152, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x669bac` | **CAST** | `(unique, 0x1000025b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x669bb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x669bb9` | **CBRANCH** | `` | `(ram, 0x669c2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x669bbb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 195 | `0x669bbe` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 196 | `0x669bc1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 197 | `0x669bc3` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 198 | `0x669bc3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x669bc3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 200 | `0x669bc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x669bcb` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 202 | `0x669bcb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x669bcb` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 204 | `0x669bcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x669bcf` | **INT2FLOAT** | `(unique, 0x100000b8, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 206 | `0x669bd3` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 207 | `0x669bd3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x669bd3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 209 | `0x669bd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x669bd7` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b8, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x669be5` | **INT2FLOAT** | `(unique, 0x100000c8, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 212 | `0x669bed` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 213 | `0x669bed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x669bed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x669bf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 216 | `0x669bf5` | **FLOAT_MULT** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c8, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x669bff` | **INT2FLOAT** | `(unique, 0x100000d4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 218 | `0x669c03` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000d4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x669c0d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 220 | `0x669c0d` | **CBRANCH** | `` | `(ram, 0x669c2c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x669c16` | **INT_MULT** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 222 | `0x669c16` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001a6, 4), (const, 0x1, 4)` | Integer addition |
| 223 | `0x669c16` | **PTRADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (unique, 0x100001aa, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 224 | `0x669c16` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x669c1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 226 | `0x669c20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 227 | `0x669c20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x669c27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 229 | `0x669c27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x669c2a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 231 | `0x669c2a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 232 | `0x669c2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 233 | `0x669c2c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 234 | `0x669c2f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 235 | `0x669c34` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 236 | `0x669c34` | **CBRANCH** | `` | `(ram, 0x669a05, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x669c3d` | **INT_SLESS** | `(unique, 0x10000141, 1)` | `(unique, 0x10000142, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 238 | `0x669c3d` | **CBRANCH** | `` | `(ram, 0x669cd6, 1), (unique, 0x10000141, 1)` | Conditional branch based on boolean condition |
| 239 | `0x669c3d` | **MULTIEQUAL** | `(unique, 0x10000142, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x669c43` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 241 | `0x669c43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x669c43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x669c46` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 244 | `0x669c46` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x10000142, 4), (const, 0x4, 4)` | Integer multiplication |
| 245 | `0x669c46` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 246 | `0x669c46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 247 | `0x669c46` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x669c4a` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 249 | `0x669c4d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 250 | `0x669c4d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000156, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 251 | `0x669c4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000027b, 4)` | Load value from memory address |
| 252 | `0x669c4d` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x669c4d` | **CAST** | `(unique, 0x1000027b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x669c54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x669c5a` | **CBRANCH** | `` | `(ram, 0x669ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x669c5c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 257 | `0x669c5f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 258 | `0x669c62` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 259 | `0x669c64` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 260 | `0x669c64` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x669c64` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 262 | `0x669c64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x669c6c` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 264 | `0x669c6c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x669c6c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 266 | `0x669c6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x669c70` | **INT2FLOAT** | `(unique, 0x100000f0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 268 | `0x669c74` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 269 | `0x669c74` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x669c74` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 271 | `0x669c74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x669c78` | **FLOAT_MULT** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000f0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x669c86` | **INT2FLOAT** | `(unique, 0x10000100, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 274 | `0x669c8e` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 275 | `0x669c8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x669c8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x669c91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 278 | `0x669c96` | **FLOAT_MULT** | `(unique, 0x100000fc, 4)` | `(unique, 0x10000100, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x669ca0` | **INT2FLOAT** | `(unique, 0x1000010c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 280 | `0x669ca4` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x1000010c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x669cae` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 282 | `0x669cae` | **CBRANCH** | `` | `(ram, 0x669ccd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x669cb7` | **INT_MULT** | `(unique, 0x100001be, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 284 | `0x669cb7` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001be, 4), (const, 0x1, 4)` | Integer addition |
| 285 | `0x669cb7` | **PTRADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4), (unique, 0x100001c2, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 286 | `0x669cb7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x669cbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 288 | `0x669cc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 289 | `0x669cc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x669cc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 291 | `0x669cc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x669ccb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 293 | `0x669ccb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 294 | `0x669ccb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 295 | `0x669ccd` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000142, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 296 | `0x669cd6` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 297 | `0x669cd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x669cd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x669cd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 300 | `0x669cde` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 301 | `0x669cde` | **CBRANCH** | `` | `(ram, 0x669d00, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x669ce3` | **INT_MULT** | `(unique, 0x100001d6, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 303 | `0x669ce3` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x100001d6, 4), (const, 0x1, 4)` | Integer addition |
| 304 | `0x669ce3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100001da, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x669ce7` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 306 | `0x669ce7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x669cea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 308 | `0x669cec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 309 | `0x669cee` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 310 | `0x669cee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x669cee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x669cf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 313 | `0x669cf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x669cf4` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 315 | `0x669cf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x669cf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x669cf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 318 | `0x669cf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x669cfa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 320 | `0x669cfa` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 321 | `0x669cfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 322 | `0x669cfe` | **BRANCH** | `` | `(ram, 0x669d02, 1)` | Unconditional jump to target address |
| | | | | | |
| 323 | `0x669d02` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 324 | `0x669d02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x669d02` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18900, 1)` | Zero-extend integer to a larger bit-width |
| 326 | `0x669d02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x669d08` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 328 | `0x669d0a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 329 | `0x669d0f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 330 | `0x669d12` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 331 | `0x669d15` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 332 | `0x669d15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 333 | `0x669d15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x669d1c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |