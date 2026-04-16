# P-code Listing: `___sbh_resize_block`

> **Function:** `___sbh_resize_block` | **Entry:** `0x14b27f3` | **Total ops:** 396

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b27fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x14b27fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x14b280a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x14b280a` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 4 | `0x14b280a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x14b280d` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0x17, 4)` | Integer addition |
| | | | | | |
| 6 | `0x14b2810` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 7 | `0x14b2815` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x14b281b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 9 | `0x14b281b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 10 | `0x14b2825` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 11 | `0x14b2825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x14b2825` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14b2828` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x14b282b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 15 | `0x14b282e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 16 | `0x14b282e` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 17 | `0x14b282e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14b2832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x14b283a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (unique, 0x10000120, 4)` | Signed integer less-than (<) |
| 20 | `0x14b283a` | **CBRANCH** | `` | `(ram, 0x14b2995, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x14b283a` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000124, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 22 | `0x14b283a` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 23 | `0x14b283a` | **CAST** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x14b2840` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x14b2840` | **INT_AND** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x14b2843` | **CBRANCH** | `` | `(ram, 0x14b298e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14b2849` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 28 | `0x14b284d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000170, 4), (unique, 0x10000174, 4)` | Signed integer less-than (<) |
| 29 | `0x14b284d` | **CBRANCH** | `` | `(ram, 0x14b298e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x14b284d` | **CAST** | `(unique, 0x10000170, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 31 | `0x14b284d` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x14b2859` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x14b2860` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 34 | `0x14b2860` | **CBRANCH** | `` | `(ram, 0x14b2868, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14b2865` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x14b2868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x14b2868` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14b2868` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x14b286b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x14b286b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 41 | `0x14b286b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x14b286e` | **CBRANCH** | `` | `(ram, 0x14b28b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x14b2870` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 44 | `0x14b2878` | **CBRANCH** | `` | `(ram, 0x14b2894, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 45 | `0x14b2878` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 46 | `0x14b287a` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 47 | `0x14b287a` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 48 | `0x14b287f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x14b287f` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 50 | `0x14b287f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x14b2883` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 52 | `0x14b2885` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 53 | `0x14b2885` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x14b2885` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 55 | `0x14b2885` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 56 | `0x14b2885` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 57 | `0x14b2885` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 58 | `0x14b2885` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x14b2889` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 60 | `0x14b2889` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 61 | `0x14b2889` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 62 | `0x14b2889` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 63 | `0x14b2889` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x14b288b` | **CBRANCH** | `` | `(ram, 0x14b28b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x14b2890` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 66 | `0x14b2890` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 67 | `0x14b2890` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 68 | `0x14b2892` | **BRANCH** | `` | `(ram, 0x14b28b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x14b2894` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 70 | `0x14b2897` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 71 | `0x14b2897` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x14b289c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x14b289c` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 74 | `0x14b289c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x14b28a0` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 76 | `0x14b28a2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 77 | `0x14b28a2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0x14b28a2` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 79 | `0x14b28a2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 80 | `0x14b28a2` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 81 | `0x14b28a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 82 | `0x14b28a2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x14b28a9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 84 | `0x14b28a9` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 85 | `0x14b28a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 86 | `0x14b28a9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 87 | `0x14b28a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x14b28ab` | **CBRANCH** | `` | `(ram, 0x14b28b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x14b28b0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x14b28b0` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 91 | `0x14b28b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 92 | `0x14b28b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x14b28b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x14b28b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x14b28b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x14b28b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x14b28b9` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x14b28b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 99 | `0x14b28b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x14b28bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x14b28bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x14b28bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x14b28bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x14b28c2` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 105 | `0x14b28c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 106 | `0x14b28c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x14b28c8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 108 | `0x14b28ca` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 109 | `0x14b28d1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 110 | `0x14b28d1` | **CBRANCH** | `` | `(ram, 0x14b297c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x14b28dd` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 112 | `0x14b28e0` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 113 | `0x14b28e4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 114 | `0x14b28e4` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 115 | `0x14b28e8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 116 | `0x14b28e8` | **CBRANCH** | `` | `(ram, 0x14b28ed, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x14b28ec` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x14b28ed` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x14b28f0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 120 | `0x14b28f0` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 121 | `0x14b28f6` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x14b28f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x14b28f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x14b28f9` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x14b28f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 126 | `0x14b28f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x14b28ff` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 128 | `0x14b28ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 129 | `0x14b28ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x14b2902` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 131 | `0x14b2902` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 132 | `0x14b2902` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x14b2905` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4)` | Integer addition |
| 134 | `0x14b2905` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x14b2905` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x14b2908` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 137 | `0x14b2908` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 138 | `0x14b2908` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x14b290b` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4)` | Integer addition |
| 140 | `0x14b290b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x14b290b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x14b290e` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 143 | `0x14b290e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x14b290e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 145 | `0x14b290e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x14b2911` | **CBRANCH** | `` | `(ram, 0x14b296a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x14b2913` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x14b2913` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 149 | `0x14b2913` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 150 | `0x14b2913` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x14b291a` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 152 | `0x14b291c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 153 | `0x14b291f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 154 | `0x14b291f` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 155 | `0x14b291f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 156 | `0x14b291f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x14b2923` | **CBRANCH** | `` | `(ram, 0x14b2941, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 158 | `0x14b2923` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 159 | `0x14b2925` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x14b2929` | **CBRANCH** | `` | `(ram, 0x14b2939, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x14b2932` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 162 | `0x14b2932` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 163 | `0x14b2937` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 164 | `0x14b2937` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 165 | `0x14b2937` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 166 | `0x14b2939` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 167 | `0x14b2939` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 168 | `0x14b2939` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 169 | `0x14b2939` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x14b293f` | **BRANCH** | `` | `(ram, 0x14b2961, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x14b2941` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x14b2945` | **CBRANCH** | `` | `(ram, 0x14b2957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x14b2947` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 174 | `0x14b294f` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 175 | `0x14b294f` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 176 | `0x14b2954` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x14b2954` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 178 | `0x14b2954` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 179 | `0x14b2954` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x14b2957` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 181 | `0x14b2957` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 182 | `0x14b2957` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 183 | `0x14b2957` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x14b295e` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 185 | `0x14b2961` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x14b2961` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x14b2966` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 188 | `0x14b2966` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 189 | `0x14b2966` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 190 | `0x14b2968` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 191 | `0x14b2968` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 192 | `0x14b2968` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 193 | `0x14b2970` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 194 | `0x14b2970` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 195 | `0x14b2970` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x14b2974` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 197 | `0x14b2976` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 198 | `0x14b2976` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x7100, 4), (unique, 0x100001c4, 4)` | Integer addition |
| 199 | `0x14b2976` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 200 | `0x14b2976` | **CAST** | `(unique, 0x100001c4, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 201 | `0x14b2976` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x14b297a` | **BRANCH** | `` | `(ram, 0x14b297f, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x14b297f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 204 | `0x14b2982` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 205 | `0x14b2982` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 206 | `0x14b2982` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x14b2985` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 208 | `0x14b2985` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 209 | `0x14b2985` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 210 | `0x14b2985` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x14b2989` | **BRANCH** | `` | `(ram, 0x14b2aca, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x14b2995` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000128, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 213 | `0x14b2995` | **CBRANCH** | `` | `(ram, 0x14b2aca, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 214 | `0x14b2995` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x14b299e` | **INT_SUB** | `(unique, 0xa300, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 216 | `0x14b29a1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 217 | `0x14b29a4` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 218 | `0x14b29a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 219 | `0x14b29a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x14b29a7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 221 | `0x14b29a7` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 222 | `0x14b29a7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x14b29ae` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 224 | `0x14b29b1` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 225 | `0x14b29b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 226 | `0x14b29b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x14b29bb` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 228 | `0x14b29bb` | **CBRANCH** | `` | `(ram, 0x14b29c0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x14b29bf` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x14b29c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x14b29c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x14b29c0` | **INT_AND** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 233 | `0x14b29c4` | **CBRANCH** | `` | `(ram, 0x14b2a4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x14b29d0` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 235 | `0x14b29d4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 236 | `0x14b29d4` | **CBRANCH** | `` | `(ram, 0x14b29d9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x14b29d8` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x14b29d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x14b29d9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x14b29d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x14b29dc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x14b29dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 243 | `0x14b29dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x14b29df` | **CBRANCH** | `` | `(ram, 0x14b2a23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x14b29e1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 246 | `0x14b29e9` | **CBRANCH** | `` | `(ram, 0x14b2a04, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 247 | `0x14b29e9` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 248 | `0x14b29ed` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 249 | `0x14b29ed` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 250 | `0x14b29ef` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 251 | `0x14b29ef` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 252 | `0x14b29ef` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x14b29f3` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 254 | `0x14b29f5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 255 | `0x14b29f5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 256 | `0x14b29f5` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 257 | `0x14b29f5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 258 | `0x14b29f5` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 259 | `0x14b29f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 260 | `0x14b29f5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x14b29f9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 262 | `0x14b29f9` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 263 | `0x14b29f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 264 | `0x14b29f9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 265 | `0x14b29f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x14b29fb` | **CBRANCH** | `` | `(ram, 0x14b2a20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x14b2a00` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 268 | `0x14b2a00` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 269 | `0x14b2a00` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 270 | `0x14b2a02` | **BRANCH** | `` | `(ram, 0x14b2a20, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x14b2a04` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 272 | `0x14b2a07` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 273 | `0x14b2a07` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 274 | `0x14b2a09` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 275 | `0x14b2a09` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 276 | `0x14b2a09` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x14b2a0d` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 278 | `0x14b2a0f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 279 | `0x14b2a0f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 280 | `0x14b2a0f` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 281 | `0x14b2a0f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 282 | `0x14b2a0f` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 283 | `0x14b2a0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 284 | `0x14b2a0f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x14b2a16` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 286 | `0x14b2a16` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 287 | `0x14b2a16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 288 | `0x14b2a16` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 289 | `0x14b2a16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x14b2a18` | **CBRANCH** | `` | `(ram, 0x14b2a20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x14b2a1d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x14b2a1d` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 293 | `0x14b2a1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 294 | `0x14b2a1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x14b2a23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x14b2a23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x14b2a26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x14b2a26` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x14b2a29` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 300 | `0x14b2a29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 301 | `0x14b2a29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x14b2a2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x14b2a2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x14b2a2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x14b2a2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x14b2a32` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 307 | `0x14b2a32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 308 | `0x14b2a32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x14b2a38` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 310 | `0x14b2a3e` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 311 | `0x14b2a41` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 312 | `0x14b2a45` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 313 | `0x14b2a45` | **CBRANCH** | `` | `(ram, 0x14b2a4a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x14b2a49` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x14b2a4a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x8730...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x14b2a4a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x14b2a4d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 318 | `0x14b2a4d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 319 | `0x14b2a50` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 320 | `0x14b2a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x14b2a50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x14b2a53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 323 | `0x14b2a53` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x14b2a56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 325 | `0x14b2a56` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x14b2a59` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 327 | `0x14b2a59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 328 | `0x14b2a59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x14b2a5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x14b2a5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x14b2a5f` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 332 | `0x14b2a5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 333 | `0x14b2a5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x14b2a62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x14b2a62` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x14b2a65` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x14b2a65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 338 | `0x14b2a65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x14b2a68` | **CBRANCH** | `` | `(ram, 0x14b2ac1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x14b2a6a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 341 | `0x14b2a6a` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 342 | `0x14b2a6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 343 | `0x14b2a6a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x14b2a71` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 345 | `0x14b2a73` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 346 | `0x14b2a76` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 347 | `0x14b2a76` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 348 | `0x14b2a76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 349 | `0x14b2a76` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x14b2a7a` | **CBRANCH** | `` | `(ram, 0x14b2a98, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 351 | `0x14b2a7a` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 352 | `0x14b2a7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x14b2a80` | **CBRANCH** | `` | `(ram, 0x14b2a90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x14b2a89` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 355 | `0x14b2a89` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 356 | `0x14b2a8e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 357 | `0x14b2a8e` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 358 | `0x14b2a8e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 359 | `0x14b2a90` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 360 | `0x14b2a90` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 361 | `0x14b2a90` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 362 | `0x14b2a90` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x14b2a96` | **BRANCH** | `` | `(ram, 0x14b2ab8, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x14b2a98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x14b2a9c` | **CBRANCH** | `` | `(ram, 0x14b2aae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x14b2a9e` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 367 | `0x14b2aa6` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 368 | `0x14b2aa6` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 369 | `0x14b2aab` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x14b2aab` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 371 | `0x14b2aab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 372 | `0x14b2aab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x14b2aae` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 374 | `0x14b2aae` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 375 | `0x14b2aae` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 376 | `0x14b2aae` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x14b2ab5` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 378 | `0x14b2ab8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x14b2ab8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x14b2abd` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 381 | `0x14b2abd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 382 | `0x14b2abd` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 383 | `0x14b2abf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 384 | `0x14b2abf` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 385 | `0x14b2abf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 386 | `0x14b2ac4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 387 | `0x14b2ac6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 388 | `0x14b2ac6` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x7100, 4), (unique, 0x10000168, 4)` | Integer addition |
| 389 | `0x14b2ac6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xc, 4)` | Store value to memory address |
| 390 | `0x14b2ac6` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 391 | `0x14b2ac6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x14b2acd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 393 | `0x14b2acd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x14b2ad1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 395 | `0x14b2ad1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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