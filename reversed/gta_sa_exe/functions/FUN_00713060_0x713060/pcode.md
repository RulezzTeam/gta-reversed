# P-code Listing: `FUN_00713060`

> **Function:** `FUN_00713060` | **Entry:** `0x713060` | **Total ops:** 165

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| short | short | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x713060` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x34, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x713065` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x38, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x71306a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x3c, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x71306f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x713075` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 5 | `0x713078` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 6 | `0x71307a` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 7 | `0x71307d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 8 | `0x713090` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 9 | `0x713090` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x713090` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x713090` | **INT_MULT** | `(unique, 0x10000090, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 12 | `0x713090` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000090, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x713096` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 14 | `0x713096` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x713096` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x713096` | **INT_MULT** | `(unique, 0x10000098, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 17 | `0x713096` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000098, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7130a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 19 | `0x7130a0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7130a0` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x7130a0` | **INT_MULT** | `(unique, 0x100000a0, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 22 | `0x7130a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4), (unique, 0x100000a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7130aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 24 | `0x7130aa` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7130aa` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x7130aa` | **INT_MULT** | `(unique, 0x100000a8, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 27 | `0x7130aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4), (unique, 0x100000a8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7130b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x7130b2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7130b2` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x7130b2` | **INT_MULT** | `(unique, 0x100000b0, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 32 | `0x7130b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000040, 4), (unique, 0x100000b0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7130b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x7130b8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7130b8` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x7130b8` | **INT_MULT** | `(unique, 0x100000b8, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 37 | `0x7130b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4), (unique, 0x100000b8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x7130be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 39 | `0x7130be` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7130be` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0xc4d994, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x7130be` | **INT_MULT** | `(unique, 0x100000c0, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 42 | `0x7130be` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4), (unique, 0x100000c0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7130c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 44 | `0x7130c8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7130c8` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0xc4d97c, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x7130c8` | **INT_MULT** | `(unique, 0x100000c8, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 47 | `0x7130c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000048, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7130d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 49 | `0x7130d2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7130d2` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0xc4d980, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x7130d2` | **INT_MULT** | `(unique, 0x100000d0, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 52 | `0x7130d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4), (unique, 0x100000d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x7130dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 4)` | Store value to memory address |
| 54 | `0x7130dc` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7130dc` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x7130dc` | **INT_MULT** | `(unique, 0x100000d8, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 57 | `0x7130dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4), (unique, 0x100000d8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x7130e2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x40, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 59 | `0x7130e7` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 60 | `0x7130ee` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(stack, 0x44, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x7130f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x7130f3` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7130f3` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xc4d998, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x7130f3` | **INT_MULT** | `(unique, 0x100000e0, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 65 | `0x7130f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000058, 4), (unique, 0x100000e0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7130f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x7130f9` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7130f9` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xc4d99c, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x7130f9` | **INT_MULT** | `(unique, 0x100000e8, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 70 | `0x7130f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005c, 4), (unique, 0x100000e8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7130ff` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 72 | `0x713102` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 73 | `0x713104` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(stack, 0x48, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 74 | `0x713109` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 75 | `0x71310c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 76 | `0x713112` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 77 | `0x713112` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x713112` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xc4d9b8, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x713112` | **INT_MULT** | `(unique, 0x100000f0, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 80 | `0x713112` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4), (unique, 0x100000f0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x713118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 82 | `0x713118` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x713118` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xc4d9a0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x713118` | **INT_MULT** | `(unique, 0x100000f8, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 85 | `0x713118` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4), (unique, 0x100000f8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x713122` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 4)` | Store value to memory address |
| 87 | `0x713122` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x713122` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xc4d9a4, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x713122` | **INT_MULT** | `(unique, 0x10000100, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 90 | `0x713122` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000100, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x71312c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 4)` | Store value to memory address |
| 92 | `0x71312c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x71312c` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0xc4d9a8, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x71312c` | **INT_MULT** | `(unique, 0x10000108, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 95 | `0x71312c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000108, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x713132` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x713132` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x713132` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xc4d9bc, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x713132` | **INT_MULT** | `(unique, 0x10000110, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 100 | `0x713132` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000110, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x713138` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x713138` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x713138` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xc4d9c0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x713138` | **INT_MULT** | `(unique, 0x10000118, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 105 | `0x713138` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000118, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x71313e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 107 | `0x71313e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x71313e` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0xc4d9dc, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x71313e` | **INT_MULT** | `(unique, 0x10000120, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 110 | `0x71313e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000120, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x713148` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x28, 4)` | Store value to memory address |
| 112 | `0x713148` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x713148` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0xc4d9c4, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x713148` | **INT_MULT** | `(unique, 0x10000128, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 115 | `0x713148` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000078, 4), (unique, 0x10000128, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x713152` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 117 | `0x713152` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x713152` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0xc4d9c8, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x713152` | **INT_MULT** | `(unique, 0x10000130, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 120 | `0x713152` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000130, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x71315c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x30, 4)` | Store value to memory address |
| 122 | `0x71315c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x71315c` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0xc4d9cc, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x71315c` | **INT_MULT** | `(unique, 0x10000138, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 125 | `0x71315c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000138, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x713162` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x713162` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x713162` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0xc4d9e0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x713162` | **INT_MULT** | `(unique, 0x10000140, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 130 | `0x713162` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000140, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x713168` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 132 | `0x713168` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x713168` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0xc4d9e4, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x713168` | **INT_MULT** | `(unique, 0x10000148, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 135 | `0x713168` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000148, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x713173` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 137 | `0x713173` | **SUBPIECE** | `(register, 0x8, 2)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 138 | `0x713173` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x713173` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000018, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x71317b` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x8, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 141 | `0x71317e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 142 | `0x71317e` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x71317e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001c, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x713186` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 145 | `0x713189` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 2)` | Store value to memory address |
| 146 | `0x713189` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x713189` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000020, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x713191` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 2)` | Store value to memory address |
| 149 | `0x713191` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x713191` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000024, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x713199` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 152 | `0x713199` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x713199` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000028, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7131a1` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x8, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 155 | `0x7131a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 156 | `0x7131a4` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x7131a4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002c, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7131ac` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc4b954, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 159 | `0x7131af` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc4b950, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 160 | `0x7131b3` | **COPY** | `(ram, 0xc4b954, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x7131b8` | **COPY** | `(ram, 0xc4b950, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x7131bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 163 | `0x7131bf` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 164 | `0x7131bf` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |