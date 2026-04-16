# P-code Listing: `___sbh_resize_block`

> **Function:** `___sbh_resize_block` | **Entry:** `0x82ca9e` | **Total ops:** 396

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82caa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x82caa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x82cab5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x82cab5` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 4 | `0x82cab5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x82cab8` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0x17, 4)` | Integer addition |
| | | | | | |
| 6 | `0x82cabb` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 7 | `0x82cac0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x82cac6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 9 | `0x82cac6` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 10 | `0x82cad0` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 11 | `0x82cad0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x82cad0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x82cad3` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x82cad6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 15 | `0x82cad9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 16 | `0x82cad9` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 17 | `0x82cad9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x82cadd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x82cae5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (unique, 0x10000120, 4)` | Signed integer less-than (<) |
| 20 | `0x82cae5` | **CBRANCH** | `` | `(ram, 0x82cc40, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x82cae5` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000124, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 22 | `0x82cae5` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 23 | `0x82cae5` | **CAST** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x82caeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x82caeb` | **INT_AND** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x82caee` | **CBRANCH** | `` | `(ram, 0x82cc39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x82caf4` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 28 | `0x82caf8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000170, 4), (unique, 0x10000174, 4)` | Signed integer less-than (<) |
| 29 | `0x82caf8` | **CBRANCH** | `` | `(ram, 0x82cc39, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x82caf8` | **CAST** | `(unique, 0x10000170, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 31 | `0x82caf8` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x82cb04` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x82cb0b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 34 | `0x82cb0b` | **CBRANCH** | `` | `(ram, 0x82cb13, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x82cb10` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x82cb13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x82cb13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x82cb13` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x82cb16` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x82cb16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 41 | `0x82cb16` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x82cb19` | **CBRANCH** | `` | `(ram, 0x82cb5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x82cb1b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 44 | `0x82cb23` | **CBRANCH** | `` | `(ram, 0x82cb3f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 45 | `0x82cb23` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 46 | `0x82cb25` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 47 | `0x82cb25` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 48 | `0x82cb2a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x82cb2a` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 50 | `0x82cb2a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x82cb2e` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 52 | `0x82cb30` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 53 | `0x82cb30` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x82cb30` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 55 | `0x82cb30` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 56 | `0x82cb30` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 57 | `0x82cb30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 58 | `0x82cb30` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x82cb34` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 60 | `0x82cb34` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 61 | `0x82cb34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 62 | `0x82cb34` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 63 | `0x82cb34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x82cb36` | **CBRANCH** | `` | `(ram, 0x82cb5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x82cb3b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 66 | `0x82cb3b` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 67 | `0x82cb3b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 68 | `0x82cb3d` | **BRANCH** | `` | `(ram, 0x82cb5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x82cb3f` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 70 | `0x82cb42` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 71 | `0x82cb42` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x82cb47` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x82cb47` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 74 | `0x82cb47` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x82cb4b` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 76 | `0x82cb4d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 77 | `0x82cb4d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0x82cb4d` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 79 | `0x82cb4d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 80 | `0x82cb4d` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 81 | `0x82cb4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 82 | `0x82cb4d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x82cb54` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 84 | `0x82cb54` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 85 | `0x82cb54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 86 | `0x82cb54` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 87 | `0x82cb54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x82cb56` | **CBRANCH** | `` | `(ram, 0x82cb5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x82cb5b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x82cb5b` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 91 | `0x82cb5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 92 | `0x82cb5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x82cb5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x82cb5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x82cb61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x82cb61` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x82cb64` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x82cb64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 99 | `0x82cb64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x82cb67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x82cb67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x82cb6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x82cb6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x82cb6d` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 105 | `0x82cb6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 106 | `0x82cb6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x82cb73` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 108 | `0x82cb75` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 109 | `0x82cb7c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 110 | `0x82cb7c` | **CBRANCH** | `` | `(ram, 0x82cc27, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x82cb88` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 112 | `0x82cb8b` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 113 | `0x82cb8f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 114 | `0x82cb8f` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 115 | `0x82cb93` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 116 | `0x82cb93` | **CBRANCH** | `` | `(ram, 0x82cb98, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x82cb97` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x82cb98` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x82cb9b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 120 | `0x82cb9b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 121 | `0x82cba1` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x82cba1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x82cba1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x82cba4` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x82cba4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 126 | `0x82cba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x82cbaa` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 128 | `0x82cbaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 129 | `0x82cbaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x82cbad` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 131 | `0x82cbad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 132 | `0x82cbad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x82cbb0` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4)` | Integer addition |
| 134 | `0x82cbb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x82cbb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x82cbb3` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 137 | `0x82cbb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 138 | `0x82cbb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x82cbb6` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4)` | Integer addition |
| 140 | `0x82cbb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x82cbb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x82cbb9` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 143 | `0x82cbb9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x82cbb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 145 | `0x82cbb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x82cbbc` | **CBRANCH** | `` | `(ram, 0x82cc15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x82cbbe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x82cbbe` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 149 | `0x82cbbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 150 | `0x82cbbe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x82cbc5` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 152 | `0x82cbc7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 153 | `0x82cbca` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 154 | `0x82cbca` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 155 | `0x82cbca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 156 | `0x82cbca` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x82cbce` | **CBRANCH** | `` | `(ram, 0x82cbec, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 158 | `0x82cbce` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 159 | `0x82cbd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x82cbd4` | **CBRANCH** | `` | `(ram, 0x82cbe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x82cbdd` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 162 | `0x82cbdd` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 163 | `0x82cbe2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 164 | `0x82cbe2` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 165 | `0x82cbe2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 166 | `0x82cbe4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 167 | `0x82cbe4` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 168 | `0x82cbe4` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 169 | `0x82cbe4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x82cbea` | **BRANCH** | `` | `(ram, 0x82cc0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x82cbec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x82cbf0` | **CBRANCH** | `` | `(ram, 0x82cc02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x82cbf2` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 174 | `0x82cbfa` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 175 | `0x82cbfa` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 176 | `0x82cbff` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x82cbff` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 178 | `0x82cbff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 179 | `0x82cbff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x82cc02` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 181 | `0x82cc02` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 182 | `0x82cc02` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 183 | `0x82cc02` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x82cc09` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 185 | `0x82cc0c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x82cc0c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x82cc11` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 188 | `0x82cc11` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 189 | `0x82cc11` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 190 | `0x82cc13` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 191 | `0x82cc13` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 192 | `0x82cc13` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 193 | `0x82cc1b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 194 | `0x82cc1b` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 195 | `0x82cc1b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x82cc1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 197 | `0x82cc21` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 198 | `0x82cc21` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x7100, 4), (unique, 0x100001c4, 4)` | Integer addition |
| 199 | `0x82cc21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 200 | `0x82cc21` | **CAST** | `(unique, 0x100001c4, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 201 | `0x82cc21` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x82cc25` | **BRANCH** | `` | `(ram, 0x82cc2a, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x82cc2a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 204 | `0x82cc2d` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 205 | `0x82cc2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 206 | `0x82cc2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x82cc30` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 208 | `0x82cc30` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 209 | `0x82cc30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 210 | `0x82cc30` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x82cc34` | **BRANCH** | `` | `(ram, 0x82cd75, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x82cc40` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000128, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 213 | `0x82cc40` | **CBRANCH** | `` | `(ram, 0x82cd75, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 214 | `0x82cc40` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x82cc49` | **INT_SUB** | `(unique, 0xa300, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 216 | `0x82cc4c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 217 | `0x82cc4f` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 218 | `0x82cc4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 219 | `0x82cc4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x82cc52` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 221 | `0x82cc52` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 222 | `0x82cc52` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x82cc59` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 224 | `0x82cc5c` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 225 | `0x82cc63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 226 | `0x82cc63` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x82cc66` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 228 | `0x82cc66` | **CBRANCH** | `` | `(ram, 0x82cc6b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x82cc6a` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x82cc6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x82cc6b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x82cc6b` | **INT_AND** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 233 | `0x82cc6f` | **CBRANCH** | `` | `(ram, 0x82ccf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x82cc7b` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 235 | `0x82cc7f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 236 | `0x82cc7f` | **CBRANCH** | `` | `(ram, 0x82cc84, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x82cc83` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x82cc84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x82cc84` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x82cc84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x82cc87` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x82cc87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 243 | `0x82cc87` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x82cc8a` | **CBRANCH** | `` | `(ram, 0x82ccce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x82cc8c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 246 | `0x82cc94` | **CBRANCH** | `` | `(ram, 0x82ccaf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 247 | `0x82cc94` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 248 | `0x82cc98` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 249 | `0x82cc98` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 250 | `0x82cc9a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 251 | `0x82cc9a` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 252 | `0x82cc9a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x82cc9e` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 254 | `0x82cca0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 255 | `0x82cca0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 256 | `0x82cca0` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 257 | `0x82cca0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 258 | `0x82cca0` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 259 | `0x82cca0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 260 | `0x82cca0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x82cca4` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 262 | `0x82cca4` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 263 | `0x82cca4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 264 | `0x82cca4` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 265 | `0x82cca4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x82cca6` | **CBRANCH** | `` | `(ram, 0x82cccb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x82ccab` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 268 | `0x82ccab` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 269 | `0x82ccab` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 270 | `0x82ccad` | **BRANCH** | `` | `(ram, 0x82cccb, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x82ccaf` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 272 | `0x82ccb2` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 273 | `0x82ccb2` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 274 | `0x82ccb4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 275 | `0x82ccb4` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 276 | `0x82ccb4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x82ccb8` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 278 | `0x82ccba` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 279 | `0x82ccba` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 280 | `0x82ccba` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 281 | `0x82ccba` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 282 | `0x82ccba` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 283 | `0x82ccba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 284 | `0x82ccba` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x82ccc1` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 286 | `0x82ccc1` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 287 | `0x82ccc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 288 | `0x82ccc1` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 289 | `0x82ccc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x82ccc3` | **CBRANCH** | `` | `(ram, 0x82cccb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x82ccc8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x82ccc8` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 293 | `0x82ccc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 294 | `0x82ccc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x82ccce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x82ccce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x82ccd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x82ccd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x82ccd4` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 300 | `0x82ccd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 301 | `0x82ccd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x82ccd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x82ccd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x82ccda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x82ccda` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x82ccdd` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 307 | `0x82ccdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 308 | `0x82ccdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x82cce3` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 310 | `0x82cce9` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 311 | `0x82ccec` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 312 | `0x82ccf0` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 313 | `0x82ccf0` | **CBRANCH** | `` | `(ram, 0x82ccf5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x82ccf4` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x82ccf5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x8730...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x82ccf5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x82ccf8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 318 | `0x82ccf8` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 319 | `0x82ccfb` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 320 | `0x82ccfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x82ccfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x82ccfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 323 | `0x82ccfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x82cd01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 325 | `0x82cd01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x82cd04` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 327 | `0x82cd04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 328 | `0x82cd04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x82cd07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x82cd07` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x82cd0a` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 332 | `0x82cd0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 333 | `0x82cd0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x82cd0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x82cd0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x82cd10` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x82cd10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 338 | `0x82cd10` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x82cd13` | **CBRANCH** | `` | `(ram, 0x82cd6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x82cd15` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 341 | `0x82cd15` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 342 | `0x82cd15` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 343 | `0x82cd15` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x82cd1c` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 345 | `0x82cd1e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 346 | `0x82cd21` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 347 | `0x82cd21` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 348 | `0x82cd21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 349 | `0x82cd21` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x82cd25` | **CBRANCH** | `` | `(ram, 0x82cd43, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 351 | `0x82cd25` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 352 | `0x82cd27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x82cd2b` | **CBRANCH** | `` | `(ram, 0x82cd3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x82cd34` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 355 | `0x82cd34` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 356 | `0x82cd39` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 357 | `0x82cd39` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 358 | `0x82cd39` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 359 | `0x82cd3b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 360 | `0x82cd3b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 361 | `0x82cd3b` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 362 | `0x82cd3b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x82cd41` | **BRANCH** | `` | `(ram, 0x82cd63, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x82cd43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x82cd47` | **CBRANCH** | `` | `(ram, 0x82cd59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x82cd49` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 367 | `0x82cd51` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 368 | `0x82cd51` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 369 | `0x82cd56` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x82cd56` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 371 | `0x82cd56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 372 | `0x82cd56` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x82cd59` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 374 | `0x82cd59` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 375 | `0x82cd59` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 376 | `0x82cd59` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x82cd60` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 378 | `0x82cd63` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x82cd63` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x82cd68` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 381 | `0x82cd68` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 382 | `0x82cd68` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 383 | `0x82cd6a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 384 | `0x82cd6a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 385 | `0x82cd6a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 386 | `0x82cd6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 387 | `0x82cd71` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 388 | `0x82cd71` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x7100, 4), (unique, 0x10000168, 4)` | Integer addition |
| 389 | `0x82cd71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xc, 4)` | Store value to memory address |
| 390 | `0x82cd71` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 391 | `0x82cd71` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x82cd78` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 393 | `0x82cd78` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x82cd7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 395 | `0x82cd7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |