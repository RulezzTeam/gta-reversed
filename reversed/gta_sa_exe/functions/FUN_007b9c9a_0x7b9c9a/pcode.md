# P-code Listing: `FUN_007b9c9a`

> **Function:** `FUN_007b9c9a` | **Entry:** `0x7b9c9a` | **Total ops:** 151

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
| undefined8 * | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b9ca9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000044, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7b9ca9` | **INT_AND** | `(unique, 0x10000044, 4)` | `(unique, 0x100001f8, 4), (const, 0xf, 4)` | Bitwise AND |
| 2 | `0x7b9ca9` | **CAST** | `(unique, 0x100001f8, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b9cb0` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 4 | `0x7b9cb0` | **SUBPIECE** | `(register, 0x1200, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x7b9cb0` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x100001b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x7b9cb0` | **INT_RIGHT** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001fc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7b9cb0` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7b9cb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000204, 4)` | Load value from memory address |
| 9 | `0x7b9cb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7b9cb3` | **CAST** | `(unique, 0x10000204, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7b9cb7` | **CBRANCH** | `` | `(ram, 0x7b9cef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7b9cb9` | **LOAD** | `(unique, 0x100000a4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7b9cb9` | **LOAD** | `(unique, 0x100000a8, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4)` | Load value from memory address |
| 14 | `0x7b9cb9` | **LOAD** | `(unique, 0x100000b0, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b4, 4)` | Load value from memory address |
| 15 | `0x7b9cb9` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4)` | Load value from memory address |
| 16 | `0x7b9cb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7b9cb9` | **PTRADD** | `(unique, 0x100000ac, 4)` | `(stack, 0xc, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7b9cb9` | **PTRADD** | `(unique, 0x100000b4, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7b9cb9` | **PTRADD** | `(unique, 0x100000bc, 4)` | `(stack, 0xc, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7b9cbd` | **LOAD** | `(unique, 0x100000c0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7b9cbd` | **LOAD** | `(unique, 0x100000c4, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c8, 4)` | Load value from memory address |
| 22 | `0x7b9cbd` | **LOAD** | `(unique, 0x100000cc, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d0, 4)` | Load value from memory address |
| 23 | `0x7b9cbd` | **LOAD** | `(unique, 0x100000d4, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 24 | `0x7b9cbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7b9cbd` | **PTRADD** | `(unique, 0x100000c8, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7b9cbd` | **PTRADD** | `(unique, 0x100000d0, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7b9cbd` | **PTRADD** | `(unique, 0x100000d8, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7b9ccf` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(unique, 0x100000c0, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 29 | `0x7b9ccf` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(unique, 0x100000c4, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 30 | `0x7b9ccf` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(unique, 0x100000cc, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 31 | `0x7b9ccf` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(unique, 0x100000d4, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x7b9cd2` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (unique, 0x100000a4, 4)` | Floating-point addition |
| 33 | `0x7b9cd2` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (unique, 0x100000a8, 4)` | Floating-point addition |
| 34 | `0x7b9cd2` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (unique, 0x100000b0, 4)` | Floating-point addition |
| 35 | `0x7b9cd2` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (unique, 0x100000b8, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x7b9cd5` | **LOAD** | `(unique, 0x100000dc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7b9cd5` | **LOAD** | `(unique, 0x100000e0, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e4, 4)` | Load value from memory address |
| 38 | `0x7b9cd5` | **LOAD** | `(unique, 0x100000e8, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ec, 4)` | Load value from memory address |
| 39 | `0x7b9cd5` | **LOAD** | `(unique, 0x100000f0, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f4, 4)` | Load value from memory address |
| 40 | `0x7b9cd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7b9cd5` | **PTRADD** | `(unique, 0x100000e4, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7b9cd5` | **PTRADD** | `(unique, 0x100000ec, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7b9cd5` | **PTRADD** | `(unique, 0x100000f4, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7b9ce0` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x10000094, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 45 | `0x7b9ce0` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x1000009c, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 46 | `0x7b9ce0` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x10000098, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 47 | `0x7b9ce0` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x100000a0, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x7b9cea` | **LOAD** | `(unique, 0x100000f8, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 49 | `0x7b9cea` | **LOAD** | `(unique, 0x100000fc, 4)` | `(const, 0x1a1, 4), (unique, 0x10000100, 4)` | Load value from memory address |
| 50 | `0x7b9cea` | **LOAD** | `(unique, 0x10000104, 4)` | `(const, 0x1a1, 4), (unique, 0x10000108, 4)` | Load value from memory address |
| 51 | `0x7b9cea` | **LOAD** | `(unique, 0x1000010c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000110, 4)` | Load value from memory address |
| 52 | `0x7b9cea` | **PTRADD** | `(unique, 0x10000100, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7b9cea` | **PTRADD** | `(unique, 0x10000108, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7b9cea` | **PTRADD** | `(unique, 0x10000110, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7b9ced` | **BRANCH** | `` | `(ram, 0x7b9d58, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x7b9cf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x7b9cfc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x7b9cff` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000208, 4)` | Load value from memory address |
| 59 | `0x7b9cff` | **CAST** | `(unique, 0x10000208, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7b9d02` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000020c, 4)` | Load value from memory address |
| 61 | `0x7b9d02` | **CAST** | `(unique, 0x1000020c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7b9d05` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x100001b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 63 | `0x7b9d05` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x100001c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 64 | `0x7b9d05` | **SUBPIECE** | `(unique, 0x10000068, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 65 | `0x7b9d05` | **SUBPIECE** | `(unique, 0x10000070, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x7b9d05` | **INT_RIGHT** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000210, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x7b9d05` | **INT_RIGHT** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000218, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x7b9d05` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 69 | `0x7b9d05` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7b9d16` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7b9d19` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000220, 4)` | Load value from memory address |
| 72 | `0x7b9d19` | **CAST** | `(unique, 0x10000220, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7b9d1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7b9d1f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000224, 4)` | Load value from memory address |
| 75 | `0x7b9d1f` | **CAST** | `(unique, 0x10000224, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7b9d22` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 77 | `0x7b9d22` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 78 | `0x7b9d22` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 79 | `0x7b9d22` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 80 | `0x7b9d22` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 81 | `0x7b9d22` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x100001c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x7b9d22` | **SUBPIECE** | `(register, 0x12c8, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 83 | `0x7b9d22` | **SUBPIECE** | `(register, 0x12cc, 4)` | `(unique, 0x100001d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 84 | `0x7b9d22` | **INT_RIGHT** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000228, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x7b9d22` | **INT_RIGHT** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000230, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x7b9d22` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 87 | `0x7b9d22` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7b9d25` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (unique, 0x10000068, 4)` | Floating-point addition |
| 89 | `0x7b9d25` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x1244, 4)` | Floating-point addition |
| 90 | `0x7b9d25` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (unique, 0x10000070, 4)` | Floating-point addition |
| 91 | `0x7b9d25` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x7b9d34` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x7b9d37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x7b9d3a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000238, 4)` | Load value from memory address |
| 95 | `0x7b9d3a` | **CAST** | `(unique, 0x10000238, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7b9d3d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000023c, 4)` | Load value from memory address |
| 97 | `0x7b9d3d` | **CAST** | `(unique, 0x1000023c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7b9d40` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 99 | `0x7b9d40` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x100001d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 100 | `0x7b9d40` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 101 | `0x7b9d40` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x100001e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 102 | `0x7b9d40` | **INT_RIGHT** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000240, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x7b9d40` | **INT_RIGHT** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000248, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x7b9d40` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 105 | `0x7b9d40` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7b9d4f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000250, 4)` | Load value from memory address |
| 107 | `0x7b9d4f` | **SUBPIECE** | `(register, 0x1200, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 108 | `0x7b9d4f` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x100001e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 109 | `0x7b9d4f` | **INT_RIGHT** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000254, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x7b9d4f` | **CAST** | `(unique, 0x10000250, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 111 | `0x7b9d4f` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7b9d52` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7b9d55` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000025c, 4)` | Load value from memory address |
| 114 | `0x7b9d55` | **SUBPIECE** | `(register, 0x1208, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 115 | `0x7b9d55` | **SUBPIECE** | `(register, 0x120c, 4)` | `(unique, 0x100001f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 116 | `0x7b9d55` | **INT_RIGHT** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000260, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x7b9d55` | **CAST** | `(unique, 0x1000025c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 118 | `0x7b9d55` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7b9d58` | **MULTIEQUAL** | `(register, 0x1200, 4)` | `(unique, 0x100000f8, 4), (register, 0x1200, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7b9d58` | **MULTIEQUAL** | `(register, 0x1204, 4)` | `(unique, 0x100000fc, 4), (register, 0x1204, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7b9d58` | **MULTIEQUAL** | `(register, 0x1208, 4)` | `(unique, 0x10000104, 4), (register, 0x1208, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7b9d58` | **MULTIEQUAL** | `(register, 0x120c, 4)` | `(unique, 0x1000010c, 4), (register, 0x120c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7b9d58` | **MULTIEQUAL** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7b9d58` | **MULTIEQUAL** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x12c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7b9d58` | **MULTIEQUAL** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x12c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7b9d58` | **MULTIEQUAL** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x12cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7b9d58` | **MULTIEQUAL** | `(unique, 0x10000094, 4)` | `(unique, 0x100000dc, 4), (register, 0x1280, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7b9d58` | **MULTIEQUAL** | `(unique, 0x10000098, 4)` | `(unique, 0x100000e8, 4), (register, 0x1288, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7b9d58` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000e0, 4), (register, 0x1284, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7b9d58` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000f0, 4), (register, 0x128c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x7b9d5b` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 132 | `0x7b9d5b` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 133 | `0x7b9d5b` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 134 | `0x7b9d5b` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x7b9d5e` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 136 | `0x7b9d5e` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 137 | `0x7b9d5e` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 138 | `0x7b9d5e` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 139 | `0x7b9d61` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 140 | `0x7b9d61` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 141 | `0x7b9d61` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 142 | `0x7b9d61` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x7b9d64` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1200, 4)` | Store value to memory address |
| 144 | `0x7b9d64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000124, 4), (register, 0x...` | Store value to memory address |
| 145 | `0x7b9d64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000128, 4), (register, 0x...` | Store value to memory address |
| 146 | `0x7b9d64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000012c, 4), (register, 0x...` | Store value to memory address |
| 147 | `0x7b9d64` | **PTRADD** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7b9d64` | **PTRADD** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7b9d64` | **PTRADD** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7b9d6b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |