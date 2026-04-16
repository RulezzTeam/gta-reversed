# P-code Listing: `FUN_007eb260`

> **Function:** `FUN_007eb260` | **Entry:** `0x7eb260` | **Total ops:** 398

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
| uint | uint | — |
| byte * | byte | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eb26a` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(stack, 0x14, 4), (const, 0x34, 4)` | Integer addition |
| 1 | `0x7eb26a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7eb26a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7eb26d` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(stack, 0x14, 4), (const, 0x30, 4)` | Integer addition |
| 4 | `0x7eb26d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7eb26d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7eb270` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(stack, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 7 | `0x7eb270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7eb270` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7eb278` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 10 | `0x7eb27e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7eb27e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7eb281` | **LOAD** | `(unique, 0x10000180, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 13 | `0x7eb281` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7eb287` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(stack, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 15 | `0x7eb287` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7eb287` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7eb28a` | **CBRANCH** | `` | `(ram, 0x7eb295, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7eb28e` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x10000117, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 19 | `0x7eb28e` | **INT_SUB** | `(unique, 0x10000117, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000194, 4)` | Integer subtraction |
| 20 | `0x7eb28e` | **CAST** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7eb293` | **BRANCH** | `` | `(ram, 0x7eb29e, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x7eb295` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(stack, 0x14, 4), (const, 0x2c, 4)` | Integer addition |
| 23 | `0x7eb295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7eb295` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7eb298` | **INT_SUB** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4), (unique, 0x1000018c, 4)` | Integer subtraction |
| 26 | `0x7eb298` | **CAST** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 27 | `0x7eb298` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7eb29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x7eb2a2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 30 | `0x7eb2a2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fb, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 31 | `0x7eb2a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000198, 4)` | Load value from memory address |
| 32 | `0x7eb2a2` | **PTRSUB** | `(unique, 0x100000fb, 4)` | `(const, 0x0, 4), (const, 0x8e21b8, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x7eb2a2` | **CAST** | `(unique, 0x10000198, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7eb2b1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x7eb2b1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ff, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 36 | `0x7eb2b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000019c, 4)` | Load value from memory address |
| 37 | `0x7eb2b1` | **PTRSUB** | `(unique, 0x100000ff, 4)` | `(const, 0x0, 4), (const, 0x8e21b8, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x7eb2b1` | **CAST** | `(unique, 0x1000019c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7eb2bc` | **INT_LESS** | `(unique, 0x100000c0, 1)` | `(unique, 0x100000c1, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 40 | `0x7eb2bf` | **CBRANCH** | `` | `(ram, 0x7eb2e0, 1), (unique, 0x100000c0, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7eb2bf` | **MULTIEQUAL** | `(unique, 0x100000c1, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7eb2bf` | **MULTIEQUAL** | `(unique, 0x100000c5, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7eb2bf` | **MULTIEQUAL** | `(unique, 0x100000c9, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7eb2bf` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7eb2bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7eb2bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x7eb2c5` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000cd, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x7eb2cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000c9, 4)` | Load value from memory address |
| 49 | `0x7eb2cc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x7eb2d3` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 51 | `0x7eb2d3` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 52 | `0x7eb2d3` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 53 | `0x7eb2d5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000c1, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 54 | `0x7eb2d8` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x100000c5, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 55 | `0x7eb2da` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100000c9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7eb2e8` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100000c5, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x7eb2ec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 58 | `0x7eb2ec` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 59 | `0x7eb2ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 60 | `0x7eb2ec` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x7eb2ec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7eb2ef` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 63 | `0x7eb2ef` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 64 | `0x7eb2f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x7eb2f4` | **CBRANCH** | `` | `(ram, 0x7eb32b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7eb2f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7eb2f6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000c5, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7eb2f6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7eb2f6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x7eb2f8` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 71 | `0x7eb2f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7eb2f8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x7eb2f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7eb2fb` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| 75 | `0x7eb2fb` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 76 | `0x7eb2fd` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 77 | `0x7eb303` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x7eb303` | **INT_AND** | `(unique, 0x10000028, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 79 | `0x7eb306` | **CBRANCH** | `` | `(ram, 0x7eb36d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7eb308` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x7eb308` | **INT_AND** | `(unique, 0x1000002c, 4)` | `(register, 0xc, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 82 | `0x7eb30b` | **CBRANCH** | `` | `(ram, 0x7eb501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7eb311` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 84 | `0x7eb311` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000103, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 85 | `0x7eb311` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e0, 4)` | Load value from memory address |
| 86 | `0x7eb311` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0x8e21b8, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x7eb311` | **CAST** | `(unique, 0x100001e0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7eb318` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 89 | `0x7eb318` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7eb318` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7eb31b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x7eb31d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 93 | `0x7eb321` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 94 | `0x7eb321` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| 95 | `0x7eb321` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 96 | `0x7eb321` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x7eb321` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7eb324` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 99 | `0x7eb324` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 100 | `0x7eb327` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x7eb329` | **CBRANCH** | `` | `(ram, 0x7eb2f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7eb32b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7eb32b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000c5, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7eb32b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x7eb32d` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x7eb32d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7eb32d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x7eb32d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7eb330` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 110 | `0x7eb332` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| 111 | `0x7eb332` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 112 | `0x7eb334` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 113 | `0x7eb334` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7eb334` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7eb33b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 116 | `0x7eb341` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7eb342` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x7eb34b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7eb34b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7eb34b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7eb34b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7eb34b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7eb34b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x7eb353` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 125 | `0x7eb359` | **CBRANCH** | `` | `(ram, 0x7eb4b6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x7eb35f` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 127 | `0x7eb362` | **CBRANCH** | `` | `(ram, 0x7eb2bc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7eb36d` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 129 | `0x7eb370` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 130 | `0x7eb372` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 131 | `0x7eb372` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000107, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 132 | `0x7eb372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a8, 4)` | Load value from memory address |
| 133 | `0x7eb372` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0x8e21b8, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x7eb372` | **CAST** | `(unique, 0x100001a8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7eb379` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 136 | `0x7eb37b` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 137 | `0x7eb37b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7eb37b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 139 | `0x7eb37b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7eb384` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 1)` | Unsigned (logical) right bit shift |
| 141 | `0x7eb384` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 142 | `0x7eb386` | **INT_LESS** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d1, 4), (const, 0xf, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 143 | `0x7eb389` | **CBRANCH** | `` | `(ram, 0x7eb3aa, 1), (unique, 0x100000d9, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7eb389` | **MULTIEQUAL** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7eb389` | **MULTIEQUAL** | `(unique, 0x100000d5, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7eb389` | **MULTIEQUAL** | `(unique, 0x100000da, 4)` | `(unique, 0x100000c9, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7eb389` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(unique, 0x100000cd, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x7eb38f` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000de, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 149 | `0x7eb396` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000da, 4)` | Load value from memory address |
| 150 | `0x7eb396` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 151 | `0x7eb39d` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 152 | `0x7eb39d` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 153 | `0x7eb39d` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000d1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 154 | `0x7eb39f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 155 | `0x7eb3a2` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x100000d5, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 156 | `0x7eb3a4` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100000da, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x7eb3b2` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100000d5, 4)` | Bitwise AND |
| 158 | `0x7eb3b2` | **COPY** | `(unique, 0x10000170, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x7eb3b4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 160 | `0x7eb3b4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x7eb3b4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7eb3b4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7eb3b4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000d5, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7eb3b4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000170, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x7eb3bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7eb3bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x7eb3bb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 168 | `0x7eb3be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 169 | `0x7eb3be` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 170 | `0x7eb3c0` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| 171 | `0x7eb3c0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 172 | `0x7eb3c2` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 173 | `0x7eb3c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 174 | `0x7eb3c8` | **INT_AND** | `(unique, 0x100000b4, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| | | | | | |
| 175 | `0x7eb3cb` | **CBRANCH** | `` | `(ram, 0x7eb3e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x7eb3cd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 177 | `0x7eb3cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x7eb3d0` | **CBRANCH** | `` | `(ram, 0x7eb4aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7eb3d6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 180 | `0x7eb3d6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 181 | `0x7eb3d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d8, 4)` | Load value from memory address |
| 182 | `0x7eb3d6` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0x8e21b8, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x7eb3d6` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x7eb3dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7eb3dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001dc, 4)` | Load value from memory address |
| 186 | `0x7eb3dd` | **CAST** | `(unique, 0x100001dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7eb3e0` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 188 | `0x7eb3e2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 189 | `0x7eb3e4` | **BRANCH** | `` | `(ram, 0x7eb3b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x7eb3e6` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x1000004c, 4), (const, 0xf, 4)` | Bitwise AND |
| 191 | `0x7eb3e6` | **INT_ZEXT** | `(unique, 0x1000004c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 192 | `0x7eb3e9` | **INT_LESS** | `(unique, 0x100000ea, 1)` | `(unique, 0x100000e6, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 193 | `0x7eb3eb` | **CBRANCH** | `` | `(ram, 0x7eb40b, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7eb3eb` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7eb3eb` | **MULTIEQUAL** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7eb3eb` | **MULTIEQUAL** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000da, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7eb3eb` | **MULTIEQUAL** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000de, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x7eb3f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4)` | Load value from memory address |
| 199 | `0x7eb3f3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 200 | `0x7eb3f6` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100000ef, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 201 | `0x7eb3ff` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000e6, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 202 | `0x7eb402` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 203 | `0x7eb402` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 204 | `0x7eb402` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000e6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 205 | `0x7eb404` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x100000e2, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 206 | `0x7eb406` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100000eb, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x7eb40b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 208 | `0x7eb40b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 209 | `0x7eb40b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b0, 4)` | Load value from memory address |
| 210 | `0x7eb40b` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(const, 0x0, 4), (const, 0x8e21b8, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x7eb40b` | **CAST** | `(unique, 0x100001b0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x7eb412` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 213 | `0x7eb412` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b4, 4)` | Load value from memory address |
| 214 | `0x7eb412` | **CAST** | `(unique, 0x100001b4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7eb419` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x100000e2, 4)` | Bitwise AND |
| | | | | | |
| 216 | `0x7eb41b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 217 | `0x7eb41f` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x100000e2, 4), (register, 0x4, 1)` | Unsigned (logical) right bit shift |
| 218 | `0x7eb41f` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 219 | `0x7eb425` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100000e6, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 220 | `0x7eb427` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000058, 4), ...` | Pointer arithmetic with element-size scaling |
| 221 | `0x7eb427` | **INT_2COMP** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 222 | `0x7eb431` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(stack, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 223 | `0x7eb431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x7eb431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7eb43a` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100001bc, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 226 | `0x7eb43a` | **CAST** | `(unique, 0x100001bc, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7eb43c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001c0, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 228 | `0x7eb43c` | **CAST** | `(unique, 0x100001c0, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7eb43e` | **CBRANCH** | `` | `(ram, 0x7eb45f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x7eb442` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000060, 4), ...` | Pointer arithmetic with element-size scaling |
| 231 | `0x7eb442` | **INT_2COMP** | `(unique, 0x10000060, 4)` | `(register, 0x1c, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 232 | `0x7eb449` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x7eb44b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x7eb44c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 235 | `0x7eb44f` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x7eb450` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 237 | `0x7eb452` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x7eb453` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 239 | `0x7eb453` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 240 | `0x7eb456` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 241 | `0x7eb45d` | **BRANCH** | `` | `(ram, 0x7eb48c, 1)` | Unconditional jump to target address |
| 242 | `0x7eb45d` | **COPY** | `(unique, 0x10000154, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x7eb45f` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x100001c4, 4)` | Integer subtraction |
| 244 | `0x7eb45f` | **CAST** | `(unique, 0x100001c4, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x7eb465` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 246 | `0x7eb46d` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(stack, 0x14, 4), (const, 0x2c, 4)` | Integer addition |
| 247 | `0x7eb46d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x7eb46d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x7eb470` | **INT_SUB** | `(unique, 0x100001cc, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer subtraction |
| 250 | `0x7eb470` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x7eb474` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 252 | `0x7eb474` | **CBRANCH** | `` | `(ram, 0x7eb48c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x7eb476` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 254 | `0x7eb47c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 255 | `0x7eb47c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7eb47c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7eb47c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x7eb47e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 259 | `0x7eb480` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x7eb481` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x7eb482` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 262 | `0x7eb482` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x7eb483` | **CBRANCH** | `` | `(ram, 0x7eb47c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x7eb489` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(stack, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 265 | `0x7eb489` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x7eb489` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x7eb48c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 268 | `0x7eb48c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000154, 4), (register, 0x4, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7eb48c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7eb48c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x4,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x7eb492` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 272 | `0x7eb494` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x7eb495` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x7eb496` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 275 | `0x7eb496` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 276 | `0x7eb49b` | **CBRANCH** | `` | `(ram, 0x7eb48c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x7eb4aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 278 | `0x7eb4aa` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0x8e0fa4, 4)` | Pointer subtraction or struct field offset access |
| 279 | `0x7eb4aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x7eb4aa` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x7eb4b1` | **BRANCH** | `` | `(ram, 0x7eb55f, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x7eb4b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x7eb4b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x7eb4bb` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer subtraction |
| | | | | | |
| 285 | `0x7eb4bd` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 286 | `0x7eb4c0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 287 | `0x7eb4c2` | **CBRANCH** | `` | `(ram, 0x7eb4c6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 288 | `0x7eb4c2` | **COPY** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x7eb4c4` | **COPY** | `(unique, 0x1000016c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x7eb4c6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000168, 4), (unique, 0x1000016c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x7eb4ca` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x10000218, 4), (register, 0x4, 4)` | Integer subtraction |
| 292 | `0x7eb4ca` | **CAST** | `(unique, 0x10000218, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x7eb4cc` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(stack, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 294 | `0x7eb4cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 295 | `0x7eb4cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x7eb4d6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000088, 4)` | Integer addition |
| 297 | `0x7eb4d6` | **INT_MULT** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| | | | | | |
| 298 | `0x7eb4d8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| | | | | | |
| 299 | `0x7eb4da` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(stack, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 300 | `0x7eb4da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 301 | `0x7eb4da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x7eb4dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 303 | `0x7eb4e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 304 | `0x7eb4e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x7eb4e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x7eb4e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x7eb4e7` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 308 | `0x7eb4e9` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 309 | `0x7eb4eb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x14, 4)` | Store value to memory address |
| | | | | | |
| 310 | `0x7eb4ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 311 | `0x7eb4ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x7eb4f4` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(stack, 0x14, 4), (const, 0x34, 4)` | Integer addition |
| 313 | `0x7eb4f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 314 | `0x7eb4f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x7eb4fa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x7eb500` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 317 | `0x7eb501` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000090, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 318 | `0x7eb501` | **INT_AND** | `(unique, 0x10000090, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 319 | `0x7eb504` | **CBRANCH** | `` | `(ram, 0x7eb558, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x7eb506` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x7eb506` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x7eb50f` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100000cd, 4)` | Integer subtraction |
| | | | | | |
| 323 | `0x7eb511` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 324 | `0x7eb514` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 325 | `0x7eb516` | **CBRANCH** | `` | `(ram, 0x7eb51a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 326 | `0x7eb516` | **COPY** | `(unique, 0x10000158, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x7eb518` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x7eb51a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000158, 4), (unique, 0x1000015c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x7eb51e` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x100001ec, 4), (register, 0x4, 4)` | Integer subtraction |
| 330 | `0x7eb51e` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x7eb520` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(stack, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 332 | `0x7eb520` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 333 | `0x7eb520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x7eb52a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000009c, 4)` | Integer addition |
| 335 | `0x7eb52a` | **INT_MULT** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| | | | | | |
| 336 | `0x7eb52c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100000cd, 4)` | Integer addition |
| | | | | | |
| 337 | `0x7eb52e` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(stack, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 338 | `0x7eb52e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 339 | `0x7eb52e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x7eb531` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 341 | `0x7eb535` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 342 | `0x7eb535` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x7eb538` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x7eb538` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x7eb53b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 346 | `0x7eb53d` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 347 | `0x7eb53f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x14, 4)` | Store value to memory address |
| | | | | | |
| 348 | `0x7eb541` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 349 | `0x7eb541` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x7eb548` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(stack, 0x14, 4), (const, 0x34, 4)` | Integer addition |
| 351 | `0x7eb548` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 352 | `0x7eb548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x7eb54e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x7eb557` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 355 | `0x7eb558` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 356 | `0x7eb558` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0x8e0f88, 4)` | Pointer subtraction or struct field offset access |
| 357 | `0x7eb558` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 358 | `0x7eb558` | **CAST** | `(unique, 0x100001fc, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x7eb55f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x7eb55f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7eb55f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7eb55f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000da, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7eb55f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000de, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7eb55f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x7eb568` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer subtraction |
| | | | | | |
| 366 | `0x7eb56a` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 367 | `0x7eb56d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 368 | `0x7eb56f` | **CBRANCH** | `` | `(ram, 0x7eb573, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 369 | `0x7eb56f` | **COPY** | `(unique, 0x10000160, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x7eb571` | **COPY** | `(unique, 0x10000164, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x7eb573` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000164, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 372 | `0x7eb577` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x10000200, 4), (register, 0x4, 4)` | Integer subtraction |
| 373 | `0x7eb577` | **CAST** | `(unique, 0x10000200, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x7eb579` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(stack, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 375 | `0x7eb579` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 376 | `0x7eb579` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x7eb583` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100000ac, 4)` | Integer addition |
| 378 | `0x7eb583` | **INT_MULT** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| | | | | | |
| 379 | `0x7eb585` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| | | | | | |
| 380 | `0x7eb587` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(stack, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 381 | `0x7eb587` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 382 | `0x7eb587` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x7eb58a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 384 | `0x7eb58e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 385 | `0x7eb58e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x7eb591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x7eb591` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x7eb594` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 389 | `0x7eb596` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 390 | `0x7eb598` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x14, 4)` | Store value to memory address |
| | | | | | |
| 391 | `0x7eb59a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 392 | `0x7eb59a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x7eb5a1` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(stack, 0x14, 4), (const, 0x34, 4)` | Integer addition |
| 394 | `0x7eb5a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 395 | `0x7eb5a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x7eb5a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x7eb5b0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |