# P-code Listing: `FUN_00581b30`

> **Function:** `FUN_00581b30` | **Entry:** `0x581b30` | **Total ops:** 108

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
| byte | byte | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x581b30` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x581b3a` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x581b3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3 | `0x581b3f` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x581b3f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000028, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x581b46` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x3d6, 4)` | Integer addition |
| 6 | `0x581b46` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 7 | `0x581b46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xc, 1)` | Store value to memory address |
| 8 | `0x581b46` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x581b50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 10 | `0x581b50` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x581b50` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002c, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x581b57` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 13 | `0x581b57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x581b57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x581b5d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x581b60` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3d6, 4)` | Integer addition |
| 17 | `0x581b60` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 18 | `0x581b60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 19 | `0x581b60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x581b60` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x581b68` | **CBRANCH** | `` | `(ram, 0x581b74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x581b6d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer addition |
| 23 | `0x581b6d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 24 | `0x581b6d` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 25 | `0x581b6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 26 | `0x581b6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x581b6d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x581b72` | **CBRANCH** | `` | `(ram, 0x581b89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x581b74` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 30 | `0x581b74` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x581b74` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x581b74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x581b7d` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000064, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 34 | `0x581b7d` | **CBRANCH** | `` | `(ram, 0x581b89, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 35 | `0x581b7d` | **CAST** | `(unique, 0x10000064, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x581b7f` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 37 | `0x581b81` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 38 | `0x581b81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 39 | `0x581b81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x581b87` | **BRANCH** | `` | `(ram, 0x581b50, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x581b89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 42 | `0x581b89` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x581b89` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000030, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x581b90` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 45 | `0x581b90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x581b90` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x581b90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x581b97` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 49 | `0x581b97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x581b97` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 51 | `0x581b97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x581ba0` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000070, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 53 | `0x581ba0` | **CBRANCH** | `` | `(ram, 0x581be9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 54 | `0x581ba0` | **CAST** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x581ba2` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 56 | `0x581ba2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x581ba2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x581bb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 59 | `0x581bb0` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x581bb0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000034, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x581bb7` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 62 | `0x581bb7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x581bb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x581bbd` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 65 | `0x581bc0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3d6, 4)` | Integer addition |
| 66 | `0x581bc0` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 67 | `0x581bc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 68 | `0x581bc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x581bc0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x581bc8` | **CBRANCH** | `` | `(ram, 0x581bd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x581bcd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer addition |
| 72 | `0x581bcd` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 73 | `0x581bcd` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 74 | `0x581bcd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 75 | `0x581bcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x581bcd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x581bd2` | **CBRANCH** | `` | `(ram, 0x581be9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x581bd4` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 79 | `0x581bd4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x581bd4` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x581bd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x581bdd` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000088, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 83 | `0x581bdd` | **CBRANCH** | `` | `(ram, 0x581be9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 84 | `0x581bdd` | **CAST** | `(unique, 0x10000088, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x581bdf` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 86 | `0x581be1` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 87 | `0x581be1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 88 | `0x581be1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x581be7` | **BRANCH** | `` | `(ram, 0x581bb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x581be9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 91 | `0x581be9` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x581be9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000038, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x581bf0` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 94 | `0x581bf0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x581bf0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x581bf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x581bf7` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 98 | `0x581bf7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x581bf7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 100 | `0x581bf7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x581c01` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000094, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 102 | `0x581c01` | **CBRANCH** | `` | `(ram, 0x581c0a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 103 | `0x581c01` | **CAST** | `(unique, 0x10000094, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x581c03` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 105 | `0x581c03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x581c03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x581c0b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |