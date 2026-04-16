# P-code Listing: `FUN_004db450`

> **Function:** `FUN_004db450` | **Entry:** `0x4db450` | **Total ops:** 371

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055ea50` | `0x55ea50` | — | [method.md](../FUN_0055ea50_0x55ea50/method.md) | No |
| `FUN_0055ead0` | `0x55ead0` | — | [method.md](../FUN_0055ead0_0x55ead0/method.md) | No |
| `FUN_0055eaf0` | `0x55eaf0` | — | [method.md](../FUN_0055eaf0_0x55eaf0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004daac0` | `0x4daac0` | — | [method.md](../FUN_004daac0_0x4daac0/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| byte | byte | — |
| float | float | — |
| uint | uint | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db452` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83be78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4db45d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4db45d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4db475` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4db47d` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4db481` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x4db488` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4db499` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4db4a0` | **CBRANCH** | `` | `(ram, 0x4db545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4db4ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x3f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x4db4b0` | **CBRANCH** | `` | `(ram, 0x4db540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4db4b6` | **INT_ADD** | `(unique, 0x100005cc, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 12 | `0x4db4b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4db4b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4db4b9` | **INT_ADD** | `(unique, 0x100005d0, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 15 | `0x4db4b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4db4b9` | **FLOAT_SUB** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 17 | `0x4db4b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4db4bc` | **INT_ADD** | `(unique, 0x100005d4, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 19 | `0x4db4bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4db4bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4db4bf` | **INT_ADD** | `(unique, 0x100005d8, 4)` | `(stack, 0x8, 4), (const, 0x48, 4)` | Integer addition |
| 22 | `0x4db4bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4db4bf` | **FLOAT_SUB** | `(unique, 0x100001b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 24 | `0x4db4bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4db4c2` | **INT_ADD** | `(unique, 0x100005dc, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 26 | `0x4db4c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4db4c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4db4c5` | **INT_ADD** | `(unique, 0x100005e0, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 29 | `0x4db4c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4db4c5` | **FLOAT_SUB** | `(unique, 0x1000017c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 31 | `0x4db4c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4db4c8` | **INT_ADD** | `(unique, 0x100005e4, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 33 | `0x4db4c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4db4c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4db4cb` | **INT_ADD** | `(unique, 0x100005e8, 4)` | `(stack, 0x8, 4), (const, 0x58, 4)` | Integer addition |
| 36 | `0x4db4cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4db4cb` | **FLOAT_SUB** | `(unique, 0x10000140, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 38 | `0x4db4cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4db4ce` | **INT_ADD** | `(unique, 0x100005ec, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 40 | `0x4db4ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4db4ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4db4d1` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| 43 | `0x4db4d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4db4d1` | **FLOAT_SUB** | `(unique, 0x100000f8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 45 | `0x4db4d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4db4d4` | **INT_ADD** | `(unique, 0x100005f4, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 47 | `0x4db4d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4db4d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4db4d7` | **INT_ADD** | `(unique, 0x100005f8, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Integer addition |
| 50 | `0x4db4d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4db4d7` | **FLOAT_SUB** | `(unique, 0x100001cc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 52 | `0x4db4d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4db4e0` | **FLOAT_MULT** | `(unique, 0x10000160, 4)` | `(unique, 0x1000017c, 4), (unique, 0x1000017c, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x4db4e4` | **FLOAT_MULT** | `(unique, 0x1000018c, 4)` | `(unique, 0x100001b0, 4), (unique, 0x100001b0, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x4db4e6` | **FLOAT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000160, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x4db4ea` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000058, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x4db4ec` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000158, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x4db4f2` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100001cc, 4), (unique, 0x100001cc, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x4db4f8` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000f8, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x4db4fa` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000c0, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x4db4fe` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000140, 4), (unique, 0x10000140, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x4db500` | **FLOAT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x10000108, 4), (unique, 0x100000b8, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x4db502` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008c, 4), (unique, 0x100000ac, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 64 | `0x4db513` | **CBRANCH** | `` | `(ram, 0x4db52c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4db515` | **INT_ADD** | `(unique, 0x10000614, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 66 | `0x4db515` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4db515` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000614, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4db518` | **INT_ADD** | `(unique, 0x10000618, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 69 | `0x4db518` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4db518` | **FLOAT_SUB** | `(unique, 0x100001d8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 71 | `0x4db518` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4db51b` | **INT_ADD** | `(unique, 0x1000061c, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 73 | `0x4db51b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4db51b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4db51e` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(stack, 0x8, 4), (const, 0x48, 4)` | Integer addition |
| 76 | `0x4db51e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x4db51e` | **FLOAT_SUB** | `(unique, 0x10000354, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 78 | `0x4db51e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4db521` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 80 | `0x4db521` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x4db521` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4db524` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 83 | `0x4db524` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4db524` | **FLOAT_SUB** | `(unique, 0x1000030c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 85 | `0x4db524` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4db527` | **BRANCH** | `` | `(ram, 0x4db5bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x4db52c` | **INT_ADD** | `(unique, 0x100005fc, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 88 | `0x4db52c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x4db52c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4db52f` | **INT_ADD** | `(unique, 0x10000600, 4)` | `(stack, 0x8, 4), (const, 0x58, 4)` | Integer addition |
| 91 | `0x4db52f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4db52f` | **FLOAT_SUB** | `(unique, 0x10000388, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 93 | `0x4db52f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4db532` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 95 | `0x4db532` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x4db532` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4db535` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| 98 | `0x4db535` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x4db535` | **FLOAT_SUB** | `(unique, 0x10000344, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 100 | `0x4db535` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000608, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4db538` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 102 | `0x4db538` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x4db538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4db53b` | **INT_ADD** | `(unique, 0x10000610, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Integer addition |
| 105 | `0x4db53b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x4db53b` | **FLOAT_SUB** | `(unique, 0x10000300, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 107 | `0x4db53b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000610, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4db53e` | **BRANCH** | `` | `(ram, 0x4db5bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x4db540` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x3e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x4db543` | **CBRANCH** | `` | `(ram, 0x4db55e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x4db54c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x4db54f` | **CBRANCH** | `` | `(ram, 0x4db684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x4db555` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x3e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x4db558` | **CBRANCH** | `` | `(ram, 0x4db684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4db55e` | **INT_ADD** | `(unique, 0x1000059c, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 116 | `0x4db55e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x4db55e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4db561` | **INT_ADD** | `(unique, 0x100005a0, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 119 | `0x4db561` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4db561` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4db564` | **INT_ADD** | `(unique, 0x100005a4, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 122 | `0x4db564` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x4db564` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x4db56b` | **INT_ADD** | `(unique, 0x100005a8, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 125 | `0x4db56b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x4db56b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4db56e` | **INT_ADD** | `(unique, 0x100005ac, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 128 | `0x4db56e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4db56e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4db571` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 131 | `0x4db571` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x4db571` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4db576` | **FLOAT_MULT** | `(unique, 0x1000047b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x4db57a` | **FLOAT_MULT** | `(unique, 0x10000497, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x4db57c` | **FLOAT_ADD** | `(unique, 0x10000473, 4)` | `(unique, 0x10000497, 4), (unique, 0x1000047b, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x4db580` | **FLOAT_MULT** | `(unique, 0x100003c3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x4db582` | **FLOAT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x100003c3, 4), (unique, 0x10000473, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x4db588` | **FLOAT_MULT** | `(unique, 0x100003fb, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x4db58e` | **FLOAT_MULT** | `(unique, 0x10000407, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x4db590` | **FLOAT_ADD** | `(unique, 0x100003f3, 4)` | `(unique, 0x10000407, 4), (unique, 0x100003fb, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x4db594` | **FLOAT_MULT** | `(unique, 0x10000433, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x4db596` | **FLOAT_ADD** | `(unique, 0x100003e7, 4)` | `(unique, 0x10000433, 4), (unique, 0x100003f3, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x4db598` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100003c7, 4), (unique, 0x100003e7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 144 | `0x4db5a9` | **CBRANCH** | `` | `(ram, 0x4db5b6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x4db5ab` | **INT_ADD** | `(unique, 0x100005c0, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 146 | `0x4db5ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x4db5ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4db5ae` | **INT_ADD** | `(unique, 0x100005c4, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 149 | `0x4db5ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x4db5ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4db5b1` | **INT_ADD** | `(unique, 0x100005c8, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 152 | `0x4db5b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x4db5b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4db5b4` | **BRANCH** | `` | `(ram, 0x4db5bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x4db5b6` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 156 | `0x4db5b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x4db5b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4db5b9` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 159 | `0x4db5b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x4db5b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x4db5bc` | **INT_ADD** | `(unique, 0x100005bc, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 162 | `0x4db5bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x4db5bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4db5bf` | **MULTIEQUAL** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001d8, 4), (unique, 0x10000388, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4db5bf` | **MULTIEQUAL** | `(unique, 0x100002f0, 4)` | `(unique, 0x1000030c, 4), (unique, 0x10000300, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4db5bf` | **MULTIEQUAL** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000354, 4), (unique, 0x10000344, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x4db5c1` | **FLOAT_MULT** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002f0, 4), (unique, 0x100002f0, 4)` | Floating-point multiplication |
| | | | | | |
| 168 | `0x4db5c5` | **FLOAT_MULT** | `(unique, 0x1000031c, 4)` | `(unique, 0x1000032c, 4), (unique, 0x1000032c, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x4db5c7` | **FLOAT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x1000031c, 4), (unique, 0x100002e8, 4)` | Floating-point addition |
| | | | | | |
| 170 | `0x4db5cb` | **FLOAT_MULT** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001e4, 4), (unique, 0x100001e4, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x4db5cd` | **FLOAT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x100001fc, 4), (unique, 0x100002e0, 4)` | Floating-point addition |
| | | | | | |
| 172 | `0x4db5d5` | **FLOAT_SQRT** | `(unique, 0x10000218, 4)` | `(unique, 0x10000200, 4)` | Floating-point square root |
| | | | | | |
| 173 | `0x4db5d7` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000218, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 174 | `0x4db5e2` | **CBRANCH** | `` | `(ram, 0x4db682, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x4db5e8` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 176 | `0x4db5eb` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 177 | `0x4db5ee` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x10, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 178 | `0x4db5f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000578, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4db5f1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000062c, 4)` | Load value from memory address |
| 180 | `0x4db5f1` | **INT2FLOAT** | `(unique, 0x100002d0, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 181 | `0x4db5f1` | **PTRSUB** | `(unique, 0x10000578, 4)` | `(const, 0x0, 4), (const, 0x8ad914, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x4db5f1` | **CAST** | `(unique, 0x1000062c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4db5f7` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 184 | `0x4db5fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000057c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4db5fa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000630, 4)` | Load value from memory address |
| 186 | `0x4db5fa` | **FLOAT_MULT** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002d0, 4), (unique, 0x100002cc, 4)` | Floating-point multiplication |
| 187 | `0x4db5fa` | **INT2FLOAT** | `(unique, 0x100002cc, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 188 | `0x4db5fa` | **PTRSUB** | `(unique, 0x1000057c, 4)` | `(const, 0x0, 4), (const, 0x8ad914, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x4db5fa` | **CAST** | `(unique, 0x10000630, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x4db600` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x100002c8, 4), (unique, 0x10000218, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x4db602` | **FLOAT_MULT** | `(unique, 0x10000228, 4)` | `(unique, 0x10000220, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x4db608` | **FLOAT_SQRT** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000228, 4)` | Floating-point square root |
| | | | | | |
| 193 | `0x4db60a` | **FLOAT_MULT** | `(unique, 0x10000230, 4)` | `(unique, 0x1000022c, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x4db610` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e99999a, 4), (unique, 0x10000230, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 195 | `0x4db61b` | **CBRANCH** | `` | `(ram, 0x4db625, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x4db61f` | **COPY** | `(unique, 0x100002b8, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x4db625` | **MULTIEQUAL** | `(unique, 0x10000234, 4)` | `(unique, 0x10000230, 4), (unique, 0x100002b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x4db62c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x4db62e` | **CBRANCH** | `` | `(ram, 0x4db636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x4db630` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000234, 4), (const, 0x3e2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 201 | `0x4db636` | **MULTIEQUAL** | `(unique, 0x10000238, 4)` | `(unique, 0x10000234, 4), (unique, 0x1000023c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x4db63c` | **FLOAT_MULT** | `(unique, 0x10000248, 4)` | `(unique, 0x10000238, 4), (const, 0x3faaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x4db63e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000248, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 204 | `0x4db649` | **CBRANCH** | `` | `(ram, 0x4db653, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x4db64d` | **COPY** | `(unique, 0x100002ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x4db653` | **MULTIEQUAL** | `(unique, 0x10000278, 4)` | `(unique, 0x10000248, 4), (unique, 0x100002ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x4db65d` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(ram, 0xbd00f8, 4), (const, 0x74, 4)` | Integer addition |
| 208 | `0x4db65d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x4db65d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 210 | `0x4db65d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x4db665` | **FLOAT_MULT** | `(unique, 0x10000284, 4)` | `(unique, 0x10000278, 4), (const, 0x3e9a209b, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x4db667` | **FLOAT_MULT** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000284, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x4db66d` | **FLOAT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x1000028c, 4), (unique, 0x10000294, 4)` | Floating-point addition |
| 214 | `0x4db66d` | **INT2FLOAT** | `(unique, 0x10000294, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 215 | `0x4db67d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f400000, 4), (unique, 0x10000238, 4)` | Floating-point less-than |
| | | | | | |
| 216 | `0x4db680` | **CBRANCH** | `` | `(ram, 0x4db68a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x4db684` | **COPY** | `(unique, 0x10000270, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 218 | `0x4db684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x4db68a` | **MULTIEQUAL** | `(unique, 0x10000264, 4)` | `(unique, 0x10000238, 4), (unique, 0x10000270, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4db68a` | **FLOAT_MULT** | `(unique, 0x10000268, 4)` | `(unique, 0x10000264, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 221 | `0x4db68a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000290, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x4db690` | **INT_AND** | `(register, 0x14, 4)` | `(stack, 0xc, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 223 | `0x4db69d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ea50, 8), (register, 0x14, 4)` | Direct function call |
| 224 | `0x4db69d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4db69d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000598, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4db69d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4db69d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4db69d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4db69d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4db69d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4db69d` | **COPY** | `(unique, 0x10000598, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x4db6a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x4db6a4` | **CBRANCH** | `` | `(ram, 0x4db709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x4db6af` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ea50, 8), (stack, 0x10, 1)` | Direct function call |
| 235 | `0x4db6af` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4db6af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4db6af` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4db6af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4db6af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4db6af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4db6af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x4db6b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x4db6b6` | **CBRANCH** | `` | `(ram, 0x4db709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x4db6be` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ead0, 8), (register, 0x14, 4)` | Direct function call |
| 245 | `0x4db6be` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4db6be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4db6be` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4db6be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4db6be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4db6be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4db6be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x4db6c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x4db6c5` | **CBRANCH** | `` | `(ram, 0x4db702, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x4db6cd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ead0, 8), (stack, 0x10, 1)` | Direct function call |
| 255 | `0x4db6cd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4db6cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4db6cd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4db6cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4db6cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4db6cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4db6cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x4db6d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x4db6d4` | **CBRANCH** | `` | `(ram, 0x4db702, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x4db6dc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55eaf0, 8), (register, 0x14, 4)` | Direct function call |
| 265 | `0x4db6dc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4db6dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4db6dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4db6dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4db6dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4db6dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4db6dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x4db6e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x4db6e3` | **CBRANCH** | `` | `(ram, 0x4db6fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x4db6eb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55eaf0, 8), (stack, 0x10, 1)` | Direct function call |
| 275 | `0x4db6eb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4db6eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4db6eb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4db6eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4db6eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4db6eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4db6eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x4db6f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x4db6f2` | **CBRANCH** | `` | `(ram, 0x4db6fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x4db6f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x4db6f9` | **BRANCH** | `` | `(ram, 0x4db70b, 1)` | Unconditional jump to target address |
| | | | | | |
| 286 | `0x4db6fb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 287 | `0x4db6fb` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4db6fb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4db6fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x4db6fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x4db6fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x4db6fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4db6fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 294 | `0x4db700` | **BRANCH** | `` | `(ram, 0x4db70b, 1)` | Unconditional jump to target address |
| | | | | | |
| 295 | `0x4db702` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 296 | `0x4db702` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x4db702` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x4db702` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x4db702` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x4db702` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4db702` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4db702` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x4db707` | **BRANCH** | `` | `(ram, 0x4db70b, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x4db709` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 305 | `0x4db709` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x4db709` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x4db709` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x4db709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4db709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x4db709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x4db709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x4db70b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x4db70b` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x4db70b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x4db70b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x4db70b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4db70b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x4db70b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x4db70b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x4db728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 321 | `0x4db737` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x4db737` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x4db73a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x4db73a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x4db74f` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2, 4), (register, 0x0, 4), ...` | Direct function call |
| 326 | `0x4db74f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4db74f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4db74f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4db74f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4db74f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4db74f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4db74f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x4db754` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x4db75e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 335 | `0x4db75e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4db75e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4db75e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4db75e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4db75e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4db75e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4db75e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x4db763` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x4db765` | **CBRANCH** | `` | `(ram, 0x4db783, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x4db77e` | **CALL** | `` | `(ram, 0x4daac0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 345 | `0x4db77e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4db77e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4db77e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4db77e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4db77e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4db77e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4db77e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x4db783` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4db783` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x4db783` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x4db783` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x4db783` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x4db783` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x4db787` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x4db792` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 360 | `0x4db792` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4db792` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4db792` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4db792` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4db792` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4db792` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4db792` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x4db7a1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x4db7af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 369 | `0x4db7af` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 370 | `0x4db7af` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |