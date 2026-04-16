# P-code Listing: `FUN_007b7ff3`

> **Function:** `FUN_007b7ff3` | **Entry:** `0x7b7ff3` | **Total ops:** 223

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 * | undefined8 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b8004` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7b8016` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7b8019` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x7b801c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7b801f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7b8022` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7b8025` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x7b8028` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7b802b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x7b802e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x7b8031` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x7b8034` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7b8037` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7b803a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 14 | `0x7b803a` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x7b803a` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x100001e4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x7b803a` | **INT_RIGHT** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000224, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x7b803a` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7b803d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7b803d` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x7b803d` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x100001ec, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x7b803d` | **LOAD** | `(unique, 0x10000158, 4)` | `(const, 0x1a1, 4), (unique, 0x1000022c, 4)` | Load value from memory address |
| 22 | `0x7b803d` | **LOAD** | `(unique, 0x1000015c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000160, 4)` | Load value from memory address |
| 23 | `0x7b803d` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x10000230, 4), (const, 0x34, 4)` | Integer addition |
| 24 | `0x7b803d` | **LOAD** | `(unique, 0x10000164, 4)` | `(const, 0x1a1, 4), (unique, 0x10000238, 4)` | Load value from memory address |
| 25 | `0x7b803d` | **PTRADD** | `(unique, 0x10000168, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7b803d` | **INT_RIGHT** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000023c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x7b803d` | **CAST** | `(unique, 0x1000022c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 28 | `0x7b803d` | **CAST** | `(unique, 0x10000230, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 29 | `0x7b803d` | **CAST** | `(unique, 0x10000160, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| 30 | `0x7b803d` | **CAST** | `(unique, 0x10000238, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| 31 | `0x7b803d` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7b8043` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7b8043` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7b8050` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7b8050` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7b8057` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 37 | `0x7b8057` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x17200, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 38 | `0x7b8057` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x17200, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 39 | `0x7b8057` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x17200, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x7b8067` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7b8067` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7b806e` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| 43 | `0x7b806e` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x17200, 4), (register, 0x1344, 4)` | Floating-point multiplication |
| 44 | `0x7b806e` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x17200, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| 45 | `0x7b806e` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x17200, 4), (register, 0x134c, 4)` | Floating-point multiplication |
| 46 | `0x7b806e` | **SUBPIECE** | `(register, 0x1340, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 47 | `0x7b806e` | **SUBPIECE** | `(register, 0x1344, 4)` | `(unique, 0x100001f4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x7b806e` | **SUBPIECE** | `(register, 0x1348, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x7b806e` | **SUBPIECE** | `(register, 0x134c, 4)` | `(unique, 0x100001fc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x7b806e` | **INT_RIGHT** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000244, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x7b806e` | **INT_RIGHT** | `(unique, 0x100001fc, 8)` | `(unique, 0x1000024c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x7b806e` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 53 | `0x7b806e` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7b807e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x7b8084` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 56 | `0x7b8084` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x17200, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 57 | `0x7b8084` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x17200, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 58 | `0x7b8084` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x17200, 4), (register, 0x130c, 4)` | Floating-point multiplication |
| 59 | `0x7b8084` | **SUBPIECE** | `(register, 0x1300, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 60 | `0x7b8084` | **SUBPIECE** | `(register, 0x1304, 4)` | `(unique, 0x10000204, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x7b8084` | **SUBPIECE** | `(register, 0x1308, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 62 | `0x7b8084` | **SUBPIECE** | `(register, 0x130c, 4)` | `(unique, 0x1000020c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 63 | `0x7b8084` | **INT_RIGHT** | `(unique, 0x10000204, 8)` | `(unique, 0x10000254, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x7b8084` | **INT_RIGHT** | `(unique, 0x1000020c, 8)` | `(unique, 0x1000025c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x7b8084` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 66 | `0x7b8084` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7b808b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7b808b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x7b809f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7b809f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7b80a2` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 72 | `0x7b80a2` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x17200, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 73 | `0x7b80a2` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x17200, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 74 | `0x7b80a2` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x17200, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| 75 | `0x7b80a2` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 76 | `0x7b80a2` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x10000214, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 77 | `0x7b80a2` | **SUBPIECE** | `(register, 0x12c8, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 78 | `0x7b80a2` | **SUBPIECE** | `(register, 0x12cc, 4)` | `(unique, 0x1000021c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 79 | `0x7b80a2` | **INT_RIGHT** | `(unique, 0x10000214, 8)` | `(unique, 0x10000264, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x7b80a2` | **INT_RIGHT** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000026c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x7b80a2` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 82 | `0x7b80a2` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7b80a5` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point addition |
| 84 | `0x7b80a5` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1204, 4)` | Floating-point addition |
| 85 | `0x7b80a5` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1208, 4)` | Floating-point addition |
| 86 | `0x7b80a5` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x7b80a8` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point addition |
| 88 | `0x7b80a8` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1204, 4)` | Floating-point addition |
| 89 | `0x7b80a8` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1208, 4)` | Floating-point addition |
| 90 | `0x7b80a8` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x7b80ab` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point addition |
| 92 | `0x7b80ab` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1204, 4)` | Floating-point addition |
| 93 | `0x7b80ab` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1208, 4)` | Floating-point addition |
| 94 | `0x7b80ab` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x7b80b8` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x17200, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 96 | `0x7b80b8` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x17200, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 97 | `0x7b80b8` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x17200, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 98 | `0x7b80b8` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x17200, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x7b80bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x7b80bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x7b80d4` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x17200, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| 102 | `0x7b80d4` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x17200, 4), (register, 0x1344, 4)` | Floating-point multiplication |
| 103 | `0x7b80d4` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x17200, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| 104 | `0x7b80d4` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x17200, 4), (register, 0x134c, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x7b80e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x7b80e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7b80eb` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x17200, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 108 | `0x7b80eb` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x17200, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 109 | `0x7b80eb` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x17200, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 110 | `0x7b80eb` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x17200, 4), (register, 0x130c, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x7b80fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7b80fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7b8102` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x17200, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 114 | `0x7b8102` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x17200, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 115 | `0x7b8102` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x17200, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 116 | `0x7b8102` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x17200, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x7b8105` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point addition |
| 118 | `0x7b8105` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1244, 4)` | Floating-point addition |
| 119 | `0x7b8105` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1248, 4)` | Floating-point addition |
| 120 | `0x7b8105` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x7b8108` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point addition |
| 122 | `0x7b8108` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1244, 4)` | Floating-point addition |
| 123 | `0x7b8108` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1248, 4)` | Floating-point addition |
| 124 | `0x7b8108` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x7b810b` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point addition |
| 126 | `0x7b810b` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1244, 4)` | Floating-point addition |
| 127 | `0x7b810b` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1248, 4)` | Floating-point addition |
| 128 | `0x7b810b` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x7b8121` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x17200, 4), (unique, 0x10000158, 4)` | Floating-point multiplication |
| 130 | `0x7b8121` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x17200, 4), (unique, 0x1000015c, 4)` | Floating-point multiplication |
| 131 | `0x7b8121` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x17200, 4), (unique, 0x10000164, 4)` | Floating-point multiplication |
| 132 | `0x7b8121` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x17200, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x7b8129` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x7b8129` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7b8130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x7b8130` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x7b813d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7b813d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7b8144` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x17200, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| 140 | `0x7b8144` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x17200, 4), (register, 0x1344, 4)` | Floating-point multiplication |
| 141 | `0x7b8144` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x17200, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| 142 | `0x7b8144` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x17200, 4), (register, 0x134c, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x7b8154` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x7b8154` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x7b815b` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x17200, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 146 | `0x7b815b` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x17200, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 147 | `0x7b815b` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x17200, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 148 | `0x7b815b` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x17200, 4), (register, 0x130c, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x7b816b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x7b816b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x7b8172` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x17200, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 152 | `0x7b8172` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x17200, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 153 | `0x7b8172` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x17200, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 154 | `0x7b8172` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x17200, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x7b8175` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point addition |
| 156 | `0x7b8175` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1244, 4)` | Floating-point addition |
| 157 | `0x7b8175` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1248, 4)` | Floating-point addition |
| 158 | `0x7b8175` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 159 | `0x7b8178` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point addition |
| 160 | `0x7b8178` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1244, 4)` | Floating-point addition |
| 161 | `0x7b8178` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1248, 4)` | Floating-point addition |
| 162 | `0x7b8178` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 163 | `0x7b817b` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point addition |
| 164 | `0x7b817b` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1244, 4)` | Floating-point addition |
| 165 | `0x7b817b` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1248, 4)` | Floating-point addition |
| 166 | `0x7b817b` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x7b8188` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x17200, 4), (unique, 0x10000158, 4)` | Floating-point multiplication |
| 168 | `0x7b8188` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x17200, 4), (unique, 0x1000015c, 4)` | Floating-point multiplication |
| 169 | `0x7b8188` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x17200, 4), (unique, 0x10000164, 4)` | Floating-point multiplication |
| 170 | `0x7b8188` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x17200, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x7b8194` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7b8194` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x7b8197` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x7b8197` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x7b81a4` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x17200, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| 176 | `0x7b81a4` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x17200, 4), (register, 0x1344, 4)` | Floating-point multiplication |
| 177 | `0x7b81a4` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x17200, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| 178 | `0x7b81a4` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x17200, 4), (register, 0x134c, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x7b81b8` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x17200, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 180 | `0x7b81b8` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x17200, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 181 | `0x7b81b8` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x17200, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 182 | `0x7b81b8` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x17200, 4), (register, 0x130c, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x7b81cf` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x17200, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 184 | `0x7b81cf` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x17200, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 185 | `0x7b81cf` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x17200, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 186 | `0x7b81cf` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x17200, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x7b81d2` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1280, 4)` | Floating-point addition |
| 188 | `0x7b81d2` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1284, 4)` | Floating-point addition |
| 189 | `0x7b81d2` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1288, 4)` | Floating-point addition |
| 190 | `0x7b81d2` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x7b81e5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000044, 8)` | Store value to memory address |
| 192 | `0x7b81e5` | **PIECE** | `(unique, 0x10000044, 8)` | `(register, 0x1240, 4), (register, 0x1200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 193 | `0x7b81e8` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1280, 4), (register, 0x1280, 4)` | Floating-point addition |
| 194 | `0x7b81e8` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1284, 4), (register, 0x1284, 4)` | Floating-point addition |
| 195 | `0x7b81e8` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1288, 4), (register, 0x1288, 4)` | Floating-point addition |
| 196 | `0x7b81e8` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x128c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 197 | `0x7b81eb` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1280, 4)` | Floating-point addition |
| 198 | `0x7b81eb` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x1284, 4)` | Floating-point addition |
| 199 | `0x7b81eb` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1288, 4)` | Floating-point addition |
| 200 | `0x7b81eb` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 201 | `0x7b81f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x7b81f4` | **PIECE** | `(register, 0x12c0, 8)` | `(register, 0x1300, 4), (register, 0x1240, 4)` | Concatenate two values into a larger one |
| 203 | `0x7b81f4` | **PIECE** | `(register, 0x12c8, 8)` | `(register, 0x1304, 4), (register, 0x1244, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 204 | `0x7b81f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x12c0...` | Store value to memory address |
| | | | | | |
| 205 | `0x7b81fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x7b81fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 207 | `0x7b81fd` | **PIECE** | `(unique, 0x10000070, 8)` | `(register, 0x1244, 4), (register, 0x1204, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 208 | `0x7b8200` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x7b8203` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x12c8...` | Store value to memory address |
| | | | | | |
| 210 | `0x7b8206` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x7b8209` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 212 | `0x7b8209` | **PIECE** | `(unique, 0x10000000, 8)` | `(register, 0x1248, 4), (register, 0x1208, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 213 | `0x7b820c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x7b8212` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 215 | `0x7b8212` | **PIECE** | `(unique, 0x10000010, 8)` | `(register, 0x1308, 4), (register, 0x1248, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 216 | `0x7b8215` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x7b8218` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 218 | `0x7b8218` | **PIECE** | `(unique, 0x10000008, 8)` | `(register, 0x124c, 4), (register, 0x120c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 219 | `0x7b821b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x7b821e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 221 | `0x7b821e` | **PIECE** | `(unique, 0x1000003c, 8)` | `(register, 0x130c, 4), (register, 0x124c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 222 | `0x7b8224` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |