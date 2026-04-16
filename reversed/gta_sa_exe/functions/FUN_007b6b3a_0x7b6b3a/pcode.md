# P-code Listing: `FUN_007b6b3a`

> **Function:** `FUN_007b6b3a` | **Entry:** `0x7b6b3a` | **Total ops:** 326

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa4, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1[16] | undefined1[16 | — |
| undefined8 * | undefined8 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b6b4e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7b6b56` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7b6b59` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x7b6b5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7b6b5f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7b6b62` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x7b6b62` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x10000a23, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x7b6b62` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x7b6b62` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x10000a2b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x7b6b62` | **INT_RIGHT** | `(unique, 0x10000a23, 8)` | `(unique, 0x10000a63, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x7b6b62` | **INT_RIGHT** | `(unique, 0x10000a2b, 8)` | `(unique, 0x10000a6b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x7b6b62` | **CAST** | `(unique, 0x10000a63, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 12 | `0x7b6b62` | **CAST** | `(unique, 0x10000a6b, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7b6b65` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7b6b68` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x7b6b6b` | **SUBPIECE** | `(register, 0x1240, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x7b6b6b` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x10000a33, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x7b6b6b` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x7b6b6b` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x10000a3b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x7b6b6b` | **INT_RIGHT** | `(unique, 0x10000a33, 8)` | `(unique, 0x10000a73, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x7b6b6b` | **INT_RIGHT** | `(unique, 0x10000a3b, 8)` | `(unique, 0x10000a7b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7b6b6b` | **CAST** | `(unique, 0x10000a73, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 22 | `0x7b6b6b` | **CAST** | `(unique, 0x10000a7b, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7b6b73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7b6b76` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x7b6b79` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x7b6b79` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x10000a43, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x7b6b79` | **INT_RIGHT** | `(unique, 0x10000a43, 8)` | `(unique, 0x10000a83, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x7b6b79` | **CAST** | `(unique, 0x10000a83, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7b6b81` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7b6b84` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7b6b84` | **SUBPIECE** | `(register, 0x12c8, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x7b6b84` | **SUBPIECE** | `(register, 0x12cc, 4)` | `(unique, 0x10000a4b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x7b6b84` | **INT_RIGHT** | `(unique, 0x10000a4b, 8)` | `(unique, 0x10000a8b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x7b6b84` | **CAST** | `(unique, 0x10000a8b, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7b6b8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7b6b8d` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7b6b90` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x7b6b93` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x7b6b96` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x7b6b96` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x10000a53, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x7b6b96` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x7b6b96` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x10000a5b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7b6b96` | **INT_RIGHT** | `(unique, 0x10000a53, 8)` | `(unique, 0x10000a93, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x7b6b96` | **INT_RIGHT** | `(unique, 0x10000a5b, 8)` | `(unique, 0x10000a9b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x7b6b96` | **CAST** | `(unique, 0x10000a93, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 46 | `0x7b6b96` | **CAST** | `(unique, 0x10000a9b, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7b6ba1` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1280, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 48 | `0x7b6ba1` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x12c8, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| 49 | `0x7b6ba1` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1280, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 50 | `0x7b6ba1` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x1288, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x7b6bab` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1244, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 52 | `0x7b6bab` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x124c, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 53 | `0x7b6bab` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1284, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| 54 | `0x7b6bab` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x128c, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x7b6bbd` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1280, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 56 | `0x7b6bbd` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x1288, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 57 | `0x7b6bbd` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1240, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| 58 | `0x7b6bbd` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x1248, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x7b6bc3` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1244, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| 60 | `0x7b6bc3` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x124c, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 61 | `0x7b6bc3` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1284, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 62 | `0x7b6bc3` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x128c, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x7b6bc6` | **FLOAT_SUB** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1300, 4)` | Floating-point subtraction |
| 64 | `0x7b6bc6` | **FLOAT_SUB** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x1304, 4)` | Floating-point subtraction |
| 65 | `0x7b6bc6` | **FLOAT_SUB** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x1308, 4)` | Floating-point subtraction |
| 66 | `0x7b6bc6` | **FLOAT_SUB** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x130c, 4)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x7b6bce` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1280, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| 68 | `0x7b6bce` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x1288, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 69 | `0x7b6bce` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1240, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 70 | `0x7b6bce` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x1248, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x7b6bd4` | **FLOAT_SUB** | `(register, 0x1300, 4)` | `(register, 0x13c0, 4), (register, 0x1380, 4)` | Floating-point subtraction |
| 72 | `0x7b6bd4` | **FLOAT_SUB** | `(register, 0x1304, 4)` | `(register, 0x13c4, 4), (register, 0x1384, 4)` | Floating-point subtraction |
| 73 | `0x7b6bd4` | **FLOAT_SUB** | `(register, 0x1308, 4)` | `(register, 0x13c8, 4), (register, 0x1388, 4)` | Floating-point subtraction |
| 74 | `0x7b6bd4` | **FLOAT_SUB** | `(register, 0x130c, 4)` | `(register, 0x13cc, 4), (register, 0x138c, 4)` | Floating-point subtraction |
| | | | | | |
| 75 | `0x7b6bdf` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1244, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 76 | `0x7b6bdf` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x124c, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 77 | `0x7b6bdf` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 78 | `0x7b6bdf` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x128c, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x7b6be9` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1280, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 80 | `0x7b6be9` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x1288, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| 81 | `0x7b6be9` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1240, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 82 | `0x7b6be9` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x1248, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x7b6bf4` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1284, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 84 | `0x7b6bf4` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x128c, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| 85 | `0x7b6bf4` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1284, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 86 | `0x7b6bf4` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x12cc, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x7b6bfe` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1284, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 88 | `0x7b6bfe` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x128c, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| 89 | `0x7b6bfe` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1284, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 90 | `0x7b6bfe` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x12cc, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x7b6c09` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1280, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 92 | `0x7b6c09` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x1288, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| 93 | `0x7b6c09` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1240, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 94 | `0x7b6c09` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x1248, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x7b6c0f` | **FLOAT_SUB** | `(register, 0x1380, 4)` | `(register, 0x13c0, 4), (register, 0x13c0, 4)` | Floating-point subtraction |
| 96 | `0x7b6c0f` | **FLOAT_SUB** | `(register, 0x1384, 4)` | `(register, 0x13c4, 4), (register, 0x13c4, 4)` | Floating-point subtraction |
| 97 | `0x7b6c0f` | **FLOAT_SUB** | `(register, 0x1388, 4)` | `(register, 0x13c8, 4), (register, 0x13c8, 4)` | Floating-point subtraction |
| 98 | `0x7b6c0f` | **FLOAT_SUB** | `(register, 0x138c, 4)` | `(register, 0x13cc, 4), (register, 0x13cc, 4)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x7b6c20` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1284, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 100 | `0x7b6c20` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x128c, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| 101 | `0x7b6c20` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1244, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 102 | `0x7b6c20` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x124c, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x7b6c2e` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1280, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 104 | `0x7b6c2e` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x1288, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| 105 | `0x7b6c2e` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1280, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 106 | `0x7b6c2e` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x12c8, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x7b6c36` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 108 | `0x7b6c36` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 109 | `0x7b6c36` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 110 | `0x7b6c36` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x7b6c39` | **FLOAT_SUB** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x13c0, 4)` | Floating-point subtraction |
| 112 | `0x7b6c39` | **FLOAT_SUB** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x13c4, 4)` | Floating-point subtraction |
| 113 | `0x7b6c39` | **FLOAT_SUB** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x13c8, 4)` | Floating-point subtraction |
| 114 | `0x7b6c39` | **FLOAT_SUB** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x13cc, 4)` | Floating-point subtraction |
| | | | | | |
| 115 | `0x7b6c46` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1280, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 116 | `0x7b6c46` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x1288, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| 117 | `0x7b6c46` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1240, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 118 | `0x7b6c46` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x1248, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x7b6c55` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1280, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 120 | `0x7b6c55` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x1288, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| 121 | `0x7b6c55` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1280, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 122 | `0x7b6c55` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x12c8, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x7b6c58` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x13c0, 4), (register, 0x1300, 4)` | Floating-point addition |
| 124 | `0x7b6c58` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x13c4, 4), (register, 0x1304, 4)` | Floating-point addition |
| 125 | `0x7b6c58` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x13c8, 4), (register, 0x1308, 4)` | Floating-point addition |
| 126 | `0x7b6c58` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x13cc, 4), (register, 0x130c, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x7b6c60` | **FLOAT_SUB** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x13c0, 4)` | Floating-point subtraction |
| 128 | `0x7b6c60` | **FLOAT_SUB** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x13c4, 4)` | Floating-point subtraction |
| 129 | `0x7b6c60` | **FLOAT_SUB** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x13c8, 4)` | Floating-point subtraction |
| 130 | `0x7b6c60` | **FLOAT_SUB** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x13cc, 4)` | Floating-point subtraction |
| | | | | | |
| 131 | `0x7b6c6e` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1280, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 132 | `0x7b6c6e` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x1288, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| 133 | `0x7b6c6e` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1240, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 134 | `0x7b6c6e` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x1248, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x7b6c73` | **FLOAT_SUB** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x13c0, 4)` | Floating-point subtraction |
| 136 | `0x7b6c73` | **FLOAT_SUB** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x13c4, 4)` | Floating-point subtraction |
| 137 | `0x7b6c73` | **FLOAT_SUB** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x13c8, 4)` | Floating-point subtraction |
| 138 | `0x7b6c73` | **FLOAT_SUB** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x13cc, 4)` | Floating-point subtraction |
| | | | | | |
| 139 | `0x7b6c83` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1280, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| 140 | `0x7b6c83` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x1288, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| 141 | `0x7b6c83` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1240, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 142 | `0x7b6c83` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x1248, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x7b6c8a` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1284, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 144 | `0x7b6c8a` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x128c, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| 145 | `0x7b6c8a` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1284, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 146 | `0x7b6c8a` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x7b6c90` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1280, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 148 | `0x7b6c90` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x1288, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| 149 | `0x7b6c90` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1280, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 150 | `0x7b6c90` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x12c8, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x7b6c97` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1284, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 152 | `0x7b6c97` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x128c, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| 153 | `0x7b6c97` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1284, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 154 | `0x7b6c97` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x12cc, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x7b6ca2` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1280, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 156 | `0x7b6ca2` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x1288, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| 157 | `0x7b6ca2` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1280, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 158 | `0x7b6ca2` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x12c8, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x7b6cad` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1280, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 160 | `0x7b6cad` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x1288, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| 161 | `0x7b6cad` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1240, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 162 | `0x7b6cad` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x1248, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x7b6cb7` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1280, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 164 | `0x7b6cb7` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x1288, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| 165 | `0x7b6cb7` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1280, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 166 | `0x7b6cb7` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x12c8, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x7b6cc2` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1244, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 168 | `0x7b6cc2` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x124c, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| 169 | `0x7b6cc2` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1284, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 170 | `0x7b6cc2` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x128c, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x7b6cd1` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1280, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 172 | `0x7b6cd1` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x1288, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| 173 | `0x7b6cd1` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1280, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 174 | `0x7b6cd1` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x12c8, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x7b6cdf` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1244, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| 176 | `0x7b6cdf` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x124c, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| 177 | `0x7b6cdf` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1284, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 178 | `0x7b6cdf` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x128c, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x7b6ced` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 180 | `0x7b6ced` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x12cc, 4)` | Floating-point addition |
| 181 | `0x7b6ced` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 182 | `0x7b6ced` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x12c4, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x7b6cf8` | **FLOAT_SUB** | `(register, 0x12c0, 4)` | `(register, 0x13c0, 4), (register, 0x12c0, 4)` | Floating-point subtraction |
| 184 | `0x7b6cf8` | **FLOAT_SUB** | `(register, 0x12c4, 4)` | `(register, 0x13c4, 4), (register, 0x12c4, 4)` | Floating-point subtraction |
| 185 | `0x7b6cf8` | **FLOAT_SUB** | `(register, 0x12c8, 4)` | `(register, 0x13c8, 4), (register, 0x12c8, 4)` | Floating-point subtraction |
| 186 | `0x7b6cf8` | **FLOAT_SUB** | `(register, 0x12cc, 4)` | `(register, 0x13cc, 4), (register, 0x12cc, 4)` | Floating-point subtraction |
| | | | | | |
| 187 | `0x7b6d03` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x13c0, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 188 | `0x7b6d03` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x13c4, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 189 | `0x7b6d03` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x13c8, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 190 | `0x7b6d03` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x13cc, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x7b6d06` | **FLOAT_SUB** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x13c0, 4)` | Floating-point subtraction |
| 192 | `0x7b6d06` | **FLOAT_SUB** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x13c4, 4)` | Floating-point subtraction |
| 193 | `0x7b6d06` | **FLOAT_SUB** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x13c8, 4)` | Floating-point subtraction |
| 194 | `0x7b6d06` | **FLOAT_SUB** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x13cc, 4)` | Floating-point subtraction |
| | | | | | |
| 195 | `0x7b6d11` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1280, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 196 | `0x7b6d11` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1288, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 197 | `0x7b6d11` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1240, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 198 | `0x7b6d11` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1248, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x7b6d16` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1280, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 200 | `0x7b6d16` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x1288, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 201 | `0x7b6d16` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1240, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 202 | `0x7b6d16` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x1248, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x7b6d26` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1284, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 204 | `0x7b6d26` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x128c, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 205 | `0x7b6d26` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1284, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| 206 | `0x7b6d26` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x7b6d29` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1244, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 208 | `0x7b6d29` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x124c, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 209 | `0x7b6d29` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1284, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| 210 | `0x7b6d29` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x128c, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x7b6d30` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1284, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| 212 | `0x7b6d30` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x128c, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 213 | `0x7b6d30` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1284, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 214 | `0x7b6d30` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x12cc, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x7b6d46` | **FLOAT_SUB** | `(register, 0x1280, 4)` | `(register, 0x1308, 4), (register, 0x13c0, 4)` | Floating-point subtraction |
| 216 | `0x7b6d46` | **FLOAT_SUB** | `(register, 0x1284, 4)` | `(register, 0x130c, 4), (register, 0x13c4, 4)` | Floating-point subtraction |
| 217 | `0x7b6d46` | **FLOAT_SUB** | `(register, 0x1288, 4)` | `(register, 0x1300, 4), (register, 0x13c8, 4)` | Floating-point subtraction |
| 218 | `0x7b6d46` | **FLOAT_SUB** | `(register, 0x128c, 4)` | `(register, 0x1304, 4), (register, 0x13cc, 4)` | Floating-point subtraction |
| | | | | | |
| 219 | `0x7b6d56` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x13c0, 4), (register, 0x1280, 4)` | Floating-point addition |
| 220 | `0x7b6d56` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x13c4, 4), (register, 0x1284, 4)` | Floating-point addition |
| 221 | `0x7b6d56` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x13c8, 4), (register, 0x1288, 4)` | Floating-point addition |
| 222 | `0x7b6d56` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x13cc, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 223 | `0x7b6d59` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1280, 4)` | Floating-point addition |
| 224 | `0x7b6d59` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x1284, 4)` | Floating-point addition |
| 225 | `0x7b6d59` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x1288, 4)` | Floating-point addition |
| 226 | `0x7b6d59` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x7b6d67` | **FLOAT_SUB** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1388, 4)` | Floating-point subtraction |
| 228 | `0x7b6d67` | **FLOAT_SUB** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x138c, 4)` | Floating-point subtraction |
| 229 | `0x7b6d67` | **FLOAT_SUB** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1380, 4)` | Floating-point subtraction |
| 230 | `0x7b6d67` | **FLOAT_SUB** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x1384, 4)` | Floating-point subtraction |
| | | | | | |
| 231 | `0x7b6d6a` | **FLOAT_SUB** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x13c0, 4)` | Floating-point subtraction |
| 232 | `0x7b6d6a` | **FLOAT_SUB** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x13c4, 4)` | Floating-point subtraction |
| 233 | `0x7b6d6a` | **FLOAT_SUB** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x13c8, 4)` | Floating-point subtraction |
| 234 | `0x7b6d6a` | **FLOAT_SUB** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x13cc, 4)` | Floating-point subtraction |
| | | | | | |
| 235 | `0x7b6d6f` | **FLOAT_SUB** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1380, 4)` | Floating-point subtraction |
| 236 | `0x7b6d6f` | **FLOAT_SUB** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x1384, 4)` | Floating-point subtraction |
| 237 | `0x7b6d6f` | **FLOAT_SUB** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1388, 4)` | Floating-point subtraction |
| 238 | `0x7b6d6f` | **FLOAT_SUB** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x138c, 4)` | Floating-point subtraction |
| | | | | | |
| 239 | `0x7b6d7b` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1208, 4), (register, 0x1200, 4)` | Floating-point addition |
| 240 | `0x7b6d7b` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x120c, 4), (register, 0x1204, 4)` | Floating-point addition |
| 241 | `0x7b6d7b` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1200, 4), (register, 0x1208, 4)` | Floating-point addition |
| 242 | `0x7b6d7b` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x1204, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 243 | `0x7b6d85` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1244, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| 244 | `0x7b6d85` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x124c, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 245 | `0x7b6d85` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1284, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 246 | `0x7b6d85` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x128c, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 247 | `0x7b6d88` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Floating-point addition |
| | | | | | |
| 248 | `0x7b6d8c` | **FLOAT_SUB** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1280, 4)` | Floating-point subtraction |
| 249 | `0x7b6d8c` | **FLOAT_SUB** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x1284, 4)` | Floating-point subtraction |
| 250 | `0x7b6d8c` | **FLOAT_SUB** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x1288, 4)` | Floating-point subtraction |
| 251 | `0x7b6d8c` | **FLOAT_SUB** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x128c, 4)` | Floating-point subtraction |
| | | | | | |
| 252 | `0x7b6d8f` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1300, 4)` | Floating-point addition |
| 253 | `0x7b6d8f` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1304, 4)` | Floating-point addition |
| 254 | `0x7b6d8f` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1308, 4)` | Floating-point addition |
| 255 | `0x7b6d8f` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x130c, 4)` | Floating-point addition |
| | | | | | |
| 256 | `0x7b6d92` | **INT_ZEXT** | `(register, 0x1280, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 257 | `0x7b6d9a` | **FLOAT_EQUAL** | `(unique, 0x54800, 1)` | `(register, 0x1200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 258 | `0x7b6d9d` | **CBRANCH** | `` | `(ram, 0x7b6da0, 1), (unique, 0x54800, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x7b6da4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x7b6da6` | **BRANCH** | `` | `(ram, 0x7b6e30, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x7b6dae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x7b6db0` | **CBRANCH** | `` | `(ram, 0x7b6db6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x7b6db2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x1200, 4)` | Store value to memory address |
| | | | | | |
| 264 | `0x7b6dbe` | **CALLOTHER** | `(register, 0x1280, 16)` | `(const, 0xa4, 4), (register, 0x1280, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 265 | `0x7b6dbe` | **PIECE** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000030, 4), (unique, 0x1000002c, 4)` | Concatenate two values into a larger one |
| 266 | `0x7b6dbe` | **PIECE** | `(unique, 0x1000002c, 12)` | `(unique, 0x10000034, 4), (unique, 0x1000002c, 8)` | Concatenate two values into a larger one |
| 267 | `0x7b6dbe` | **PIECE** | `(unique, 0x1000002c, 16)` | `(unique, 0x10000038, 4), (unique, 0x1000002c, 12)` | Concatenate two values into a larger one |
| 268 | `0x7b6dbe` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x1288, 4)` | Direct copy/assignment of a value |
| 269 | `0x7b6dbe` | **COPY** | `(unique, 0x10000034, 4)` | `(register, 0x128c, 4)` | Direct copy/assignment of a value |
| 270 | `0x7b6dbe` | **COPY** | `(unique, 0x10000030, 4)` | `(register, 0x1280, 4)` | Direct copy/assignment of a value |
| 271 | `0x7b6dbe` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x1200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x7b6dc2` | **SUBPIECE** | `(register, 0x1280, 4)` | `(register, 0x1280, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 273 | `0x7b6dd0` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1280, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x7b6dd4` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x7b6dde` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1280, 4), (register, 0x1280, 4)` | Floating-point addition |
| | | | | | |
| 276 | `0x7b6de2` | **FLOAT_SUB** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point subtraction |
| | | | | | |
| 277 | `0x7b6ded` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 278 | `0x7b6ded` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1200, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 279 | `0x7b6ded` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1200, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 280 | `0x7b6ded` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1200, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x7b6df2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1280, 4)` | Store value to memory address |
| 282 | `0x7b6df2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009bd, 4), (register, 0x...` | Store value to memory address |
| 283 | `0x7b6df2` | **PTRADD** | `(unique, 0x100009bd, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x7b6df5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x7b6df8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1288...` | Store value to memory address |
| 286 | `0x7b6df8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009b9, 4), (register, 0x...` | Store value to memory address |
| 287 | `0x7b6df8` | **PTRADD** | `(unique, 0x100009b9, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x7b6dfe` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 289 | `0x7b6dfe` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1200, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 290 | `0x7b6dfe` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1200, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 291 | `0x7b6dfe` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1200, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x7b6e01` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x7b6e04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1280...` | Store value to memory address |
| 294 | `0x7b6e04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009c5, 4), (register, 0x...` | Store value to memory address |
| 295 | `0x7b6e04` | **PTRADD** | `(unique, 0x100009c5, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x7b6e07` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x7b6e0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1288...` | Store value to memory address |
| 298 | `0x7b6e0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009c1, 4), (register, 0x...` | Store value to memory address |
| 299 | `0x7b6e0a` | **PTRADD** | `(unique, 0x100009c1, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x7b6e10` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 301 | `0x7b6e10` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1200, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 302 | `0x7b6e10` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1200, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 303 | `0x7b6e10` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1200, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x7b6e15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x7b6e18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1280...` | Store value to memory address |
| 306 | `0x7b6e18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009cd, 4), (register, 0x...` | Store value to memory address |
| 307 | `0x7b6e18` | **PTRADD** | `(unique, 0x100009cd, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x7b6e1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x7b6e1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1288...` | Store value to memory address |
| 310 | `0x7b6e1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009c9, 4), (register, 0x...` | Store value to memory address |
| 311 | `0x7b6e1e` | **PTRADD** | `(unique, 0x100009c9, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x7b6e21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x7b6e24` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 314 | `0x7b6e24` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1200, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| 315 | `0x7b6e24` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1200, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| 316 | `0x7b6e24` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1200, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| | | | | | |
| 317 | `0x7b6e27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000aa3, 4), (unique, 0x10...` | Store value to memory address |
| 318 | `0x7b6e27` | **PIECE** | `(unique, 0x10000000, 8)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Concatenate two values into a larger one |
| 319 | `0x7b6e27` | **CAST** | `(unique, 0x10000aa3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x7b6e2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x7b6e2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000aa7, 4), (unique, 0x10...` | Store value to memory address |
| 322 | `0x7b6e2d` | **PIECE** | `(unique, 0x10000050, 8)` | `(register, 0x120c, 4), (register, 0x1208, 4)` | Concatenate two values into a larger one |
| 323 | `0x7b6e2d` | **CAST** | `(unique, 0x10000aa7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x7b6e30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x7b6e33` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |