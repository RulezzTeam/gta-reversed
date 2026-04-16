# P-code Listing: `___sbh_resize_block`

> **Function:** `___sbh_resize_block` | **Entry:** `0x1490c9a` | **Total ops:** 396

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
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1490ca3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x1490ca3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x1490cb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x1490cb1` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 4 | `0x1490cb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x1490cb4` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0x17, 4)` | Integer addition |
| | | | | | |
| 6 | `0x1490cb7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 7 | `0x1490cbc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x1490cc2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 9 | `0x1490cc2` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 10 | `0x1490ccc` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 11 | `0x1490ccc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x1490ccc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1490ccf` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x1490cd2` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 15 | `0x1490cd5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 16 | `0x1490cd5` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 17 | `0x1490cd5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1490cd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x1490ce1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (unique, 0x10000120, 4)` | Signed integer less-than (<) |
| 20 | `0x1490ce1` | **CBRANCH** | `` | `(ram, 0x1490e3c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x1490ce1` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000124, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 22 | `0x1490ce1` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 23 | `0x1490ce1` | **CAST** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1490ce7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x1490ce7` | **INT_AND** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x1490cea` | **CBRANCH** | `` | `(ram, 0x1490e35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1490cf0` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 28 | `0x1490cf4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000170, 4), (unique, 0x10000174, 4)` | Signed integer less-than (<) |
| 29 | `0x1490cf4` | **CBRANCH** | `` | `(ram, 0x1490e35, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x1490cf4` | **CAST** | `(unique, 0x10000170, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 31 | `0x1490cf4` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1490d00` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x1490d07` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 34 | `0x1490d07` | **CBRANCH** | `` | `(ram, 0x1490d0f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1490d0c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x1490d0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x1490d0f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1490d0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x1490d12` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x1490d12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 41 | `0x1490d12` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x1490d15` | **CBRANCH** | `` | `(ram, 0x1490d5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1490d17` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 44 | `0x1490d1f` | **CBRANCH** | `` | `(ram, 0x1490d3b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 45 | `0x1490d1f` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 46 | `0x1490d21` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 47 | `0x1490d21` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 48 | `0x1490d26` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x1490d26` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 50 | `0x1490d26` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x1490d2a` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 52 | `0x1490d2c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 53 | `0x1490d2c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x1490d2c` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 55 | `0x1490d2c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 56 | `0x1490d2c` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 57 | `0x1490d2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 58 | `0x1490d2c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x1490d30` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 60 | `0x1490d30` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 61 | `0x1490d30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 62 | `0x1490d30` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 63 | `0x1490d30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x1490d32` | **CBRANCH** | `` | `(ram, 0x1490d5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1490d37` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 66 | `0x1490d37` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 67 | `0x1490d37` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 68 | `0x1490d39` | **BRANCH** | `` | `(ram, 0x1490d5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x1490d3b` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 70 | `0x1490d3e` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 71 | `0x1490d3e` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x1490d43` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x1490d43` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 74 | `0x1490d43` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x1490d47` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 76 | `0x1490d49` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 77 | `0x1490d49` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0x1490d49` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 79 | `0x1490d49` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 80 | `0x1490d49` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 81 | `0x1490d49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 82 | `0x1490d49` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x1490d50` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 84 | `0x1490d50` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 85 | `0x1490d50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 86 | `0x1490d50` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 87 | `0x1490d50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x1490d52` | **CBRANCH** | `` | `(ram, 0x1490d5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x1490d57` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x1490d57` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 91 | `0x1490d57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 92 | `0x1490d57` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x1490d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x1490d5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x1490d5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x1490d5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x1490d60` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x1490d60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 99 | `0x1490d60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x1490d63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x1490d63` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x1490d66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x1490d66` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x1490d69` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 105 | `0x1490d69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 106 | `0x1490d69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x1490d6f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 108 | `0x1490d71` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 109 | `0x1490d78` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 110 | `0x1490d78` | **CBRANCH** | `` | `(ram, 0x1490e23, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x1490d84` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 112 | `0x1490d87` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 113 | `0x1490d8b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 114 | `0x1490d8b` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 115 | `0x1490d8f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 116 | `0x1490d8f` | **CBRANCH** | `` | `(ram, 0x1490d94, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x1490d93` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1490d94` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x1490d97` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 120 | `0x1490d97` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 121 | `0x1490d9d` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x1490d9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x1490d9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x1490da0` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x1490da0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 126 | `0x1490da0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x1490da6` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 128 | `0x1490da6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 129 | `0x1490da6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x1490da9` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 131 | `0x1490da9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 132 | `0x1490da9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x1490dac` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4)` | Integer addition |
| 134 | `0x1490dac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x1490dac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x1490daf` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 137 | `0x1490daf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 138 | `0x1490daf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x1490db2` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4)` | Integer addition |
| 140 | `0x1490db2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x1490db2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x1490db5` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 143 | `0x1490db5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x1490db5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 145 | `0x1490db5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x1490db8` | **CBRANCH** | `` | `(ram, 0x1490e11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x1490dba` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x1490dba` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 149 | `0x1490dba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 150 | `0x1490dba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x1490dc1` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 152 | `0x1490dc3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 153 | `0x1490dc6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 154 | `0x1490dc6` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 155 | `0x1490dc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 156 | `0x1490dc6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x1490dca` | **CBRANCH** | `` | `(ram, 0x1490de8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 158 | `0x1490dca` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 159 | `0x1490dcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x1490dd0` | **CBRANCH** | `` | `(ram, 0x1490de0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x1490dd9` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 162 | `0x1490dd9` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 163 | `0x1490dde` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 164 | `0x1490dde` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 165 | `0x1490dde` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 166 | `0x1490de0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 167 | `0x1490de0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 168 | `0x1490de0` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 169 | `0x1490de0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x1490de6` | **BRANCH** | `` | `(ram, 0x1490e08, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x1490de8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x1490dec` | **CBRANCH** | `` | `(ram, 0x1490dfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x1490dee` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 174 | `0x1490df6` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 175 | `0x1490df6` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 176 | `0x1490dfb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x1490dfb` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 178 | `0x1490dfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 179 | `0x1490dfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x1490dfe` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 181 | `0x1490dfe` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 182 | `0x1490dfe` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 183 | `0x1490dfe` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x1490e05` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 185 | `0x1490e08` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1490e08` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x1490e0d` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 188 | `0x1490e0d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 189 | `0x1490e0d` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 190 | `0x1490e0f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 191 | `0x1490e0f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 192 | `0x1490e0f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 193 | `0x1490e17` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 194 | `0x1490e17` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 195 | `0x1490e17` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x1490e1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 197 | `0x1490e1d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 198 | `0x1490e1d` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x7100, 4), (unique, 0x100001c4, 4)` | Integer addition |
| 199 | `0x1490e1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 200 | `0x1490e1d` | **CAST** | `(unique, 0x100001c4, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 201 | `0x1490e1d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x1490e21` | **BRANCH** | `` | `(ram, 0x1490e26, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x1490e26` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 204 | `0x1490e29` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 205 | `0x1490e29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 206 | `0x1490e29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x1490e2c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 208 | `0x1490e2c` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 209 | `0x1490e2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 210 | `0x1490e2c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x1490e30` | **BRANCH** | `` | `(ram, 0x1490f71, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x1490e3c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000128, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 213 | `0x1490e3c` | **CBRANCH** | `` | `(ram, 0x1490f71, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 214 | `0x1490e3c` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x1490e45` | **INT_SUB** | `(unique, 0xa300, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 216 | `0x1490e48` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 217 | `0x1490e4b` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 218 | `0x1490e4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 219 | `0x1490e4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x1490e4e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 221 | `0x1490e4e` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 222 | `0x1490e4e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x1490e55` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 224 | `0x1490e58` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 225 | `0x1490e5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 226 | `0x1490e5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x1490e62` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 228 | `0x1490e62` | **CBRANCH** | `` | `(ram, 0x1490e67, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x1490e66` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x1490e67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x1490e67` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1490e67` | **INT_AND** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 233 | `0x1490e6b` | **CBRANCH** | `` | `(ram, 0x1490ef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x1490e77` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 235 | `0x1490e7b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 236 | `0x1490e7b` | **CBRANCH** | `` | `(ram, 0x1490e80, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x1490e7f` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x1490e80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x1490e80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x1490e80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x1490e83` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x1490e83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 243 | `0x1490e83` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x1490e86` | **CBRANCH** | `` | `(ram, 0x1490eca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x1490e88` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 246 | `0x1490e90` | **CBRANCH** | `` | `(ram, 0x1490eab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 247 | `0x1490e90` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 248 | `0x1490e94` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 249 | `0x1490e94` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 250 | `0x1490e96` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 251 | `0x1490e96` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 252 | `0x1490e96` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x1490e9a` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 254 | `0x1490e9c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 255 | `0x1490e9c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 256 | `0x1490e9c` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 257 | `0x1490e9c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 258 | `0x1490e9c` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 259 | `0x1490e9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 260 | `0x1490e9c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x1490ea0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 262 | `0x1490ea0` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 263 | `0x1490ea0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 264 | `0x1490ea0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 265 | `0x1490ea0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x1490ea2` | **CBRANCH** | `` | `(ram, 0x1490ec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x1490ea7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 268 | `0x1490ea7` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 269 | `0x1490ea7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 270 | `0x1490ea9` | **BRANCH** | `` | `(ram, 0x1490ec7, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x1490eab` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 272 | `0x1490eae` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 273 | `0x1490eae` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 274 | `0x1490eb0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 275 | `0x1490eb0` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 276 | `0x1490eb0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x1490eb4` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 278 | `0x1490eb6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 279 | `0x1490eb6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 280 | `0x1490eb6` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 281 | `0x1490eb6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 282 | `0x1490eb6` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 283 | `0x1490eb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 284 | `0x1490eb6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x1490ebd` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 286 | `0x1490ebd` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 287 | `0x1490ebd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 288 | `0x1490ebd` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 289 | `0x1490ebd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x1490ebf` | **CBRANCH** | `` | `(ram, 0x1490ec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x1490ec4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x1490ec4` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 293 | `0x1490ec4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 294 | `0x1490ec4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x1490eca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x1490eca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x1490ecd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x1490ecd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x1490ed0` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 300 | `0x1490ed0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 301 | `0x1490ed0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x1490ed3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x1490ed3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x1490ed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x1490ed6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x1490ed9` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 307 | `0x1490ed9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 308 | `0x1490ed9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x1490edf` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 310 | `0x1490ee5` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 311 | `0x1490ee8` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 312 | `0x1490eec` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 313 | `0x1490eec` | **CBRANCH** | `` | `(ram, 0x1490ef1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x1490ef0` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x1490ef1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x8730...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x1490ef1` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x1490ef4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 318 | `0x1490ef4` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 319 | `0x1490ef7` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 320 | `0x1490ef7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x1490ef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x1490efa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 323 | `0x1490efa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x1490efd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 325 | `0x1490efd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x1490f00` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 327 | `0x1490f00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 328 | `0x1490f00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x1490f03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x1490f03` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x1490f06` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 332 | `0x1490f06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 333 | `0x1490f06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x1490f09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x1490f09` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x1490f0c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x1490f0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 338 | `0x1490f0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x1490f0f` | **CBRANCH** | `` | `(ram, 0x1490f68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x1490f11` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 341 | `0x1490f11` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 342 | `0x1490f11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 343 | `0x1490f11` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x1490f18` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 345 | `0x1490f1a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 346 | `0x1490f1d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 347 | `0x1490f1d` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 348 | `0x1490f1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 349 | `0x1490f1d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x1490f21` | **CBRANCH** | `` | `(ram, 0x1490f3f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 351 | `0x1490f21` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 352 | `0x1490f23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x1490f27` | **CBRANCH** | `` | `(ram, 0x1490f37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x1490f30` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 355 | `0x1490f30` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 356 | `0x1490f35` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 357 | `0x1490f35` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 358 | `0x1490f35` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 359 | `0x1490f37` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 360 | `0x1490f37` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 361 | `0x1490f37` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 362 | `0x1490f37` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x1490f3d` | **BRANCH** | `` | `(ram, 0x1490f5f, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x1490f3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x1490f43` | **CBRANCH** | `` | `(ram, 0x1490f55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x1490f45` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 367 | `0x1490f4d` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 368 | `0x1490f4d` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 369 | `0x1490f52` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x1490f52` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 371 | `0x1490f52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 372 | `0x1490f52` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x1490f55` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 374 | `0x1490f55` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 375 | `0x1490f55` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 376 | `0x1490f55` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x1490f5c` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 378 | `0x1490f5f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x1490f5f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x1490f64` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 381 | `0x1490f64` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 382 | `0x1490f64` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 383 | `0x1490f66` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 384 | `0x1490f66` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 385 | `0x1490f66` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 386 | `0x1490f6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 387 | `0x1490f6d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 388 | `0x1490f6d` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x7100, 4), (unique, 0x10000168, 4)` | Integer addition |
| 389 | `0x1490f6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xc, 4)` | Store value to memory address |
| 390 | `0x1490f6d` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 391 | `0x1490f6d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x1490f74` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 393 | `0x1490f74` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x1490f78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 395 | `0x1490f78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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