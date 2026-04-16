# P-code Listing: `FUN_0070f448`

> **Function:** `FUN_0070f448` | **Entry:** `0x70f448` | **Total ops:** 102

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0070e1c0` | `0x70e1c0` | — | [method.md](../FUN_0070e1c0_0x70e1c0/method.md) | No |
| `FUN_0070cf20` | `0x70cf20` | — | [method.md](../FUN_0070cf20_0x70cf20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| short | short | — |
| undefined1 | undefined1 | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70f448` | **COPY** | `(unique, 0x1000010b, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x70f454` | **COPY** | `(ram, 0xc6a15c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x70f45e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 3 | `0x70f45e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x70f469` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x70f46c` | **FLOAT_SUB** | `(unique, 0x1000001a, 4)` | `(stack, 0x18, 4), (stack, 0x20, 4)` | Floating-point subtraction |
| | | | | | |
| 6 | `0x70f478` | **FLOAT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0x14, 4), (stack, 0x1c, 4)` | Floating-point addition |
| | | | | | |
| 7 | `0x70f487` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(stack, 0x18, 4), (stack, 0x20, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x70f48b` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000ff, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x70f48b` | **INT_RIGHT** | `(unique, 0x100000ff, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 10 | `0x70f48f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x70f48f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x70f48f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x70f497` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x70f497` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x70f497` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x70f49b` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x70f49e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x70f4ac` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000103, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x70f4ac` | **INT_RIGHT** | `(unique, 0x10000103, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x70f4b7` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000107, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x70f4b7` | **INT_RIGHT** | `(unique, 0x10000107, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 22 | `0x70f4bb` | **COPY** | `(stack, 0x2b, 1)` | `(stack, 0x2c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x70f4bf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x70f4c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x70f4c9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x70f4d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x70f4dd` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x70f4dd` | **INT_MULT** | `(unique, 0x100000c7, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 29 | `0x70f4dd` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000c7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x70f4e4` | **CALL** | `` | `(ram, 0x70e1c0, 8), (register, 0x8, 4), (unique, 0x100000...` | Direct function call |
| 31 | `0x70f4e4` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x70f4e4` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x70f4e4` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x1000003a, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x70f4e4` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x1000002e, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x70f4e4` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x1000001a, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x70f4e4` | **INDIRECT** | `(stack, 0x28, 1)` | `(register, 0x8, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x70f4e4` | **INDIRECT** | `(stack, 0x29, 1)` | `(register, 0x8, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x70f4e4` | **INDIRECT** | `(stack, 0x2a, 1)` | `(register, 0x4, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x70f4e4` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x70f4e4` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x70f4e4` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x70f4e9` | **INT_MULT** | `(unique, 0x10000086, 2)` | `(unique, 0x10000093, 2), (const, 0x4, 2)` | Integer multiplication |
| | | | | | |
| 43 | `0x70f4f3` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x70f4f3` | **INT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x1000010b, 4), (const, 0x6, 4)` | Integer multiplication |
| 45 | `0x70f4f3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009b, 4), (unique, 0x100000cf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x70f4fd` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x10000086, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 47 | `0x70f500` | **INT_ADD** | `(register, 0x1c, 2)` | `(unique, 0x10000086, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 48 | `0x70f503` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000010b, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x70f504` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 50 | `0x70f504` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x70f504` | **SUBPIECE** | `(unique, 0x10000093, 2)` | `(unique, 0x1000010b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 52 | `0x70f504` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x70f504` | **INT_MULT** | `(unique, 0x100000d7, 4)` | `(unique, 0x1000010b, 4), (const, 0x6, 4)` | Integer multiplication |
| 54 | `0x70f504` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x70f508` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x10000086, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 56 | `0x70f50b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 57 | `0x70f50b` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70f50b` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x70f50b` | **INT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x1000010b, 4), (const, 0x6, 4)` | Integer multiplication |
| 60 | `0x70f50b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x70f51c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x70f51c` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(unique, 0x1000010f, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x70f51c` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x70f51c` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x70f51f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 66 | `0x70f51f` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x70f51f` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x70f51f` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x70f51f` | **INT_MULT** | `(unique, 0x100000e7, 4)` | `(unique, 0x1000010b, 4), (const, 0x6, 4)` | Integer multiplication |
| 70 | `0x70f51f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x70f523` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 72 | `0x70f523` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x70f523` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x70f523` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x70f523` | **INT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0x1000010b, 4), (const, 0x6, 4)` | Integer multiplication |
| 76 | `0x70f523` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000ef, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x70f527` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 78 | `0x70f527` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x70f527` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70f527` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x70f527` | **INT_MULT** | `(unique, 0x100000f7, 4)` | `(unique, 0x1000010b, 4), (const, 0x6, 4)` | Integer multiplication |
| 82 | `0x70f527` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000f7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x70f52c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x17f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 84 | `0x70f52c` | **CBRANCH** | `` | `(ram, 0x70f536, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x70f531` | **CALL** | `` | `(ram, 0x70cf20, 8)` | Direct function call |
| 86 | `0x70f531` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x70f531` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70f531` | **COPY** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| 89 | `0x70f531` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x70f531` | **COPY** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4)` | Direct copy/assignment of a value |
| 91 | `0x70f531` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x70f531` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x70f531` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x70f531` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x70f531` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x70f531` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x70f531` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x70f531` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x70f539` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 100 | `0x70f539` | **COPY** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| 101 | `0x70f539` | **COPY** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |