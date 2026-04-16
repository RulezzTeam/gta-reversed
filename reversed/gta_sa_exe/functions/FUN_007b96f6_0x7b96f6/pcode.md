# P-code Listing: `FUN_007b96f6`

> **Function:** `FUN_007b96f6` | **Entry:** `0x7b96f6` | **Total ops:** 113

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
| uint * | uint | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b9707` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7b9714` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7b9717` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x7b971d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 4 | `0x7b971d` | **SUBPIECE** | `(register, 0x1200, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x7b971d` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x10000104, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x7b971d` | **INT_RIGHT** | `(unique, 0x10000104, 8)` | `(unique, 0x10000134, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7b971d` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7b9720` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x7b9723` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7b9723` | **SUBPIECE** | `(register, 0x1208, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x7b9723` | **SUBPIECE** | `(register, 0x120c, 4)` | `(unique, 0x1000010c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x7b9723` | **INT_RIGHT** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000013c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x7b9723` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7b9729` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x7b9736` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x7b9739` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x7b973f` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1204, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 18 | `0x7b973f` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1208, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 19 | `0x7b973f` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x120c, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 20 | `0x7b973f` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x1200, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| 21 | `0x7b973f` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x7b973f` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x10000114, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x7b973f` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x7b973f` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x1000011c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x7b973f` | **INT_RIGHT** | `(unique, 0x10000114, 8)` | `(unique, 0x10000144, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x7b973f` | **INT_RIGHT** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000014c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x7b973f` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 28 | `0x7b973f` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7b9746` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1204, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 30 | `0x7b9746` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x1208, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| 31 | `0x7b9746` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x120c, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 32 | `0x7b9746` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x1200, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x7b974d` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1204, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| 34 | `0x7b974d` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1208, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 35 | `0x7b974d` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x120c, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 36 | `0x7b974d` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1200, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x7b9763` | **FLOAT_SUB** | `(register, 0x1300, 4)` | `(register, 0x12c4, 4), (register, 0x1248, 4)` | Floating-point subtraction |
| 38 | `0x7b9763` | **FLOAT_SUB** | `(register, 0x1304, 4)` | `(register, 0x12c8, 4), (register, 0x124c, 4)` | Floating-point subtraction |
| 39 | `0x7b9763` | **FLOAT_SUB** | `(register, 0x1308, 4)` | `(register, 0x12cc, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| 40 | `0x7b9763` | **FLOAT_SUB** | `(register, 0x130c, 4)` | `(register, 0x12c0, 4), (register, 0x1244, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x7b976d` | **FLOAT_SUB** | `(register, 0x1280, 4)` | `(register, 0x1208, 4), (register, 0x1200, 4)` | Floating-point subtraction |
| 42 | `0x7b976d` | **FLOAT_SUB** | `(register, 0x1284, 4)` | `(register, 0x120c, 4), (register, 0x1204, 4)` | Floating-point subtraction |
| 43 | `0x7b976d` | **FLOAT_SUB** | `(register, 0x1288, 4)` | `(register, 0x1200, 4), (register, 0x1208, 4)` | Floating-point subtraction |
| 44 | `0x7b976d` | **FLOAT_SUB** | `(register, 0x128c, 4)` | `(register, 0x1204, 4), (register, 0x120c, 4)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x7b9779` | **SUBPIECE** | `(register, 0x13c0, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 46 | `0x7b9779` | **SUBPIECE** | `(register, 0x13c4, 4)` | `(unique, 0x10000124, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 47 | `0x7b9779` | **SUBPIECE** | `(register, 0x13c8, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x7b9779` | **SUBPIECE** | `(register, 0x13cc, 4)` | `(unique, 0x1000012c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x7b9779` | **INT_RIGHT** | `(unique, 0x10000124, 8)` | `(unique, 0x10000154, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x7b9779` | **INT_RIGHT** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000015c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x7b9779` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 52 | `0x7b9779` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7b9798` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x13c4, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 54 | `0x7b9798` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x13c8, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 55 | `0x7b9798` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x13cc, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 56 | `0x7b9798` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x13c0, 4), (register, 0x130c, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x7b979b` | **FLOAT_SUB** | `(register, 0x1380, 4)` | `(register, 0x12c0, 4), (register, 0x1244, 4)` | Floating-point subtraction |
| 58 | `0x7b979b` | **FLOAT_SUB** | `(register, 0x1384, 4)` | `(register, 0x12c4, 4), (register, 0x1248, 4)` | Floating-point subtraction |
| 59 | `0x7b979b` | **FLOAT_SUB** | `(register, 0x1388, 4)` | `(register, 0x12c8, 4), (register, 0x124c, 4)` | Floating-point subtraction |
| 60 | `0x7b979b` | **FLOAT_SUB** | `(register, 0x138c, 4)` | `(register, 0x12cc, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| | | | | | |
| 61 | `0x7b979e` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x13c8, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 62 | `0x7b979e` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x13cc, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 63 | `0x7b979e` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x13c0, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 64 | `0x7b979e` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x13c4, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x7b97a1` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 66 | `0x7b97a1` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 67 | `0x7b97a1` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 68 | `0x7b97a1` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x7b97a4` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x13cc, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| 70 | `0x7b97a4` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x13c0, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 71 | `0x7b97a4` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x13c4, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| 72 | `0x7b97a4` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x13c8, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x7b97a7` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 74 | `0x7b97a7` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 75 | `0x7b97a7` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 76 | `0x7b97a7` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x7b97aa` | **INT_XOR** | `(register, 0x1200, 4)` | `(unique, 0x10000164, 4), (ram, 0x8de3b0, 4)` | Bitwise exclusive OR |
| 78 | `0x7b97aa` | **INT_XOR** | `(register, 0x1204, 4)` | `(unique, 0x10000168, 4), (ram, 0x8de3b4, 4)` | Bitwise exclusive OR |
| 79 | `0x7b97aa` | **INT_XOR** | `(register, 0x1208, 4)` | `(unique, 0x1000016c, 4), (ram, 0x8de3b8, 4)` | Bitwise exclusive OR |
| 80 | `0x7b97aa` | **INT_XOR** | `(register, 0x120c, 4)` | `(unique, 0x10000170, 4), (ram, 0x8de3bc, 4)` | Bitwise exclusive OR |
| 81 | `0x7b97aa` | **CAST** | `(unique, 0x10000164, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 82 | `0x7b97aa` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x1204, 4)` | Type cast without changing bit representation |
| 83 | `0x7b97aa` | **CAST** | `(unique, 0x1000016c, 4)` | `(register, 0x1208, 4)` | Type cast without changing bit representation |
| 84 | `0x7b97aa` | **CAST** | `(unique, 0x10000170, 4)` | `(register, 0x120c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7b97ad` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1200, 4)` | Store value to memory address |
| 86 | `0x7b97ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4), (register, 0x...` | Store value to memory address |
| 87 | `0x7b97ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d0, 4), (register, 0x...` | Store value to memory address |
| 88 | `0x7b97ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d4, 4), (register, 0x...` | Store value to memory address |
| 89 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3b0, 4)` | `(ram, 0x8de3b0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3b0, 4)` | `(ram, 0x8de3b0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3b0, 4)` | `(ram, 0x8de3b0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3b0, 4)` | `(ram, 0x8de3b0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3b4, 4)` | `(ram, 0x8de3b4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3b4, 4)` | `(ram, 0x8de3b4, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3b4, 4)` | `(ram, 0x8de3b4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3b4, 4)` | `(ram, 0x8de3b4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3b8, 4)` | `(ram, 0x8de3b8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3b8, 4)` | `(ram, 0x8de3b8, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3b8, 4)` | `(ram, 0x8de3b8, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3b8, 4)` | `(ram, 0x8de3b8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3bc, 4)` | `(ram, 0x8de3bc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3bc, 4)` | `(ram, 0x8de3bc, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3bc, 4)` | `(ram, 0x8de3bc, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7b97ad` | **INDIRECT** | `(ram, 0x8de3bc, 4)` | `(ram, 0x8de3bc, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7b97ad` | **PTRADD** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7b97ad` | **PTRADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7b97ad` | **PTRADD** | `(unique, 0x100000d4, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7b97b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 109 | `0x7b97b3` | **COPY** | `(ram, 0x8de3b0, 4)` | `(ram, 0x8de3b0, 4)` | Direct copy/assignment of a value |
| 110 | `0x7b97b3` | **COPY** | `(ram, 0x8de3b4, 4)` | `(ram, 0x8de3b4, 4)` | Direct copy/assignment of a value |
| 111 | `0x7b97b3` | **COPY** | `(ram, 0x8de3b8, 4)` | `(ram, 0x8de3b8, 4)` | Direct copy/assignment of a value |
| 112 | `0x7b97b3` | **COPY** | `(ram, 0x8de3bc, 4)` | `(ram, 0x8de3bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |