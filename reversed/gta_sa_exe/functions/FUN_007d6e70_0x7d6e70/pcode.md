# P-code Listing: `FUN_007d6e70`

> **Function:** `FUN_007d6e70` | **Entry:** `0x7d6e70` | **Total ops:** 288

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d6e7b` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 1 | `0x7d6e7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7d6e7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7d6e7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000004, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7d6e7e` | **INT_AND** | `(unique, 0x10000004, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7d6e81` | **CBRANCH** | `` | `(ram, 0x7d6ebe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d6e83` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000088, 4), (const, 0x19, 4)` | Integer addition |
| 7 | `0x7d6e83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7d6e83` | **CAST** | `(unique, 0x10000088, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 9 | `0x7d6e83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7d6e86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7d6e88` | **CBRANCH** | `` | `(ram, 0x7d6ea1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7d6e8a` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 13 | `0x7d6e8a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x7d6e8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 15 | `0x7d6e8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7d6e95` | **INT_MULT** | `(unique, 0x6d00, 1)` | `(register, 0x206, 1), (const, 0x4, 1)` | Integer multiplication |
| 17 | `0x7d6e95` | **INT_ADD** | `(unique, 0x6f00, 1)` | `(unique, 0x6d00, 1), (const, 0x2, 1)` | Integer addition |
| | | | | | |
| 18 | `0x7d6e9c` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (const, 0x19, 4)` | Integer addition |
| 19 | `0x7d6e9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6f00, 1)` | Store value to memory address |
| 20 | `0x7d6e9c` | **CAST** | `(unique, 0x100000a4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 21 | `0x7d6e9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7d6e9f` | **BRANCH** | `` | `(ram, 0x7d6eb5, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x7d6ea1` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 24 | `0x7d6ea1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x7d6ea1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 26 | `0x7d6ea1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7d6ea9` | **CBRANCH** | `` | `(ram, 0x7d6eb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7d6eab` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 29 | `0x7d6ead` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (const, 0x19, 4)` | Integer addition |
| 30 | `0x7d6ead` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 31 | `0x7d6ead` | **CAST** | `(unique, 0x10000094, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 32 | `0x7d6ead` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7d6eb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4)` | Load value from memory address |
| 34 | `0x7d6eb0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 35 | `0x7d6eb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7d6eb0` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7d6eb3` | **CBRANCH** | `` | `(ram, 0x7d6eb8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7d6eb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4), (const, 0x8, 1)` | Store value to memory address |
| 39 | `0x7d6eb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7d6eb5` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7d6eb8` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (const, 0x16, 4)` | Integer addition |
| 42 | `0x7d6eb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x7d6eb8` | **CAST** | `(unique, 0x100000b0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 44 | `0x7d6eb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7d6ebe` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 46 | `0x7d6ebe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7d6ebe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7d6ec2` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 49 | `0x7d6ec4` | **CBRANCH** | `` | `(ram, 0x7d6ef1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7d6ec6` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (const, 0x19, 4)` | Integer addition |
| 51 | `0x7d6ec6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7d6ec6` | **CAST** | `(unique, 0x100000bc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 53 | `0x7d6ec6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7d6eca` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 55 | `0x7d6ecc` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c4, 4), (const, 0x16, 4)` | Integer addition |
| 56 | `0x7d6ecc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 57 | `0x7d6ecc` | **CAST** | `(unique, 0x100000c4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 58 | `0x7d6ecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7d6ed2` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (const, 0x19, 4)` | Integer addition |
| 60 | `0x7d6ed2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 61 | `0x7d6ed2` | **CAST** | `(unique, 0x100000cc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 62 | `0x7d6ed2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7d6ed5` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 64 | `0x7d6ed5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7d6edb` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4), (const, 0x5a, 4)` | Integer addition |
| 66 | `0x7d6edb` | **CAST** | `(unique, 0x100000d8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 67 | `0x7d6edb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7d6ede` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x7d6ee0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 70 | `0x7d6ee2` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 71 | `0x7d6ee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7d6ee2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7d6ee5` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000e4, 4), (const, 0x5e, 4)` | Integer addition |
| 74 | `0x7d6ee5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 75 | `0x7d6ee5` | **CAST** | `(unique, 0x100000e4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 76 | `0x7d6ee5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7d6ee9` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 78 | `0x7d6ee9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7d6ee9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7d6eed` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000f0, 4), (const, 0x62, 4)` | Integer addition |
| 81 | `0x7d6eed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 82 | `0x7d6eed` | **CAST** | `(unique, 0x100000f0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 83 | `0x7d6eed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7d6ef1` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 85 | `0x7d6ef1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x7d6ef1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7d6ef4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000015, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x7d6ef4` | **INT_AND** | `(unique, 0x10000015, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x7d6ef7` | **CBRANCH** | `` | `(ram, 0x7d6f0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x7d6ef9` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 91 | `0x7d6ef9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x7d6ef9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7d6eff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 94 | `0x7d6eff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x7d6f02` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(stack, 0x4, 4), (const, 0x1e4, 4)` | Integer addition |
| 96 | `0x7d6f02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x7d6f02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7d6f08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 99 | `0x7d6f08` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x7d6f0e` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 101 | `0x7d6f0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x7d6f0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7d6f11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000019, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x7d6f11` | **INT_AND** | `(unique, 0x10000019, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x7d6f14` | **CBRANCH** | `` | `(ram, 0x7d6f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7d6f16` | **LOAD** | `(unique, 0x10000078, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7d6f16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 108 | `0x7d6f16` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7d6f16` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 110 | `0x7d6f1a` | **CBRANCH** | `` | `(ram, 0x7d6f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7d6f1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000108, 4), (const, 0x8, 1)` | Store value to memory address |
| 112 | `0x7d6f1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7d6f1c` | **CAST** | `(unique, 0x10000108, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7d6f1f` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 115 | `0x7d6f1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x7d6f1f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 117 | `0x7d6f1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x7d6f1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7d6f23` | **CBRANCH** | `` | `(ram, 0x7d6f43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7d6f25` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x10000110, 4), (const, 0x19, 4)` | Integer addition |
| 121 | `0x7d6f25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7d6f25` | **CAST** | `(unique, 0x10000110, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 123 | `0x7d6f25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7d6f28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x7d6f2a` | **CBRANCH** | `` | `(ram, 0x7d6f30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x7d6f2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x7d6f2e` | **CBRANCH** | `` | `(ram, 0x7d6f43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7d6f30` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(stack, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 129 | `0x7d6f30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x7d6f30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7d6f36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x7d6f38` | **CBRANCH** | `` | `(ram, 0x7d6f43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7d6f3a` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x7d6f3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 135 | `0x7d6f3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7d6f3a` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 137 | `0x7d6f3d` | **CBRANCH** | `` | `(ram, 0x7d6f43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7d6f3f` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x1000011c, 4), (const, 0x19, 4)` | Integer addition |
| 139 | `0x7d6f3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 140 | `0x7d6f3f` | **CAST** | `(unique, 0x1000011c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 141 | `0x7d6f3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7d6f43` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 143 | `0x7d6f43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x7d6f43` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 145 | `0x7d6f43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 146 | `0x7d6f43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7d6f47` | **CBRANCH** | `` | `(ram, 0x7d6f51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x7d6f49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000128, 4)` | Load value from memory address |
| 149 | `0x7d6f49` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 150 | `0x7d6f49` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7d6f49` | **CAST** | `(unique, 0x10000128, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7d6f4c` | **CBRANCH** | `` | `(ram, 0x7d6f51, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x7d6f4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000012c, 4), (const, 0x8, 1)` | Store value to memory address |
| 154 | `0x7d6f4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7d6f4e` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7d6f51` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 157 | `0x7d6f51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x7d6f51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7d6f54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x7d6f54` | **INT_AND** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 161 | `0x7d6f57` | **CBRANCH** | `` | `(ram, 0x7d6f5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x7d6f59` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (const, 0x19, 4)` | Integer addition |
| 163 | `0x7d6f59` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7d6f59` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 165 | `0x7d6f59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 166 | `0x7d6f59` | **CAST** | `(unique, 0x10000134, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 167 | `0x7d6f59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7d6f5d` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 169 | `0x7d6f5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x7d6f5d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x600000, 4)` | Bitwise AND |
| 171 | `0x7d6f5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x7d6f5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7d6f64` | **CBRANCH** | `` | `(ram, 0x7d6f6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7d6f66` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x10000140, 4), (const, 0x19, 4)` | Integer addition |
| 175 | `0x7d6f66` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7d6f66` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 177 | `0x7d6f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 178 | `0x7d6f66` | **CAST** | `(unique, 0x10000140, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 179 | `0x7d6f66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7d6f6a` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (const, 0x19, 4)` | Integer addition |
| 181 | `0x7d6f6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x7d6f6a` | **CAST** | `(unique, 0x10000148, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 183 | `0x7d6f6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x7d6f6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x7d6f6f` | **CBRANCH** | `` | `(ram, 0x7d6f7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x7d6f71` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 187 | `0x7d6f71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x7d6f73` | **CBRANCH** | `` | `(ram, 0x7d6f7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x7d6f75` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000158, 4), (const, 0x1d, 4)` | Integer addition |
| 190 | `0x7d6f75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 191 | `0x7d6f75` | **CAST** | `(unique, 0x10000158, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 192 | `0x7d6f75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7d6f79` | **BRANCH** | `` | `(ram, 0x7d6f7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x7d6f7b` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (const, 0x1d, 4)` | Integer addition |
| 195 | `0x7d6f7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 196 | `0x7d6f7b` | **CAST** | `(unique, 0x10000150, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 197 | `0x7d6f7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7d6f7f` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 199 | `0x7d6f7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x7d6f7f` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 201 | `0x7d6f7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x7d6f7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7d6f86` | **CBRANCH** | `` | `(ram, 0x7d6f8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x7d6f88` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 205 | `0x7d6f8a` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x10000164, 4), (const, 0x19, 4)` | Integer addition |
| 206 | `0x7d6f8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 207 | `0x7d6f8a` | **CAST** | `(unique, 0x10000164, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 208 | `0x7d6f8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7d6f8d` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4), (const, 0x19, 4)` | Integer addition |
| 210 | `0x7d6f8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x7d6f8d` | **CAST** | `(unique, 0x1000016c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 212 | `0x7d6f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7d6f90` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 214 | `0x7d6f90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x7d6f92` | **CBRANCH** | `` | `(ram, 0x7d6f97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x7d6f94` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x10000174, 4), (const, 0x1d, 4)` | Integer addition |
| 217 | `0x7d6f94` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x7d6f94` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 219 | `0x7d6f94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 220 | `0x7d6f94` | **CAST** | `(unique, 0x10000174, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 221 | `0x7d6f94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x7d6f97` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 223 | `0x7d6f97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x7d6f97` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x8000, 4)` | Bitwise AND |
| 225 | `0x7d6f97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x7d6f97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7d6f9f` | **CBRANCH** | `` | `(ram, 0x7d6fac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x7d6fa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x7d6fa3` | **CBRANCH** | `` | `(ram, 0x7d6fa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x7d6fa5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x7d6fa7` | **CBRANCH** | `` | `(ram, 0x7d6fac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x7d6fa9` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (const, 0x1d, 4)` | Integer addition |
| 233 | `0x7d6fa9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x7d6fa9` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 235 | `0x7d6fa9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 236 | `0x7d6fa9` | **CAST** | `(unique, 0x10000180, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 237 | `0x7d6fa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x7d6fac` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 239 | `0x7d6fac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x7d6fac` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 241 | `0x7d6fac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 242 | `0x7d6fac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x7d6fb3` | **CBRANCH** | `` | `(ram, 0x7d6fcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x7d6fb5` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 245 | `0x7d6fb5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x7d6fb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7d6fb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000190, 4)` | Load value from memory address |
| 248 | `0x7d6fb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 249 | `0x7d6fb8` | **CAST** | `(unique, 0x10000190, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x7d6fbb` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 251 | `0x7d6fbd` | **CBRANCH** | `` | `(ram, 0x7d6fc2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x7d6fbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000194, 4), (unique, 0x17...` | Store value to memory address |
| 253 | `0x7d6fbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x7d6fbf` | **CAST** | `(unique, 0x10000194, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x7d6fc2` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(stack, 0x4, 4), (const, 0x65, 4)` | Integer addition |
| 256 | `0x7d6fc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x7d6fc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x7d6fc5` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4), (const, 0x1d, 4)` | Integer addition |
| 259 | `0x7d6fc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x7d6fc5` | **CAST** | `(unique, 0x1000019c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 261 | `0x7d6fc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x7d6fc8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 263 | `0x7d6fca` | **CBRANCH** | `` | `(ram, 0x7d6fcf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x7d6fcc` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a4, 4), (const, 0x1d, 4)` | Integer addition |
| 265 | `0x7d6fcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 266 | `0x7d6fcc` | **CAST** | `(unique, 0x100001a4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 267 | `0x7d6fcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x7d6fcf` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x7d6fcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x7d6fcf` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000080, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 271 | `0x7d6fd3` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (const, 0x1d, 4)` | Integer addition |
| 272 | `0x7d6fd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x7d6fd3` | **INT_MULT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer multiplication |
| 274 | `0x7d6fd3` | **CAST** | `(unique, 0x100001ac, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 275 | `0x7d6fd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x7d6fd6` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001b4, 4), (const, 0x1e, 4)` | Integer addition |
| 277 | `0x7d6fd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 278 | `0x7d6fd6` | **CAST** | `(unique, 0x100001b4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 279 | `0x7d6fd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x7d6fd9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 281 | `0x7d6fde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 282 | `0x7d6fde` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 283 | `0x7d6fe1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 284 | `0x7d6fe4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 285 | `0x7d6fe7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 286 | `0x7d6fe7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x7d6fea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |