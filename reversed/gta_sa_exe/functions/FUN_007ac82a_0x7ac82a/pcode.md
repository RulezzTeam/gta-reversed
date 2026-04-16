# P-code Listing: `FUN_007ac82a`

> **Function:** `FUN_007ac82a` | **Entry:** `0x7ac82a` | **Total ops:** 233

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ac746` | `0x7ac746` | — | [method.md](../FUN_007ac746_0x7ac746/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ac82a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x7ac746, 8)` | Direct function call |
| 1 | `0x7ac82a` | **INDIRECT** | `(register, 0x1, 1)` | `(const, 0x0, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x7ac82f` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Bitwise AND |
| 3 | `0x7ac82f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7ac835` | **CBRANCH** | `` | `(ram, 0x7aca63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7ac83b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000024a, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 6 | `0x7ac83b` | **CAST** | `(unique, 0x1000024a, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7ac83d` | **CBRANCH** | `` | `(ram, 0x7aca63, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7ac843` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x1, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x7ac843` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x7ac846` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000e6, 4)` | Store value to memory address |
| 11 | `0x7ac846` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(const, 0x0, 4), (const, 0x7c203b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x7ac84c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 13 | `0x7ac84c` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(const, 0x0, 4), (const, 0x7c0e87, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ac84c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7ac853` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 16 | `0x7ac853` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0x7c22fc, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ac853` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7ac85a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 19 | `0x7ac85a` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0x7bccf9, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ac85a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7ac861` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x7ac861` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0x7c2090, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ac861` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7ac868` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 25 | `0x7ac868` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4), (const, 0x7c0ef8, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ac868` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7ac86f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 28 | `0x7ac86f` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0x7c0f5f, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ac86f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7ac876` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 31 | `0x7ac876` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0x7c237e, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ac876` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7ac87d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 34 | `0x7ac87d` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0x7c20c9, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x7ac87d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7ac884` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 37 | `0x7ac884` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(const, 0x0, 4), (const, 0x7c183c, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x7ac884` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x7ac88b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 40 | `0x7ac88b` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0x7bcf2b, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x7ac88b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7ac892` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 43 | `0x7ac892` | **PTRSUB** | `(unique, 0x1000011a, 4)` | `(const, 0x0, 4), (const, 0x7c2726, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ac892` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7ac899` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 46 | `0x7ac899` | **PTRSUB** | `(unique, 0x1000011e, 4)` | `(const, 0x0, 4), (const, 0x7c2769, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x7ac899` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7ac8a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 49 | `0x7ac8a0` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0x7c1841, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ac8a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7ac8a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 52 | `0x7ac8a7` | **PTRSUB** | `(unique, 0x100000d6, 4)` | `(const, 0x0, 4), (const, 0x7c19c9, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ac8a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7ac8ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 55 | `0x7ac8ae` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0x7c23dd, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ac8ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x7ac8b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 58 | `0x7ac8b5` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0x7c212d, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ac8b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7ac8bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 61 | `0x7ac8bc` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0x7c0e6b, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ac8bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7ac8c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x7ac8c3` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0x7bb77c, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ac8c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7ac8ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 67 | `0x7ac8ca` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0x7bb815, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ac8ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x7ac8d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 70 | `0x7ac8d1` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(const, 0x0, 4), (const, 0x7c290b, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ac8d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x7ac8d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 73 | `0x7ac8d8` | **PTRSUB** | `(unique, 0x10000122, 4)` | `(const, 0x0, 4), (const, 0x7c284d, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ac8d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7ac8df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 76 | `0x7ac8df` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0x7bb872, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ac8df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7ac8e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 79 | `0x7ac8e6` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0x7bb8b6, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ac8e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x7ac8ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 82 | `0x7ac8ed` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0x7bbce7, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ac8ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x7ac8f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 85 | `0x7ac8f4` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0x7bcffa, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x7ac8f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x7ac8fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 88 | `0x7ac8fb` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0x7bd04a, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ac8fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x7ac902` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 91 | `0x7ac902` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(const, 0x0, 4), (const, 0x7bd135, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ac902` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x7ac909` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 94 | `0x7ac909` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0x7bbdac, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ac909` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x7ac910` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 97 | `0x7ac910` | **PTRSUB** | `(unique, 0x1000007a, 4)` | `(const, 0x0, 4), (const, 0x7bd211, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ac910` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x7ac917` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 100 | `0x7ac917` | **PTRSUB** | `(unique, 0x1000007e, 4)` | `(const, 0x0, 4), (const, 0x7bd274, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ac917` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x7ac91e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 103 | `0x7ac91e` | **PTRSUB** | `(unique, 0x10000082, 4)` | `(const, 0x0, 4), (const, 0x7bd2d2, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x7ac91e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7ac928` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 106 | `0x7ac928` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0x7bd32b, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ac928` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7ac932` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 109 | `0x7ac932` | **PTRSUB** | `(unique, 0x1000012a, 4)` | `(const, 0x0, 4), (const, 0x7c296f, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ac932` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x7ac93c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 112 | `0x7ac93c` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0x7bbe18, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ac93c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x7ac946` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 115 | `0x7ac946` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0x7bbf4f, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x7ac946` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7ac950` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 118 | `0x7ac950` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0x7bd372, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ac950` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7ac95a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 121 | `0x7ac95a` | **PTRSUB** | `(unique, 0x1000008e, 4)` | `(const, 0x0, 4), (const, 0x7bd41a, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ac95a` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7ac964` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 124 | `0x7ac964` | **PTRSUB** | `(unique, 0x10000096, 4)` | `(const, 0x0, 4), (const, 0x7bd5a1, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x7ac964` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x7ac96e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 127 | `0x7ac96e` | **PTRSUB** | `(unique, 0x1000009a, 4)` | `(const, 0x0, 4), (const, 0x7be739, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x7ac96e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x7ac978` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 130 | `0x7ac978` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(const, 0x0, 4), (const, 0x7be8de, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x7ac978` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x7ac982` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 133 | `0x7ac982` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0x7bee12, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x7ac982` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7ac98c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 136 | `0x7ac98c` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0x7bbfdc, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x7ac98c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7ac996` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 139 | `0x7ac996` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0x7bc06e, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x7ac996` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x7ac9a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 142 | `0x7ac9a0` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(const, 0x0, 4), (const, 0x7c250f, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x7ac9a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x7ac9aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 145 | `0x7ac9aa` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0x7c0fbe, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x7ac9aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x7ac9b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 148 | `0x7ac9b4` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0x7c21c5, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x7ac9b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7ac9be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 151 | `0x7ac9be` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0x7c220e, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x7ac9be` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x7ac9c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 154 | `0x7ac9c8` | **PTRSUB** | `(unique, 0x10000112, 4)` | `(const, 0x0, 4), (const, 0x7c2580, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x7ac9c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x34, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x7ac9d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 157 | `0x7ac9d2` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0x7c102f, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x7ac9d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x7ac9dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 160 | `0x7ac9dc` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0x7bc0d2, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x7ac9dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x7ac9e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 163 | `0x7ac9e6` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x7bc179, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x7ac9e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x7ac9f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 166 | `0x7ac9f0` | **PTRSUB** | `(unique, 0x10000116, 4)` | `(const, 0x0, 4), (const, 0x7c2648, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x7ac9f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x7ac9fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 169 | `0x7ac9fa` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0x7c2251, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x7ac9fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x7aca04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 172 | `0x7aca04` | **PTRSUB** | `(unique, 0x100000ca, 4)` | `(const, 0x0, 4), (const, 0x7c1103, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x7aca04` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x7aca0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 175 | `0x7aca0e` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0x7c073f, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x7aca0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x7aca15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 178 | `0x7aca15` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0x7bc2c0, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x7aca15` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x7aca1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 181 | `0x7aca1f` | **PTRSUB** | `(unique, 0x100000de, 4)` | `(const, 0x0, 4), (const, 0x7c1d80, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x7aca1f` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x7aca29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 184 | `0x7aca29` | **PTRSUB** | `(unique, 0x100000e2, 4)` | `(const, 0x0, 4), (const, 0x7c1ec0, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x7aca29` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x7aca33` | **CBRANCH** | `` | `(ram, 0x7aca63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x7aca35` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x1, 1), (const, 0x2, 1)` | Bitwise AND |
| 188 | `0x7aca35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x7aca38` | **CBRANCH** | `` | `(ram, 0x7aca63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x7aca3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 191 | `0x7aca3a` | **PTRSUB** | `(unique, 0x100000da, 4)` | `(const, 0x0, 4), (const, 0x7c1bef, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x7aca3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x7aca41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 194 | `0x7aca41` | **PTRSUB** | `(unique, 0x100000aa, 4)` | `(const, 0x0, 4), (const, 0x7c045d, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x7aca41` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x7aca48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 197 | `0x7aca48` | **PTRSUB** | `(unique, 0x10000092, 4)` | `(const, 0x0, 4), (const, 0x7bd4ec, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x7aca48` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x7aca52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 200 | `0x7aca52` | **PTRSUB** | `(unique, 0x100000a6, 4)` | `(const, 0x0, 4), (const, 0x7bf309, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x7aca52` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x7aca5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 203 | `0x7aca5c` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x7bbad2, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x7aca5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x7aca63` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x40, 1)` | Bitwise AND |
| 206 | `0x7aca63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x7aca65` | **CBRANCH** | `` | `(ram, 0x7acab7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x7aca67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 209 | `0x7aca67` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0x7bb140, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x7aca67` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x7aca71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 212 | `0x7aca71` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0x7bb1e0, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x7aca71` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x7aca7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 215 | `0x7aca7b` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0x7bb500, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x7aca7b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x7aca85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 218 | `0x7aca85` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0x7baac0, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x7aca85` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x7aca8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 221 | `0x7aca8f` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0x7bad20, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x7aca8f` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x7aca99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 224 | `0x7aca99` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0x7baf80, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x7aca99` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x3d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x7acaa3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 227 | `0x7acaa3` | **PTRSUB** | `(unique, 0x10000012, 4)` | `(const, 0x0, 4), (const, 0x7baa00, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x7acaa3` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x41, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x7acaad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 230 | `0x7acaad` | **PTRSUB** | `(unique, 0x1000000e, 4)` | `(const, 0x0, 4), (const, 0x7ba940, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x7acaad` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x44, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x7acab7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |