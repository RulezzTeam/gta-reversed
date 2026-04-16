# P-code Listing: `FUN_00858ca0`

> **Function:** `FUN_00858ca0` | **Entry:** `0x858ca0` | **Total ops:** 153

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x3f1999` | — | — | No |
| `?` | `(const, 0x2, 4)` | — | — | No |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7d400, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| uint * | uint | — |
| int * | int | — |
| char * | char | — |
| undefined2 | undefined2 | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| undefined * | undefined | — |
| undefined3 | undefined3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x858ca0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1 | `0x858ca0` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 2 | `0x858ca0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 3 | `0x858ca0` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x858ca0` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x858ca2` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6 | `0x858ca2` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 7 | `0x858ca2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 8 | `0x858ca2` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x858ca5` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x9, 1)` | Integer addition |
| 10 | `0x858ca5` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000002b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x858ca5` | **PIECE** | `(unique, 0x1000005b, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 12 | `0x858ca5` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x1000002f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x858ca5` | **INT_RIGHT** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000053, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x858ca5` | **INT_RIGHT** | `(unique, 0x1000002f, 4)` | `(unique, 0x10000057, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x858ca5` | **CAST** | `(unique, 0x10000053, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 16 | `0x858ca5` | **CAST** | `(unique, 0x10000057, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 17 | `0x858ca5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x858ca7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x858ca8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x3d, 4)` | Integer addition |
| 20 | `0x858ca8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x858ca8` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 22 | `0x858ca8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 23 | `0x858ca8` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x10000063, 4)` | Integer subtraction |
| 24 | `0x858ca8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 25 | `0x858ca8` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x858ca8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| 27 | `0x858ca8` | **CAST** | `(unique, 0x10000063, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x858cac` | **SUBPIECE** | `(register, 0x1e, 2)` | `(unique, 0x10000033, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x858cac` | **PIECE** | `(unique, 0x1000006b, 4)` | `(register, 0x1e, 2), (const, 0x3333, 2)` | Concatenate two values into a larger one |
| 30 | `0x858cac` | **INT_RIGHT** | `(unique, 0x10000033, 4)` | `(unique, 0x10000067, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x858cac` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 32 | `0x858cac` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x858cb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 34 | `0x858cb2` | **INT_XOR** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 35 | `0x858cb2` | **CAST** | `(unique, 0x1000006f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 36 | `0x858cb2` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x858cb4` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 38 | `0x858cb4` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 39 | `0x858cb4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 40 | `0x858cb4` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x858cb8` | **TRUNC** | `(unique, 0xa300, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 42 | `0x858cb8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 43 | `0x858cb8` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x858cbc` | **TRUNC** | `(unique, 0xa300, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 45 | `0x858cbc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 46 | `0x858cbc` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x858cc0` | **TRUNC** | `(unique, 0xa300, 4)` | `(register, 0x1120, 10)` | P-code operation |
| 48 | `0x858cc0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 49 | `0x858cc0` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x858cc7` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 51 | `0x858cc7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x102, 2)` | Store value to memory address |
| 52 | `0x858cc7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100000...` | Store value to memory address |
| 53 | `0x858cc7` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x3f1999, 8)` | Direct function call |
| 54 | `0x858cc7` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x858cc7` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x858cc7` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x858cc7` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x858cc7` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 59 | `0x858cc7` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 60 | `0x858cc7` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000037, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x858cc7` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0x858ccf, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x858cc7` | **INT_RIGHT** | `(unique, 0x10000037, 8)` | `(unique, 0x10000083, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x858cc7` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| 64 | `0x858cc7` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| 65 | `0x858cc7` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| 66 | `0x858cc7` | **CAST** | `(unique, 0x10000083, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x858cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 68 | `0x858cd0` | **INT_XOR** | `(unique, 0x1000008b, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 69 | `0x858cd0` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x858cd2` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x1000008f, 4), (const, 0x3916feb5, 4)` | Integer addition |
| 71 | `0x858cd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x858cd2` | **INT_XOR** | `(register, 0x1c, 4)` | `(unique, 0x10000097, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 73 | `0x858cd2` | **CAST** | `(unique, 0x1000008f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 74 | `0x858cd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| 75 | `0x858cd2` | **CAST** | `(unique, 0x10000097, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x858cd8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 77 | `0x858cda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 78 | `0x858cda` | **INT_AND** | `(unique, 0x1000009b, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 79 | `0x858cda` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x858cdc` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 81 | `0x858cdc` | **CALLOTHER** | `` | `(const, 0x2, 4), (unique, 0x14800, 4), (register, 0x8, 2)` | Special/user-defined call (intrinsic, syscall, ... |
| 82 | `0x858cdc` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 83 | `0x858cdd` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009f, 4), (const, 0x8c00003a, 4)` | Integer addition |
| 84 | `0x858cdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x858cdd` | **INT_ADD** | `(unique, 0x48500, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer addition |
| 86 | `0x858cdd` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 87 | `0x858cdd` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000003f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x858cdd` | **PIECE** | `(unique, 0x100000af, 4)` | `(register, 0x1, 3), (unique, 0x48500, 1)` | Concatenate two values into a larger one |
| 89 | `0x858cdd` | **INT_RIGHT** | `(unique, 0x1000003f, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x858cdd` | **CAST** | `(unique, 0x1000009f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 91 | `0x858cdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| 92 | `0x858cdd` | **CAST** | `(unique, 0x100000a7, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| 93 | `0x858cdd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x858ce3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 95 | `0x858ce4` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 96 | `0x858ce4` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (unique, 0x48500, 1)` | Integer addition |
| 97 | `0x858ce4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 98 | `0x858ce6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x858ce6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b3, 4), (register, 0x...` | Store value to memory address |
| 100 | `0x858ce6` | **CAST** | `(unique, 0x100000b3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x858ce8` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 102 | `0x858ce8` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (unique, 0x48500, 1)` | Integer addition |
| 103 | `0x858ce8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 104 | `0x858cea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 105 | `0x858cea` | **INT_SRIGHT** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (const, 0xa, 4)` | Signed (arithmetic) right bit shift |
| 106 | `0x858cea` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 107 | `0x858ced` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b7, 4), (unique, 0x1000001e, 4)` | Integer addition |
| 108 | `0x858ced` | **LOAD** | `(register, 0x0, 1)` | `(const, 0x1a1, 4), (unique, 0xb0300, 4)` | Load value from memory address |
| 109 | `0x858ced` | **PIECE** | `(unique, 0x100000bf, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 110 | `0x858ced` | **INT_ZEXT** | `(unique, 0x1000001e, 4)` | `(unique, 0x48500, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x858ced` | **CAST** | `(unique, 0x100000b7, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 112 | `0x858ced` | **CAST** | `(unique, 0xb0300, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| 113 | `0x858ced` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x858cf4` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0xd, 1)` | Bitwise OR |
| 115 | `0x858cf4` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 116 | `0x858cf4` | **SUBPIECE** | `(register, 0x9, 3)` | `(unique, 0x10000047, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 117 | `0x858cf4` | **PIECE** | `(register, 0x8, 4)` | `(register, 0x9, 3), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 118 | `0x858cf4` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x1000004b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 119 | `0x858cf4` | **INT_RIGHT** | `(unique, 0x10000047, 4)` | `(unique, 0x100000c3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x858cf4` | **INT_RIGHT** | `(unique, 0x1000004b, 4)` | `(unique, 0x100000c7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x858cf4` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 122 | `0x858cf4` | **CAST** | `(unique, 0x100000c7, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x858cfb` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x858cfc` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 125 | `0x858cfc` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 126 | `0x858cfc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 127 | `0x858cfc` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 128 | `0x858cfc` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(unique, 0x1000004f, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x858cfc` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x858cff` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 131 | `0x858d00` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 132 | `0x858d00` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 133 | `0x858d00` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 134 | `0x858d00` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x858d05` | **INT_MULT** | `(unique, 0x7700, 4)` | `(unique, 0x100000cb, 4), (const, 0x2, 4)` | Integer multiplication |
| 136 | `0x858d05` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x8, 4), (unique, 0x7700, 4)` | Integer addition |
| 137 | `0x858d05` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 138 | `0x858d05` | **INT_SCARRY** | `(register, 0x20b, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Produce signed overflow (carry) flag from addition |
| 139 | `0x858d05` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 140 | `0x858d05` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 141 | `0x858d05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 142 | `0x858d05` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x858d05` | **CAST** | `(unique, 0x100000cb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 144 | `0x858d05` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x858d09` | **CALLOTHER** | `(unique, 0x100000d3, 4)` | `(const, 0x10, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 146 | `0x858d09` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x20b, 1)` | Conditional branch based on boolean condition |
| 147 | `0x858d09` | **CALLIND** | `` | `(unique, 0x7d400, 4)` | Indirect (virtual/computed) function call |
| 148 | `0x858d09` | **INDIRECT** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x858d09` | **CAST** | `(unique, 0x7d400, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x858d0a` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 151 | `0x858d0a` | **COPY** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4)` | Direct copy/assignment of a value |
| 152 | `0x858d0a` | **MULTIEQUAL** | `(ram, 0x6666663b, 4)` | `(ram, 0x6666663b, 4), (ram, 0x6666663b, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_XOR** | Bitwise exclusive OR |
| **TRUNC** | P-code operation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_SCARRY** | Produce signed overflow (carry) flag from addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |