# P-code Listing: `FUN_00483720`

> **Function:** `FUN_00483720` | **Entry:** `0x483720` | **Total ops:** 255

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004684f0` | `0x4684f0` | — | [method.md](../FUN_004684f0_0x4684f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| undefined1 | undefined1 | — |
| uint | uint | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x483725` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x483731` | **BRANCHIND** | `` | `(stack, 0x8, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x483741` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3 | `0x483741` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0xa9126a, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x483741` | **INT_MULT** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 5 | `0x483741` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000078, 4), (unique, 0x100000cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x483749` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffd, 2), (unique, 0x100001bc, 2)` | Unsigned integer less-than (<) |
| 7 | `0x483749` | **CAST** | `(unique, 0x100001bc, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x48374e` | **CBRANCH** | `` | `(ram, 0x483762, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x483750` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 10 | `0x483751` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 11 | `0x483751` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0xa9126a, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x483751` | **INT_MULT** | `(unique, 0x100000d4, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 13 | `0x483751` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007c, 4), (unique, 0x100000d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x483759` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x48375c` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 16 | `0x48375f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 17 | `0x483761` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x483762` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 2)` | Store value to memory address |
| 19 | `0x483762` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0xa9126a, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x483762` | **INT_MULT** | `(unique, 0x100000dc, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 21 | `0x483762` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000080, 4), (unique, 0x100000dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x48376c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 23 | `0x48376c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100001be, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x48376c` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0xa9126a, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x48376c` | **INT_MULT** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 26 | `0x48376c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000084, 4), (unique, 0x100000e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 27 | `0x48376c` | **CAST** | `(unique, 0x100001be, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x483774` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 29 | `0x483777` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 30 | `0x483779` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x483780` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 32 | `0x483780` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0xa44112, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x483780` | **INT_MULT** | `(unique, 0x100000ec, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x483780` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000068, 4), (unique, 0x100000ec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x483788` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffd, 2), (unique, 0x100001b8, 2)` | Unsigned integer less-than (<) |
| 36 | `0x483788` | **CAST** | `(unique, 0x100001b8, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x48378c` | **CBRANCH** | `` | `(ram, 0x4837a0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x48378e` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 39 | `0x48378f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 40 | `0x48378f` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xa44112, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x48378f` | **INT_MULT** | `(unique, 0x100000f4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x48378f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006c, 4), (unique, 0x100000f4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x483797` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x48379a` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 45 | `0x48379d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 46 | `0x48379f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x4837a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 2)` | Store value to memory address |
| 48 | `0x4837a0` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xa44112, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x4837a0` | **INT_MULT** | `(unique, 0x100000fc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 50 | `0x4837a0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000070, 4), (unique, 0x100000fc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4837aa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x4837aa` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100001ba, 2)` | Zero-extend integer to a larger bit-width |
| 53 | `0x4837aa` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xa44112, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x4837aa` | **INT_MULT** | `(unique, 0x10000104, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 55 | `0x4837aa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 56 | `0x4837aa` | **CAST** | `(unique, 0x100001ba, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4837b2` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 58 | `0x4837b5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 59 | `0x4837b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 60 | `0x4837c1` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0xa94d6c, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x4837c1` | **INT_MULT** | `(unique, 0x1000010c, 4)` | `(stack, 0x4, 4), (const, 0x3e, 4)` | Integer multiplication |
| 62 | `0x4837c1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4), (unique, 0x1000010c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x4837c9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x4837cc` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffd, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 65 | `0x4837d1` | **CBRANCH** | `` | `(ram, 0x4837e0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4837d3` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 67 | `0x4837d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| | | | | | |
| 68 | `0x4837d7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 69 | `0x4837da` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 70 | `0x4837dd` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 71 | `0x4837df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 72 | `0x4837e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| | | | | | |
| 73 | `0x4837e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x4837e5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 75 | `0x4837e8` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 76 | `0x4837eb` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 77 | `0x4837ed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 78 | `0x4837f4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 79 | `0x4837f4` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xa44072, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x4837f4` | **INT_MULT** | `(unique, 0x10000114, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 81 | `0x4837f4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000058, 4), (unique, 0x10000114, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x4837fc` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffd, 2), (unique, 0x100001b4, 2)` | Unsigned integer less-than (<) |
| 83 | `0x4837fc` | **CAST** | `(unique, 0x100001b4, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x483800` | **CBRANCH** | `` | `(ram, 0x483814, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x483802` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 86 | `0x483803` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 87 | `0x483803` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xa44072, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x483803` | **INT_MULT** | `(unique, 0x1000011c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 89 | `0x483803` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005c, 4), (unique, 0x1000011c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x48380b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 91 | `0x48380e` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 92 | `0x483811` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 93 | `0x483813` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 94 | `0x483814` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 2)` | Store value to memory address |
| 95 | `0x483814` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xa44072, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x483814` | **INT_MULT** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 97 | `0x483814` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000124, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x48381e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 99 | `0x48381e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100001b6, 2)` | Zero-extend integer to a larger bit-width |
| 100 | `0x48381e` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xa44072, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x48381e` | **INT_MULT** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 102 | `0x48381e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000064, 4), (unique, 0x1000012c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 103 | `0x48381e` | **CAST** | `(unique, 0x100001b6, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x483826` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 105 | `0x483829` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 106 | `0x48382b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 107 | `0x483832` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 108 | `0x483832` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0xa43f6a, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x483832` | **INT_MULT** | `(unique, 0x10000134, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 110 | `0x483832` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000048, 4), (unique, 0x10000134, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x48383a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001b2, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 112 | `0x48383a` | **CAST** | `(unique, 0x100001b2, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x48383e` | **CBRANCH** | `` | `(ram, 0x48384b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x483840` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 115 | `0x483841` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 116 | `0x483841` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0xa43f6a, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x483841` | **INT_MULT** | `(unique, 0x1000013c, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 118 | `0x483841` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004c, 4), (unique, 0x1000013c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x483849` | **BRANCH** | `` | `(ram, 0x483855, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x48384b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 2)` | Store value to memory address |
| 121 | `0x48384b` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0xa43f6a, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x48384b` | **INT_MULT** | `(unique, 0x10000144, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 123 | `0x48384b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000144, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x483855` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 125 | `0x483855` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 126 | `0x483855` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0xa43f6a, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x483855` | **INT_MULT** | `(unique, 0x1000014c, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 128 | `0x483855` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000050, 4), (unique, 0x1000014c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x48385d` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 130 | `0x483860` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 131 | `0x483860` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000044, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 132 | `0x483860` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 1)` | Store value to memory address |
| 133 | `0x483860` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0xa43f68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x483868` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 135 | `0x48386a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 136 | `0x483874` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer multiplication |
| 137 | `0x483874` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 138 | `0x483874` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001a2, 4)` | Load value from memory address |
| 139 | `0x483874` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0xb71f82, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x483874` | **CAST** | `(unique, 0x100001a2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x48387c` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffd, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 142 | `0x483881` | **CBRANCH** | `` | `(ram, 0x483895, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x483883` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 144 | `0x483884` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer multiplication |
| 145 | `0x483884` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000090, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 146 | `0x483884` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a6, 4), (register, 0x...` | Store value to memory address |
| 147 | `0x483884` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0xb71f82, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x483884` | **CAST** | `(unique, 0x100001a6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x48388c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 150 | `0x48388f` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 151 | `0x483892` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 152 | `0x483894` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 153 | `0x483895` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer multiplication |
| 154 | `0x483895` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000094, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 155 | `0x483895` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001aa, 4), (const, 0x1, 2)` | Store value to memory address |
| 156 | `0x483895` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0xb71f82, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x483895` | **CAST** | `(unique, 0x100001aa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x48389f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer multiplication |
| 159 | `0x48389f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000098, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 160 | `0x48389f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001ae, 4)` | Load value from memory address |
| 161 | `0x48389f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 162 | `0x48389f` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0xb71f82, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x48389f` | **CAST** | `(unique, 0x100001ae, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4838a7` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 165 | `0x4838aa` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 166 | `0x4838ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 167 | `0x4838b3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 168 | `0x4838b3` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(const, 0x0, 4), (const, 0xc3a120, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x4838b3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bc, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x4838bb` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffd, 2), (unique, 0x1000019e, 2)` | Unsigned integer less-than (<) |
| 171 | `0x4838bb` | **CAST** | `(unique, 0x1000019e, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4838bf` | **CBRANCH** | `` | `(ram, 0x4838d3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x4838c1` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 174 | `0x4838c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 175 | `0x4838c2` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0xc3a120, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x4838c2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c0, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x4838ca` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 178 | `0x4838cd` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 179 | `0x4838d0` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 180 | `0x4838d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 181 | `0x4838d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 2)` | Store value to memory address |
| 182 | `0x4838d3` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0xc3a120, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x4838d3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c4, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x4838dd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 185 | `0x4838dd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100001a0, 2)` | Zero-extend integer to a larger bit-width |
| 186 | `0x4838dd` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0xc3a120, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x4838dd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c8, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x4838dd` | **CAST** | `(unique, 0x100001a0, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4838e5` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 190 | `0x4838e8` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 191 | `0x4838ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 192 | `0x4838ec` | **CALL** | `` | `(ram, 0x4684f0, 8)` | Direct function call |
| | | | | | |
| 193 | `0x4838f5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 194 | `0x4838f5` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (unique, 0x6d00, 4)` | Integer addition |
| 195 | `0x4838f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 196 | `0x4838f5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 197 | `0x4838f5` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0xc0aff4, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x4838f5` | **CAST** | `(unique, 0x1000017e, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| 199 | `0x4838f5` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x4838ff` | **CBRANCH** | `` | `(ram, 0x483910, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x483901` | **CALL** | `` | `(ram, 0x4684f0, 8)` | Direct function call |
| | | | | | |
| 202 | `0x483906` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 203 | `0x483906` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x1000018e, 4), (unique, 0x6d00, 4)` | Integer addition |
| 204 | `0x483906` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 205 | `0x483906` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 206 | `0x483906` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 207 | `0x483906` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0xc0aff4, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x483906` | **CAST** | `(unique, 0x1000018e, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| 209 | `0x483906` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x48390e` | **BRANCH** | `` | `(ram, 0x48391f, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x483910` | **CALL** | `` | `(ram, 0x4684f0, 8)` | Direct function call |
| | | | | | |
| 212 | `0x483915` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 213 | `0x483915` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000186, 4), (unique, 0x6d00, 4)` | Integer addition |
| 214 | `0x483915` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 2)` | Store value to memory address |
| 215 | `0x483915` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0xc0aff4, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x483915` | **CAST** | `(unique, 0x10000186, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| 217 | `0x483915` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x48391f` | **CALL** | `` | `(ram, 0x4684f0, 8)` | Direct function call |
| | | | | | |
| 219 | `0x483924` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 220 | `0x483924` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000196, 4), (unique, 0x6d00, 4)` | Integer addition |
| 221 | `0x483924` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 222 | `0x483924` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 223 | `0x483924` | **PTRSUB** | `(unique, 0x100000b4, 4)` | `(const, 0x0, 4), (const, 0xc0aff4, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x483924` | **CAST** | `(unique, 0x10000196, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| 225 | `0x483924` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x48392c` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 227 | `0x48392f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 228 | `0x483932` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 229 | `0x483939` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 230 | `0x483939` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0xc098d0, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x483939` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009c, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x483941` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000017a, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 233 | `0x483941` | **CAST** | `(unique, 0x1000017a, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x483945` | **CBRANCH** | `` | `(ram, 0x483959, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x483947` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 236 | `0x483948` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 237 | `0x483948` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0xc098d0, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x483948` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a0, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x483950` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 240 | `0x483953` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 241 | `0x483956` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 242 | `0x483958` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 243 | `0x483959` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 2)` | Store value to memory address |
| 244 | `0x483959` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4), (const, 0xc098d0, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x483959` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a4, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x483963` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 247 | `0x483963` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000017c, 2)` | Zero-extend integer to a larger bit-width |
| 248 | `0x483963` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0xc098d0, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x483963` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a8, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 250 | `0x483963` | **CAST** | `(unique, 0x1000017c, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x48396b` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 252 | `0x48396e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 253 | `0x483970` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 254 | `0x483970` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |