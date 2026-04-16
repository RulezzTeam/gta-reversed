# P-code Listing: `setSBUpLow`

> **Function:** `setSBUpLow` | **Entry:** `0x146f957` | **Total ops:** 228

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x858b5015, 4)` | — | — | Yes |
| `___crtGetStringTypeA` | `0x146eda6` | — | [method.md](../crtGetStringTypeA_0x146eda6/method.md) | No |
| `___crtLCMapStringA` | `0x146b15b` | — | [method.md](../crtLCMapStringA_0x146b15b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef BOOL int | typedef BOOL int | — |
| typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct | — |
| undefined4 * | undefined4 | — |
| byte * | byte | — |
| uint | uint | — |
| char | char | — |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4[64] | undefined4[64 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146f965` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x83000005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146f969` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x146f973` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x858b5015, 4), (ram, 0x427b04, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 3 | `0x146f973` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x146f973` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x146f973` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x146f973` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x146f979` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x146f981` | **CBRANCH** | `` | `(ram, 0x146fa94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x146f987` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x146f989` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 11 | `0x146f989` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x146f989` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x146f989` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x146f989` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000269, 4), (register, 0x0, 4)` | Integer addition |
| 15 | `0x146f989` | **CAST** | `(unique, 0x10000269, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| 16 | `0x146f989` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x146f990` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x146f991` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x146f993` | **CBRANCH** | `` | `(ram, 0x146f989, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x146f998` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x146f99a` | **COPY** | `(stack, 0xfffffffffffffee4, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x146f9a1` | **CBRANCH** | `` | `(ram, 0x146f9d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x146f9a4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffeb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x146f9a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 25 | `0x146f9a8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x146f9a8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x146f9a8` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffea, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x146f9a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x146f9ab` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x146f9b0` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 31 | `0x146f9b0` | **CBRANCH** | `` | `(ram, 0x146f9cf, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x146f9b2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x146f9b4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x146f9b7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 35 | `0x146f9ba` | **PTRSUB** | `(unique, 0x100001dd, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x146f9ba` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x10000271, 4), (register, 0x0, 4)` | Integer addition |
| 37 | `0x146f9ba` | **CAST** | `(unique, 0x10000271, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| 38 | `0x146f9ba` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x146f9c1` | **COPY** | `(unique, 0x1000024d, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x146f9c6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x146f9c6` | **CBRANCH** | `` | `(ram, 0x146f9c8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x146f9c6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 43 | `0x146f9c6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x2020202...` | Store value to memory address |
| 44 | `0x146f9c6` | **BRANCH** | `` | `(ram, 0x146f9c6, 1)` | Unconditional jump to target address |
| 45 | `0x146f9c6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x146f9c6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000024d, 4), (unique, 0x10000251, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x146f9c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x146f9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x146f9c6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x146f9c6` | **COPY** | `(unique, 0x10000251, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x146f9ca` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 52 | `0x146f9ca` | **COPY** | `(unique, 0x10000245, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x146f9cd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x146f9cd` | **CBRANCH** | `` | `(ram, 0x146f9cf, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x146f9cd` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 56 | `0x146f9cd` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000279, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x146f9cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000281, 4), (const, 0x20, 1)` | Store value to memory address |
| 58 | `0x146f9cd` | **BRANCH** | `` | `(ram, 0x146f9cd, 1)` | Unconditional jump to target address |
| 59 | `0x146f9cd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x146f9cd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000249, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x146f9cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x146f9cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x146f9cd` | **COPY** | `(unique, 0x10000249, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 64 | `0x146f9cd` | **CAST** | `(unique, 0x10000279, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 65 | `0x146f9cd` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| 66 | `0x146f9cd` | **CAST** | `(unique, 0x10000281, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x146f9cf` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x146f9cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x146f9d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x146f9d2` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x146f9d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x146f9d5` | **CBRANCH** | `` | `(ram, 0x146f9a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x146f9d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x146f9e1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffae4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x146f9ef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x146f9f6` | **COPY** | `(stack, 0xfffffffffffffabc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x146f9f8` | **CALL** | `` | `(ram, 0x146eda6, 8), (const, 0x1, 4), (unique, 0x10000285...` | Direct function call |
| 78 | `0x146f9f8` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x146f9f8` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x146f9f8` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x146f9f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x146f9f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x146f9f8` | **CAST** | `(unique, 0x10000285, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 84 | `0x146f9f8` | **CAST** | `(unique, 0x10000289, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 85 | `0x146f9f8` | **CAST** | `(unique, 0x1000028d, 4)` | `(ram, 0x4279e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x146fa05` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x146fa0e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x146fa1c` | **CALL** | `` | `(ram, 0x146b15b, 8), (ram, 0x4279e4, 4), (const, 0x100, 4...` | Direct function call |
| 89 | `0x146fa1c` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x146fa1c` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x146fa1c` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(unique, 0x10000255, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x146fa1c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x146fa1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x146fa1c` | **COPY** | `(unique, 0x10000255, 4)` | `(ram, 0x4279e4, 4)` | Direct copy/assignment of a value |
| 95 | `0x146fa1c` | **CAST** | `(unique, 0x10000291, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 96 | `0x146fa1c` | **CAST** | `(unique, 0x10000295, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 97 | `0x146fa1c` | **CAST** | `(unique, 0x10000299, 4)` | `(ram, 0x427b04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x146fa29` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x146fa32` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x146fa44` | **CALL** | `` | `(ram, 0x146b15b, 8), (ram, 0x4279e4, 4), (const, 0x200, 4...` | Direct function call |
| 101 | `0x146fa44` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x146fa44` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x146fa44` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x146fa44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x146fa44` | **CAST** | `(unique, 0x1000029d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 106 | `0x146fa44` | **CAST** | `(unique, 0x100002a1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 107 | `0x146fa44` | **CAST** | `(unique, 0x100002a5, 4)` | `(ram, 0x427b04, 4)` | Type cast without changing bit representation |
| 108 | `0x146fa44` | **CAST** | `(unique, 0x100002a9, 4)` | `(stack, 0xfffffffffffffa9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x146fa4c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x146fa4e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 111 | `0x146fa4e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x146fa4e` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x146fa4e` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (ram, 0x427b04, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x146fa4e` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(register, 0x10, 4), (const, 0xfffffae4, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x146fa4e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000209, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x146fa56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000171, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 117 | `0x146fa56` | **INT_AND** | `(unique, 0x10000171, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 118 | `0x146fa59` | **CBRANCH** | `` | `(ram, 0x146fa71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x146fa5b` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x100002b5, 4), (unique, 0x10000211, 4)` | Integer addition |
| 120 | `0x146fa5b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x146fa5b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 122 | `0x146fa5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 123 | `0x146fa5b` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x146fa5b` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x146fa5b` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(const, 0x0, 4), (const, 0x427a00, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x146fa5b` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x146fa5b` | **CAST** | `(unique, 0x100002b5, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| 128 | `0x146fa5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x146fa62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 130 | `0x146fa62` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x146fa62` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000021d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x146fa69` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x146fa69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 134 | `0x146fa69` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x146fa69` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x146fa69` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x146fa69` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x146fa69` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (ram, 0x427b04, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x146fa69` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(const, 0x0, 4), (const, 0x427b20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x146fa6f` | **BRANCH** | `` | `(ram, 0x146fa8d, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x146fa71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000173, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 142 | `0x146fa71` | **INT_AND** | `(unique, 0x10000173, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 143 | `0x146fa74` | **CBRANCH** | `` | `(ram, 0x146fa86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x146fa76` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x100002ad, 4), (unique, 0x10000225, 4)` | Integer addition |
| 145 | `0x146fa76` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x146fa76` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 147 | `0x146fa76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 148 | `0x146fa76` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x146fa76` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x146fa76` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0x427a00, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x146fa76` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x146fa76` | **CAST** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| 153 | `0x146fa76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x146fa7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 155 | `0x146fa7d` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(register, 0x10, 4), (const, 0xfffffce4, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x146fa7d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000231, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x146fa84` | **BRANCH** | `` | `(ram, 0x146fa69, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x146fa86` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x146fa86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 160 | `0x146fa86` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x146fa86` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x146fa86` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0x427b20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x146fa8d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 164 | `0x146fa8d` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x146fa8d` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (ram, 0x427b04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x146fa8e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 167 | `0x146fa90` | **CBRANCH** | `` | `(ram, 0x146fa4e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x146fa94` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x146fa96` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 170 | `0x146fa96` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x146fa96` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x146fa96` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (ram, 0x427b04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x146fa99` | **CBRANCH** | `` | `(ram, 0x146fab4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 174 | `0x146fa99` | **SUBPIECE** | `(unique, 0x10000179, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 175 | `0x146fa9e` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x5a, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 176 | `0x146fa9e` | **CBRANCH** | `` | `(ram, 0x146fab4, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x146faa0` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000239, 4)` | Integer addition |
| 178 | `0x146faa0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x146faa0` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 180 | `0x146faa0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 181 | `0x146faa0` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x146faa0` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x146faa0` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0x427a00, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x146faa0` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x146faa0` | **CAST** | `(unique, 0x10000261, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| 186 | `0x146faa0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x146faa9` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000179, 1), (const, 0x20, 1)` | Integer addition |
| | | | | | |
| 188 | `0x146faac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x146faac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 190 | `0x146faac` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x146faac` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x146faac` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x146faac` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x146faac` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (ram, 0x427b04, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x146faac` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0x427b20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x146fab2` | **BRANCH** | `` | `(ram, 0x146fad3, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x146fab4` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x60, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 198 | `0x146fab7` | **CBRANCH** | `` | `(ram, 0x146facc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x146fabc` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x7b, 4)` | Unsigned integer less-than (<) |
| 200 | `0x146fabc` | **CBRANCH** | `` | `(ram, 0x146facc, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x146fabe` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000259, 4), (unique, 0x1000023d, 4)` | Integer addition |
| 202 | `0x146fabe` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x146fabe` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 204 | `0x146fabe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 205 | `0x146fabe` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x146fabe` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x146fabe` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0x427a00, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x146fabe` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 209 | `0x146fabe` | **CAST** | `(unique, 0x10000259, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| 210 | `0x146fabe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x146fac7` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000179, 1), (const, 0xe0, 1)` | Integer addition |
| | | | | | |
| 212 | `0x146faca` | **BRANCH** | `` | `(ram, 0x146faac, 1)` | Unconditional jump to target address |
| | | | | | |
| 213 | `0x146facc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x146facc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 215 | `0x146facc` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x146facc` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x146facc` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0x427b20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x146fad3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 219 | `0x146fad3` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x146fad3` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (ram, 0x427b04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x146fad4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 222 | `0x146fad6` | **CBRANCH** | `` | `(ram, 0x146fa96, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x146fad8` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x146fad8` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (ram, 0x427b04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x146fae2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 226 | `0x146fae2` | **COPY** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4)` | Direct copy/assignment of a value |
| 227 | `0x146fae2` | **COPY** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |