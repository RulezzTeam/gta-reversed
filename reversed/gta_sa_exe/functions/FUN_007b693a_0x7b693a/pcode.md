# P-code Listing: `FUN_007b693a`

> **Function:** `FUN_007b693a` | **Entry:** `0x7b693a` | **Total ops:** 158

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b6949` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7b6949` | **INT_AND** | `(unique, 0x10000038, 4)` | `(unique, 0x100001b8, 4), (const, 0xf, 4)` | Bitwise AND |
| 2 | `0x7b6949` | **CAST** | `(unique, 0x100001b8, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b694b` | **LOAD** | `(unique, 0x1000004c, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 4 | `0x7b694b` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 5 | `0x7b694b` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4)` | Load value from memory address |
| 6 | `0x7b694b` | **LOAD** | `(unique, 0x10000060, 4)` | `(const, 0x1a1, 4), (unique, 0x10000064, 4)` | Load value from memory address |
| 7 | `0x7b694b` | **PTRADD** | `(unique, 0x10000054, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7b694b` | **PTRADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7b694b` | **PTRADD** | `(unique, 0x10000064, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7b6955` | **CBRANCH** | `` | `(ram, 0x7b698f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7b6957` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7b695a` | **LOAD** | `(unique, 0x10000068, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7b695a` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 14 | `0x7b695a` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x10000078, 4)` | Load value from memory address |
| 15 | `0x7b695a` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000080, 4)` | Load value from memory address |
| 16 | `0x7b695a` | **PTRADD** | `(unique, 0x10000070, 4)` | `(stack, 0xc, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7b695a` | **PTRADD** | `(unique, 0x10000078, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7b695a` | **PTRADD** | `(unique, 0x10000080, 4)` | `(stack, 0xc, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7b695d` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| 20 | `0x7b695d` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| 21 | `0x7b695d` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| 22 | `0x7b695d` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x7b6960` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7b6963` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7b6963` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4)` | Load value from memory address |
| 26 | `0x7b6963` | **LOAD** | `(unique, 0x10000090, 4)` | `(const, 0x1a1, 4), (unique, 0x10000094, 4)` | Load value from memory address |
| 27 | `0x7b6963` | **LOAD** | `(unique, 0x10000098, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4)` | Load value from memory address |
| 28 | `0x7b6963` | **PTRADD** | `(unique, 0x1000008c, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7b6963` | **PTRADD** | `(unique, 0x10000094, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7b6963` | **PTRADD** | `(unique, 0x1000009c, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7b696d` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| 32 | `0x7b696d` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| 33 | `0x7b696d` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| 34 | `0x7b696d` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(unique, 0x10000098, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x7b6970` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1280, 4)` | Floating-point addition |
| 36 | `0x7b6970` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x1284, 4)` | Floating-point addition |
| 37 | `0x7b6970` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x1288, 4)` | Floating-point addition |
| 38 | `0x7b6970` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x7b697a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7b697d` | **LOAD** | `(unique, 0x100000a0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7b697d` | **LOAD** | `(unique, 0x100000a4, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4)` | Load value from memory address |
| 42 | `0x7b697d` | **LOAD** | `(unique, 0x100000ac, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b0, 4)` | Load value from memory address |
| 43 | `0x7b697d` | **LOAD** | `(unique, 0x100000b4, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4)` | Load value from memory address |
| 44 | `0x7b697d` | **PTRADD** | `(unique, 0x100000a8, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7b697d` | **PTRADD** | `(unique, 0x100000b0, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7b697d` | **PTRADD** | `(unique, 0x100000b8, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7b6980` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| 48 | `0x7b6980` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| 49 | `0x7b6980` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| 50 | `0x7b6980` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x10000048, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x7b698a` | **LOAD** | `(unique, 0x100000bc, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 52 | `0x7b698a` | **LOAD** | `(unique, 0x100000c0, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c4, 4)` | Load value from memory address |
| 53 | `0x7b698a` | **LOAD** | `(unique, 0x100000c8, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4)` | Load value from memory address |
| 54 | `0x7b698a` | **LOAD** | `(unique, 0x100000d0, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d4, 4)` | Load value from memory address |
| 55 | `0x7b698a` | **PTRADD** | `(unique, 0x100000c4, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7b698a` | **PTRADD** | `(unique, 0x100000cc, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7b698a` | **PTRADD** | `(unique, 0x100000d4, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x7b698d` | **BRANCH** | `` | `(ram, 0x7b69f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x7b6999` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7b699c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100001bc, 4)` | Load value from memory address |
| 61 | `0x7b699c` | **CAST** | `(unique, 0x100001bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7b699f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7b69a2` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100001c0, 4)` | Load value from memory address |
| 64 | `0x7b69a2` | **CAST** | `(unique, 0x100001c0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7b69a5` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| 66 | `0x7b69a5` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| 67 | `0x7b69a5` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| 68 | `0x7b69a5` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| 69 | `0x7b69a5` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x7b69a5` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x10000178, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x7b69a5` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 72 | `0x7b69a5` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x10000180, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0x7b69a5` | **INT_RIGHT** | `(unique, 0x10000178, 8)` | `(unique, 0x100001c4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x7b69a5` | **INT_RIGHT** | `(unique, 0x10000180, 8)` | `(unique, 0x100001cc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x7b69a5` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 76 | `0x7b69a5` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7b69af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7b69b2` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100001d4, 4)` | Load value from memory address |
| 79 | `0x7b69b2` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7b69b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x7b69b8` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100001d8, 4)` | Load value from memory address |
| 82 | `0x7b69b8` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7b69bb` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| 84 | `0x7b69bb` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| 85 | `0x7b69bb` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| 86 | `0x7b69bb` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| 87 | `0x7b69bb` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x7b69bb` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x10000188, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 89 | `0x7b69bb` | **SUBPIECE** | `(register, 0x12c8, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x7b69bb` | **SUBPIECE** | `(register, 0x12cc, 4)` | `(unique, 0x10000190, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 91 | `0x7b69bb` | **INT_RIGHT** | `(unique, 0x10000188, 8)` | `(unique, 0x100001dc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x7b69bb` | **INT_RIGHT** | `(unique, 0x10000190, 8)` | `(unique, 0x100001e4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x7b69bb` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 94 | `0x7b69bb` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7b69be` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1280, 4)` | Floating-point addition |
| 96 | `0x7b69be` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x1284, 4)` | Floating-point addition |
| 97 | `0x7b69be` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x1288, 4)` | Floating-point addition |
| 98 | `0x7b69be` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x7b69cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x7b69d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x7b69d3` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100001ec, 4)` | Load value from memory address |
| 102 | `0x7b69d3` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7b69d6` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100001f0, 4)` | Load value from memory address |
| 104 | `0x7b69d6` | **CAST** | `(unique, 0x100001f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7b69d9` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 106 | `0x7b69d9` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x10000198, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 107 | `0x7b69d9` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 108 | `0x7b69d9` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x100001a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 109 | `0x7b69d9` | **INT_RIGHT** | `(unique, 0x10000198, 8)` | `(unique, 0x100001f4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x7b69d9` | **INT_RIGHT** | `(unique, 0x100001a0, 8)` | `(unique, 0x100001fc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x7b69d9` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 112 | `0x7b69d9` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7b69e8` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000204, 4)` | Load value from memory address |
| 114 | `0x7b69e8` | **SUBPIECE** | `(register, 0x1200, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 115 | `0x7b69e8` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x100001a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 116 | `0x7b69e8` | **INT_RIGHT** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000208, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x7b69e8` | **CAST** | `(unique, 0x10000204, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 118 | `0x7b69e8` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7b69eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7b69ee` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000210, 4)` | Load value from memory address |
| 121 | `0x7b69ee` | **SUBPIECE** | `(register, 0x1208, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 122 | `0x7b69ee` | **SUBPIECE** | `(register, 0x120c, 4)` | `(unique, 0x100001b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 123 | `0x7b69ee` | **INT_RIGHT** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000214, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x7b69ee` | **CAST** | `(unique, 0x10000210, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 125 | `0x7b69ee` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7b69f1` | **MULTIEQUAL** | `(register, 0x1200, 4)` | `(unique, 0x100000bc, 4), (register, 0x1200, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7b69f1` | **MULTIEQUAL** | `(register, 0x1204, 4)` | `(unique, 0x100000c0, 4), (register, 0x1204, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7b69f1` | **MULTIEQUAL** | `(register, 0x1208, 4)` | `(unique, 0x100000c8, 4), (register, 0x1208, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7b69f1` | **MULTIEQUAL** | `(register, 0x120c, 4)` | `(unique, 0x100000d0, 4), (register, 0x120c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7b69f1` | **MULTIEQUAL** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7b69f1` | **MULTIEQUAL** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x12c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7b69f1` | **MULTIEQUAL** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x12c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7b69f1` | **MULTIEQUAL** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x12cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7b69f1` | **MULTIEQUAL** | `(unique, 0x1000003c, 4)` | `(unique, 0x100000a0, 4), (register, 0x1280, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7b69f1` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x100000a4, 4), (register, 0x1284, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7b69f1` | **MULTIEQUAL** | `(unique, 0x10000044, 4)` | `(unique, 0x100000ac, 4), (register, 0x1288, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7b69f1` | **MULTIEQUAL** | `(unique, 0x10000048, 4)` | `(unique, 0x100000b4, 4), (register, 0x128c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x7b69f4` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| 139 | `0x7b69f4` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| 140 | `0x7b69f4` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| 141 | `0x7b69f4` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x7b69f7` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 143 | `0x7b69f7` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 144 | `0x7b69f7` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 145 | `0x7b69f7` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 146 | `0x7b69fa` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 147 | `0x7b69fa` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 148 | `0x7b69fa` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 149 | `0x7b69fa` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x7b69fd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1200, 4)` | Store value to memory address |
| 151 | `0x7b69fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4), (register, 0x...` | Store value to memory address |
| 152 | `0x7b69fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ec, 4), (register, 0x...` | Store value to memory address |
| 153 | `0x7b69fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f0, 4), (register, 0x...` | Store value to memory address |
| 154 | `0x7b69fd` | **PTRADD** | `(unique, 0x100000e8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7b69fd` | **PTRADD** | `(unique, 0x100000ec, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x7b69fd` | **PTRADD** | `(unique, 0x100000f0, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x7b6a03` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |