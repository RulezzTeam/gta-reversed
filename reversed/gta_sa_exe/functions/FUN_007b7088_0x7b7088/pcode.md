# P-code Listing: `FUN_007b7088`

> **Function:** `FUN_007b7088` | **Entry:** `0x7b7088` | **Total ops:** 134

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
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b7094` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x7b70a0` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(stack, 0x18, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x7b70a8` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(stack, 0x18, 4), (ram, 0x8de1f0, 4)` | Floating-point multiplication |
| 3 | `0x7b70a8` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(stack, 0x18, 4), (ram, 0x8de1f4, 4)` | Floating-point multiplication |
| 4 | `0x7b70a8` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(stack, 0x18, 4), (ram, 0x8de1f8, 4)` | Floating-point multiplication |
| 5 | `0x7b70a8` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(stack, 0x18, 4), (ram, 0x8de1fc, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7b70b3` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (ram, 0x8de1e0, 4)` | Floating-point multiplication |
| 7 | `0x7b70b3` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1240, 4), (ram, 0x8de1e4, 4)` | Floating-point multiplication |
| 8 | `0x7b70b3` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1240, 4), (ram, 0x8de1e8, 4)` | Floating-point multiplication |
| 9 | `0x7b70b3` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x1240, 4), (ram, 0x8de1ec, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x7b70ba` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (ram, 0x8de200, 4)` | Floating-point addition |
| 11 | `0x7b70ba` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (ram, 0x8de204, 4)` | Floating-point addition |
| 12 | `0x7b70ba` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (ram, 0x8de208, 4)` | Floating-point addition |
| 13 | `0x7b70ba` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (ram, 0x8de20c, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x7b70c1` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (ram, 0x8de1d0, 4)` | Floating-point multiplication |
| 15 | `0x7b70c1` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1280, 4), (ram, 0x8de1d4, 4)` | Floating-point multiplication |
| 16 | `0x7b70c1` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1280, 4), (ram, 0x8de1d8, 4)` | Floating-point multiplication |
| 17 | `0x7b70c1` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1280, 4), (ram, 0x8de1dc, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x7b70c8` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 19 | `0x7b70c8` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 20 | `0x7b70c8` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 21 | `0x7b70c8` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x7b70cb` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 23 | `0x7b70cb` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 24 | `0x7b70cb` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 25 | `0x7b70cb` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x7b70f0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000078, 4)` | Load value from memory address |
| 27 | `0x7b70f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7b70f0` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7b70f5` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x7b70fb` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(unique, 0xa300, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 31 | `0x7b70fb` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 32 | `0x7b70fb` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 33 | `0x7b70fb` | **SUBPIECE** | `(register, 0x1308, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x7b70fb` | **SUBPIECE** | `(register, 0x130c, 4)` | `(unique, 0x10000058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x7b70fb` | **INT_RIGHT** | `(unique, 0x10000058, 8)` | `(unique, 0x1000007c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x7b70fb` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7b70fe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000084, 4)` | Load value from memory address |
| 38 | `0x7b70fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7b70fe` | **CAST** | `(unique, 0x10000084, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7b7103` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x7b7106` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(unique, 0xa300, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 42 | `0x7b7106` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 43 | `0x7b7106` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 44 | `0x7b7106` | **SUBPIECE** | `(register, 0x1348, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x7b7106` | **SUBPIECE** | `(register, 0x134c, 4)` | `(unique, 0x10000060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 46 | `0x7b7106` | **INT_RIGHT** | `(unique, 0x10000060, 8)` | `(unique, 0x10000088, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x7b7106` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7b7109` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000090, 4)` | Load value from memory address |
| 49 | `0x7b7109` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7b7109` | **CAST** | `(unique, 0x10000090, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7b710e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x7b7111` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1340, 4)` | Floating-point addition |
| 53 | `0x7b7111` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1348, 4)` | Floating-point addition |
| 54 | `0x7b7111` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x134c, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x7b7114` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(unique, 0xa300, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 56 | `0x7b7114` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 57 | `0x7b7114` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 58 | `0x7b7114` | **SUBPIECE** | `(register, 0x1388, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x7b7114` | **SUBPIECE** | `(register, 0x138c, 4)` | `(unique, 0x10000068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 60 | `0x7b7114` | **INT_RIGHT** | `(unique, 0x10000068, 8)` | `(unique, 0x10000094, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x7b7114` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7b7117` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1380, 4)` | Floating-point addition |
| 63 | `0x7b7117` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1388, 4)` | Floating-point addition |
| 64 | `0x7b7117` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x138c, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x7b711a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4)` | Load value from memory address |
| 66 | `0x7b711a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7b711a` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7b711f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x7b7125` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(unique, 0xa300, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 70 | `0x7b7125` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x13c8, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 71 | `0x7b7125` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x13cc, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 72 | `0x7b7125` | **SUBPIECE** | `(register, 0x13c8, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0x7b7125` | **SUBPIECE** | `(register, 0x13cc, 4)` | `(unique, 0x10000070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x7b7125` | **INT_RIGHT** | `(unique, 0x10000070, 8)` | `(unique, 0x100000a0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x7b7125` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7b7128` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x13c0, 4)` | Floating-point addition |
| 77 | `0x7b7128` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x13c8, 4)` | Floating-point addition |
| 78 | `0x7b7128` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x13cc, 4)` | Floating-point addition |
| 79 | `0x7b7128` | **PIECE** | `(register, 0x1308, 8)` | `(register, 0x130c, 4), (register, 0x1308, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 80 | `0x7b712b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1308, 8)` | Store value to memory address |
| 81 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de1d0, 4)` | `(ram, 0x8de1d0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de1d4, 4)` | `(ram, 0x8de1d4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de1d8, 4)` | `(ram, 0x8de1d8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de1dc, 4)` | `(ram, 0x8de1dc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de1e0, 4)` | `(ram, 0x8de1e0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de1e4, 4)` | `(ram, 0x8de1e4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de1e8, 4)` | `(ram, 0x8de1e8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de1ec, 4)` | `(ram, 0x8de1ec, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de1f0, 4)` | `(ram, 0x8de1f0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de1f4, 4)` | `(ram, 0x8de1f4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de1f8, 4)` | `(ram, 0x8de1f8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de1fc, 4)` | `(ram, 0x8de1fc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de200, 4)` | `(ram, 0x8de200, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de204, 4)` | `(ram, 0x8de204, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de208, 4)` | `(ram, 0x8de208, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7b712b` | **INDIRECT** | `(ram, 0x8de20c, 4)` | `(ram, 0x8de20c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x7b712e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4), (register, 0x...` | Store value to memory address |
| 98 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de1d0, 4)` | `(ram, 0x8de1d0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de1d4, 4)` | `(ram, 0x8de1d4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de1d8, 4)` | `(ram, 0x8de1d8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de1dc, 4)` | `(ram, 0x8de1dc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de1e0, 4)` | `(ram, 0x8de1e0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de1e4, 4)` | `(ram, 0x8de1e4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de1e8, 4)` | `(ram, 0x8de1e8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de1ec, 4)` | `(ram, 0x8de1ec, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de1f0, 4)` | `(ram, 0x8de1f0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de1f4, 4)` | `(ram, 0x8de1f4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de1f8, 4)` | `(ram, 0x8de1f8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de1fc, 4)` | `(ram, 0x8de1fc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de200, 4)` | `(ram, 0x8de200, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de204, 4)` | `(ram, 0x8de204, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de208, 4)` | `(ram, 0x8de208, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7b712e` | **INDIRECT** | `(ram, 0x8de20c, 4)` | `(ram, 0x8de20c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7b712e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7b712e` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7b7133` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7b7137` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 118 | `0x7b7137` | **COPY** | `(ram, 0x8de1d0, 4)` | `(ram, 0x8de1d0, 4)` | Direct copy/assignment of a value |
| 119 | `0x7b7137` | **COPY** | `(ram, 0x8de1d4, 4)` | `(ram, 0x8de1d4, 4)` | Direct copy/assignment of a value |
| 120 | `0x7b7137` | **COPY** | `(ram, 0x8de1d8, 4)` | `(ram, 0x8de1d8, 4)` | Direct copy/assignment of a value |
| 121 | `0x7b7137` | **COPY** | `(ram, 0x8de1dc, 4)` | `(ram, 0x8de1dc, 4)` | Direct copy/assignment of a value |
| 122 | `0x7b7137` | **COPY** | `(ram, 0x8de1e0, 4)` | `(ram, 0x8de1e0, 4)` | Direct copy/assignment of a value |
| 123 | `0x7b7137` | **COPY** | `(ram, 0x8de1e4, 4)` | `(ram, 0x8de1e4, 4)` | Direct copy/assignment of a value |
| 124 | `0x7b7137` | **COPY** | `(ram, 0x8de1e8, 4)` | `(ram, 0x8de1e8, 4)` | Direct copy/assignment of a value |
| 125 | `0x7b7137` | **COPY** | `(ram, 0x8de1ec, 4)` | `(ram, 0x8de1ec, 4)` | Direct copy/assignment of a value |
| 126 | `0x7b7137` | **COPY** | `(ram, 0x8de1f0, 4)` | `(ram, 0x8de1f0, 4)` | Direct copy/assignment of a value |
| 127 | `0x7b7137` | **COPY** | `(ram, 0x8de1f4, 4)` | `(ram, 0x8de1f4, 4)` | Direct copy/assignment of a value |
| 128 | `0x7b7137` | **COPY** | `(ram, 0x8de1f8, 4)` | `(ram, 0x8de1f8, 4)` | Direct copy/assignment of a value |
| 129 | `0x7b7137` | **COPY** | `(ram, 0x8de1fc, 4)` | `(ram, 0x8de1fc, 4)` | Direct copy/assignment of a value |
| 130 | `0x7b7137` | **COPY** | `(ram, 0x8de200, 4)` | `(ram, 0x8de200, 4)` | Direct copy/assignment of a value |
| 131 | `0x7b7137` | **COPY** | `(ram, 0x8de204, 4)` | `(ram, 0x8de204, 4)` | Direct copy/assignment of a value |
| 132 | `0x7b7137` | **COPY** | `(ram, 0x8de208, 4)` | `(ram, 0x8de208, 4)` | Direct copy/assignment of a value |
| 133 | `0x7b7137` | **COPY** | `(ram, 0x8de20c, 4)` | `(ram, 0x8de20c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |