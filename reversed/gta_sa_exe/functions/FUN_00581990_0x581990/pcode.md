# P-code Listing: `FUN_00581990`

> **Function:** `FUN_00581990` | **Entry:** `0x581990` | **Total ops:** 173

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| byte | byte | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x581995` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x58199a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2 | `0x58199a` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x58199a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000028, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x5819a1` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x3d6, 4)` | Integer addition |
| 5 | `0x5819a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 1)` | Store value to memory address |
| 6 | `0x5819a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5819a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x5819a7` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x5819a7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002c, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5819b2` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (const, 0x3d7, 4)` | Integer addition |
| 11 | `0x5819b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 1)` | Store value to memory address |
| 12 | `0x5819b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5819b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 14 | `0x5819b8` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x5819b8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000030, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5819c3` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (const, 0x3d8, 4)` | Integer addition |
| 17 | `0x5819c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 1)` | Store value to memory address |
| 18 | `0x5819c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5819c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 20 | `0x5819c9` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x5819c9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000034, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5819d4` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (const, 0x3d9, 4)` | Integer addition |
| 23 | `0x5819d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 1)` | Store value to memory address |
| 24 | `0x5819d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5819da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 26 | `0x5819da` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x5819da` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000038, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5819e5` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x3da, 4)` | Integer addition |
| 29 | `0x5819e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 1)` | Store value to memory address |
| 30 | `0x5819e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5819eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 32 | `0x5819eb` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x5819eb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003c, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5819f6` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x3db, 4)` | Integer addition |
| 35 | `0x5819f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 36 | `0x5819f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5819fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 38 | `0x5819fc` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x5819fc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000040, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x581a07` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x3dc, 4)` | Integer addition |
| 41 | `0x581a07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 1)` | Store value to memory address |
| 42 | `0x581a07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x581a0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 44 | `0x581a0d` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x581a0d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000044, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x581a18` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x3dd, 4)` | Integer addition |
| 47 | `0x581a18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 1)` | Store value to memory address |
| 48 | `0x581a18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x581a1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x581a1e` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x581a1e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000048, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x581a29` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x3de, 4)` | Integer addition |
| 53 | `0x581a29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x28, 1)` | Store value to memory address |
| 54 | `0x581a29` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x581a2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 56 | `0x581a2f` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x581a2f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004c, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x581a3a` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x3df, 4)` | Integer addition |
| 59 | `0x581a3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x2c, 1)` | Store value to memory address |
| 60 | `0x581a3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x581a40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 62 | `0x581a40` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x581a40` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000050, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x581a4b` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x3e0, 4)` | Integer addition |
| 65 | `0x581a4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x30, 1)` | Store value to memory address |
| 66 | `0x581a4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x581a51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 68 | `0x581a51` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x581a51` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000054, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x581a5c` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (const, 0x3e1, 4)` | Integer addition |
| 71 | `0x581a5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x34, 1)` | Store value to memory address |
| 72 | `0x581a5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x581a63` | **BRANCH** | `` | `(ram, 0x581a70, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x581a70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 75 | `0x581a70` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x581a70` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000058, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x581a77` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 78 | `0x581a77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x581a77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x581a7d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x581a80` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3d6, 4)` | Integer addition |
| 82 | `0x581a80` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 83 | `0x581a80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 84 | `0x581a80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x581a80` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x581a88` | **CBRANCH** | `` | `(ram, 0x581a94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x581a8d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer addition |
| 88 | `0x581a8d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 89 | `0x581a8d` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 90 | `0x581a8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 91 | `0x581a8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x581a8d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x581a92` | **CBRANCH** | `` | `(ram, 0x581aa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x581a94` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 95 | `0x581a94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x581a94` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x581a94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x581a9d` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x100000e8, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 99 | `0x581a9d` | **CBRANCH** | `` | `(ram, 0x581aa9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 100 | `0x581a9d` | **CAST** | `(unique, 0x100000e8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x581a9f` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 102 | `0x581aa1` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 103 | `0x581aa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 104 | `0x581aa1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x581aa7` | **BRANCH** | `` | `(ram, 0x581a70, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x581aa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 107 | `0x581aa9` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x581aa9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005c, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x581ab0` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 110 | `0x581ab0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x581ab0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x581ab0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x581ab7` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 114 | `0x581ab7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x581ab7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 116 | `0x581ab7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x581ac0` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x100000f4, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 118 | `0x581ac0` | **CBRANCH** | `` | `(ram, 0x581b09, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 119 | `0x581ac0` | **CAST** | `(unique, 0x100000f4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x581ac2` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 121 | `0x581ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x581ac2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x581ad0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 124 | `0x581ad0` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x581ad0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000060, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x581ad7` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 127 | `0x581ad7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x581ad7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x581add` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 130 | `0x581ae0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3d6, 4)` | Integer addition |
| 131 | `0x581ae0` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 132 | `0x581ae0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 133 | `0x581ae0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x581ae0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x581ae8` | **CBRANCH** | `` | `(ram, 0x581af4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x581aed` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer addition |
| 137 | `0x581aed` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 138 | `0x581aed` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 139 | `0x581aed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 140 | `0x581aed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x581aed` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x581af2` | **CBRANCH** | `` | `(ram, 0x581b09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x581af4` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 144 | `0x581af4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 145 | `0x581af4` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x581af4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x581afd` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x1000010c, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 148 | `0x581afd` | **CBRANCH** | `` | `(ram, 0x581b09, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 149 | `0x581afd` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x581aff` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 151 | `0x581b01` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 152 | `0x581b01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 153 | `0x581b01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x581b07` | **BRANCH** | `` | `(ram, 0x581ad0, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x581b09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 156 | `0x581b09` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x581b09` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000064, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x581b10` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 159 | `0x581b10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x581b10` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x581b10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x581b17` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 163 | `0x581b17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x581b17` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 165 | `0x581b17` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x581b21` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000118, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 167 | `0x581b21` | **CBRANCH** | `` | `(ram, 0x581b2a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 168 | `0x581b21` | **CAST** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x581b23` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 170 | `0x581b23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 171 | `0x581b23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x581b2b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |