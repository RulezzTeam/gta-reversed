_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00829b99`

> **Function:** `FUN_00829b99` | **Entry:** `0x829b99` | **Total ops:** 1192

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082872c` | `0x82872c` | — | [method.md](../FUN_0082872c_0x82872c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| double | double | — |
| undefined1[16] | undefined1[16 | — |
| bool | bool | — |
| ushort | ushort | — |
| longlong | longlong | — |
| ulonglong | ulonglong | — |
| byte | byte | — |
| undefined1[4] | undefined1[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x829baf` | **INT_AND** | `(register, 0x13c0, 8)` | `(unique, 0x100007db, 8), (const, 0xfffffffffffff, 8)` | Bitwise AND |
| 1 | `0x829baf` | **CAST** | `(unique, 0x100007db, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x829bb7` | **INT_RIGHT** | `(unique, 0x100007eb, 8)` | `(unique, 0x100007e3, 8), (const, 0x2c, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x829bb7` | **CAST** | `(unique, 0x100007e3, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| 4 | `0x829bb7` | **CAST** | `(register, 0x1200, 8)` | `(unique, 0x100007eb, 8)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x829bbc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000014, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x829bbc` | **SUBPIECE** | `(unique, 0x10000014, 2)` | `(register, 0x1200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 7 | `0x829bc1` | **INT_OR** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (const, 0x3ff0000000000000, 8)` | Bitwise OR |
| | | | | | |
| 8 | `0x829bc5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000021, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x829bc5` | **SUBPIECE** | `(unique, 0x10000021, 2)` | `(unique, 0x100006db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x829bc5` | **INT_RIGHT** | `(unique, 0x100006db, 8)` | `(unique, 0x100007f3, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x829bc5` | **CAST** | `(unique, 0x100007f3, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x829bca` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x829bcf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x829bd2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1fe, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x829bd7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 16 | `0x829bd7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000067f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 17 | `0x829bd7` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100007fb, 4)` | Load value from memory address |
| 18 | `0x829bd7` | **FLOAT_MULT** | `(register, 0x13c0, 8)` | `(unique, 0x100007ff, 8), (unique, 0xa400, 8)` | Floating-point multiplication |
| 19 | `0x829bd7` | **PTRSUB** | `(unique, 0x1000067f, 4)` | `(const, 0x0, 4), (const, 0x8884f0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x829bd7` | **CAST** | `(unique, 0x100007fb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 21 | `0x829bd7` | **CAST** | `(unique, 0x100007ff, 8)` | `(register, 0x13c0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x829be0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x829be0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000683, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 24 | `0x829be0` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000807, 4)` | Load value from memory address |
| 25 | `0x829be0` | **PTRSUB** | `(unique, 0x10000683, 4)` | `(const, 0x0, 4), (const, 0x8884f0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x829be0` | **CAST** | `(unique, 0x10000807, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x829beb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 28 | `0x829beb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000068f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 29 | `0x829beb` | **LOAD** | `(unique, 0x1000046f, 8)` | `(const, 0x1a1, 4), (unique, 0x1000080b, 4)` | Load value from memory address |
| 30 | `0x829beb` | **LOAD** | `(unique, 0x10000477, 8)` | `(const, 0x1a1, 4), (unique, 0x1000080f, 4)` | Load value from memory address |
| 31 | `0x829beb` | **PTRADD** | `(unique, 0x1000047f, 4)` | `(unique, 0x10000697, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 32 | `0x829beb` | **PTRSUB** | `(unique, 0x1000068f, 4)` | `(const, 0x0, 4), (const, 0x888900, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x829beb` | **PTRSUB** | `(unique, 0x10000697, 4)` | `(const, 0x0, 4), (const, 0x888908, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x829beb` | **CAST** | `(unique, 0x1000080b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 35 | `0x829beb` | **CAST** | `(unique, 0x1000080f, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x829bf9` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x7fef, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x829bfb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x829bfe` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 39 | `0x829c00` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 40 | `0x829c06` | **CBRANCH** | `` | `(ram, 0x829ee7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 41 | `0x829c06` | **SUBPIECE** | `(register, 0x0, 4)` | `(stack, 0x4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x829c06` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100006e3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x829c06` | **INT_RIGHT** | `(unique, 0x100006e3, 8)` | `(unique, 0x10000813, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x829c06` | **COPY** | `(unique, 0x100007d3, 8)` | `(stack, 0x4, 8)` | Direct copy/assignment of a value |
| 45 | `0x829c06` | **CAST** | `(unique, 0x10000813, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x829c0c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x829c11` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3fe7f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x829c16` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x829c16` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x829c16` | **MULTIEQUAL** | `(register, 0x12c0, 16)` | `(register, 0x12c0, 16), (register, 0x12c0, 16), (register...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x829c16` | **MULTIEQUAL** | `(register, 0x1340, 8)` | `(unique, 0xa400, 8), (unique, 0xa400, 8), (unique, 0xa400...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x829c16` | **MULTIEQUAL** | `(register, 0x1380, 8)` | `(unique, 0x1000046f, 8), (unique, 0x1000046f, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x829c16` | **MULTIEQUAL** | `(register, 0x1388, 8)` | `(unique, 0x10000477, 8), (unique, 0x10000477, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x829c16` | **MULTIEQUAL** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1200, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x829c16` | **MULTIEQUAL** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (register, 0x13c0, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x829c16` | **MULTIEQUAL** | `(register, 0x1300, 8)` | `(unique, 0x100007d3, 8), (unique, 0x100007d3, 8), (regist...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x829c16` | **MULTIEQUAL** | `(register, 0x1288, 8)` | `(register, 0x1288, 8), (register, 0x1288, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x829c1a` | **INT_SUB** | `(register, 0x1200, 8)` | `(unique, 0x100008b3, 8), (register, 0x1240, 8)` | Integer subtraction |
| 59 | `0x829c1a` | **INT_ZEXT** | `(register, 0x1240, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x829c1a` | **CAST** | `(unique, 0x100008b3, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x829c23` | **INT2FLOAT** | `(register, 0x1200, 8)` | `(unique, 0xd9000, 4)` | P-code operation |
| 62 | `0x829c23` | **SUBPIECE** | `(unique, 0xd9000, 4)` | `(unique, 0x100006eb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 63 | `0x829c23` | **INT_RIGHT** | `(unique, 0x100006eb, 8)` | `(register, 0x1200, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 64 | `0x829c2f` | **SUBPIECE** | `(register, 0x12c8, 8)` | `(register, 0x12c0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 65 | `0x829c33` | **INT_RIGHT** | `(register, 0x13c0, 8)` | `(unique, 0x100008bb, 8), (const, 0x26, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x829c33` | **CAST** | `(unique, 0x100008bb, 8)` | `(register, 0x13c0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x829c38` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x829c38` | **SUBPIECE** | `(unique, 0x1000004a, 2)` | `(register, 0x13c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 69 | `0x829c3d` | **INT_AND** | `(register, 0x1300, 8)` | `(unique, 0x100008c3, 8), (const, 0xfffffffffffff, 8)` | Bitwise AND |
| 70 | `0x829c3d` | **CAST** | `(unique, 0x100008c3, 8)` | `(register, 0x1300, 8)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x829c45` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 72 | `0x829c4a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 73 | `0x829c4d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1fe, 4)` | Bitwise AND |
| | | | | | |
| 74 | `0x829c52` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 75 | `0x829c52` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000069f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 76 | `0x829c52` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100008cb, 4)` | Load value from memory address |
| 77 | `0x829c52` | **FLOAT_MULT** | `(register, 0x12c0, 8)` | `(register, 0x13c0, 8), (unique, 0xa400, 8)` | Floating-point multiplication |
| 78 | `0x829c52` | **PTRSUB** | `(unique, 0x1000069f, 4)` | `(const, 0x0, 4), (const, 0x889110, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x829c52` | **CAST** | `(unique, 0x100008cb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x829c5b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 81 | `0x829c5b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006a3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 82 | `0x829c5b` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100008cf, 4)` | Load value from memory address |
| 83 | `0x829c5b` | **FLOAT_MULT** | `(register, 0x1340, 8)` | `(register, 0x1340, 8), (unique, 0xa400, 8)` | Floating-point multiplication |
| 84 | `0x829c5b` | **PTRSUB** | `(unique, 0x100006a3, 4)` | `(const, 0x0, 4), (const, 0x889110, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x829c5b` | **CAST** | `(unique, 0x100008cf, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x829c66` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 87 | `0x829c66` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006a7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 88 | `0x829c66` | **LOAD** | `(unique, 0xa600, 8)` | `(const, 0x1a1, 4), (unique, 0x100008d3, 4)` | Load value from memory address |
| 89 | `0x829c66` | **FLOAT_ADD** | `(register, 0x1380, 8)` | `(register, 0x1380, 8), (unique, 0xa600, 8)` | Floating-point addition |
| 90 | `0x829c66` | **PTRADD** | `(unique, 0x304700, 4)` | `(unique, 0x100006ab, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 91 | `0x829c66` | **LOAD** | `(unique, 0xa608, 8)` | `(const, 0x1a1, 4), (unique, 0x100008d7, 4)` | Load value from memory address |
| 92 | `0x829c66` | **FLOAT_ADD** | `(register, 0x1388, 8)` | `(register, 0x1388, 8), (unique, 0xa608, 8)` | Floating-point addition |
| 93 | `0x829c66` | **PTRSUB** | `(unique, 0x100006a7, 4)` | `(const, 0x0, 4), (const, 0x889520, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x829c66` | **PTRSUB** | `(unique, 0x100006ab, 4)` | `(const, 0x0, 4), (const, 0x889528, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x829c66` | **CAST** | `(unique, 0x100008d3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 96 | `0x829c66` | **CAST** | `(unique, 0x100008d7, 4)` | `(unique, 0x304700, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x829c6f` | **INT_OR** | `(unique, 0x100008db, 8)` | `(register, 0x1300, 8), (unique, 0x10000467, 8)` | Bitwise OR |
| 98 | `0x829c6f` | **CAST** | `(register, 0x1300, 8)` | `(unique, 0x100008db, 8)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x829c77` | **FLOAT_ADD** | `(register, 0x1380, 8)` | `(register, 0x1380, 8), (register, 0x1200, 8)` | Floating-point addition |
| | | | | | |
| 100 | `0x829c7b` | **INT_AND** | `(unique, 0x100008eb, 8)` | `(unique, 0x100008e3, 8), (const, 0xfffffffff8000000, 8)` | Bitwise AND |
| 101 | `0x829c7b` | **SUBPIECE** | `(unique, 0x10000467, 8)` | `(ram, 0x88bd90, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 102 | `0x829c7b` | **CAST** | `(unique, 0x100008e3, 8)` | `(register, 0x1300, 8)` | Type cast without changing bit representation |
| 103 | `0x829c7b` | **CAST** | `(register, 0x1240, 8)` | `(unique, 0x100008eb, 8)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x829c83` | **INT_RIGHT** | `(register, 0x12c0, 8)` | `(unique, 0x100008f3, 8), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x829c83` | **INT_RIGHT** | `(register, 0x12c8, 8)` | `(register, 0x12c8, 8), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x829c83` | **CAST** | `(unique, 0x100008f3, 8)` | `(register, 0x12c0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x829c88` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000005b, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x829c88` | **SUBPIECE** | `(unique, 0x1000005b, 2)` | `(register, 0x12c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 109 | `0x829c95` | **FLOAT_SUB** | `(register, 0x1300, 8)` | `(register, 0x1300, 8), (register, 0x1240, 8)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x829ca1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1ff, 4)` | Bitwise AND |
| | | | | | |
| 111 | `0x829ca6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 112 | `0x829ca9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fe, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x829cae` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 114 | `0x829cae` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006af, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 115 | `0x829cae` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100008fb, 4)` | Load value from memory address |
| 116 | `0x829cae` | **FLOAT_MULT** | `(register, 0x1340, 8)` | `(register, 0x1340, 8), (unique, 0xa400, 8)` | Floating-point multiplication |
| 117 | `0x829cae` | **PTRSUB** | `(unique, 0x100006af, 4)` | `(const, 0x0, 4), (const, 0x889d30, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x829cae` | **CAST** | `(unique, 0x100008fb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x829cb7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 120 | `0x829cb7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006b3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 121 | `0x829cb7` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100008ff, 4)` | Load value from memory address |
| 122 | `0x829cb7` | **FLOAT_MULT** | `(register, 0x1280, 8)` | `(register, 0x12c0, 8), (unique, 0xa400, 8)` | Floating-point multiplication |
| 123 | `0x829cb7` | **PTRSUB** | `(unique, 0x100006b3, 4)` | `(const, 0x0, 4), (const, 0x889d30, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x829cb7` | **CAST** | `(unique, 0x100008ff, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x829cc0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 126 | `0x829cc0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006b7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 127 | `0x829cc0` | **LOAD** | `(unique, 0xa600, 8)` | `(const, 0x1a1, 4), (unique, 0x10000903, 4)` | Load value from memory address |
| 128 | `0x829cc0` | **FLOAT_ADD** | `(register, 0x1380, 8)` | `(register, 0x1380, 8), (unique, 0xa600, 8)` | Floating-point addition |
| 129 | `0x829cc0` | **PTRADD** | `(unique, 0x304700, 4)` | `(unique, 0x100006bb, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 130 | `0x829cc0` | **LOAD** | `(unique, 0xa608, 8)` | `(const, 0x1a1, 4), (unique, 0x10000907, 4)` | Load value from memory address |
| 131 | `0x829cc0` | **FLOAT_ADD** | `(register, 0x1388, 8)` | `(register, 0x1388, 8), (unique, 0xa608, 8)` | Floating-point addition |
| 132 | `0x829cc0` | **PTRSUB** | `(unique, 0x100006b7, 4)` | `(const, 0x0, 4), (const, 0x88a540, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x829cc0` | **PTRSUB** | `(unique, 0x100006bb, 4)` | `(const, 0x0, 4), (const, 0x88a548, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x829cc0` | **CAST** | `(unique, 0x10000903, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 135 | `0x829cc0` | **CAST** | `(unique, 0x10000907, 4)` | `(unique, 0x304700, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x829cc9` | **INT_AND** | `(unique, 0x10000913, 8)` | `(unique, 0x1000090b, 8), (const, 0xfffffffff8000000, 8)` | Bitwise AND |
| 137 | `0x829cc9` | **CAST** | `(unique, 0x1000090b, 8)` | `(register, 0x1340, 8)` | Type cast without changing bit representation |
| 138 | `0x829cc9` | **CAST** | `(register, 0x1200, 8)` | `(unique, 0x10000913, 8)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x829ccd` | **FLOAT_SUB** | `(register, 0x1340, 8)` | `(register, 0x1340, 8), (register, 0x1200, 8)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x829cd1` | **FLOAT_ADD** | `(register, 0x13c0, 8)` | `(register, 0x1280, 8), (const, 0xbff7154740000000, 8)` | Floating-point addition |
| | | | | | |
| 141 | `0x829cd9` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1240, 8)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x829cdd` | **FLOAT_MULT** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (register, 0x1340, 8)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x829ce1` | **FLOAT_MULT** | `(register, 0x12c0, 8)` | `(register, 0x1200, 8), (register, 0x1300, 8)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x829ce5` | **FLOAT_SUB** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1200, 8)` | Floating-point subtraction |
| | | | | | |
| 145 | `0x829ce9` | **FLOAT_MULT** | `(register, 0x1300, 8)` | `(register, 0x1300, 8), (register, 0x1340, 8)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x829cf1` | **FLOAT_SUB** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1240, 8)` | Floating-point subtraction |
| | | | | | |
| 147 | `0x829cf5` | **FLOAT_ADD** | `(register, 0x1380, 8)` | `(register, 0x1380, 8), (register, 0x13c0, 8)` | Floating-point addition |
| | | | | | |
| 148 | `0x829cf9` | **PIECE** | `(unique, 0x1000091b, 8)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 149 | `0x829cf9` | **CAST** | `(unique, 0x1000055f, 8)` | `(unique, 0x1000091b, 8)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x829cff` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000068, 2)` | Zero-extend integer to a larger bit-width |
| 151 | `0x829cff` | **SUBPIECE** | `(unique, 0x10000068, 2)` | `(unique, 0x100006f3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 152 | `0x829cff` | **INT_RIGHT** | `(unique, 0x100006f3, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 153 | `0x829d04` | **FLOAT_SUB** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x12c0, 8)` | Floating-point subtraction |
| | | | | | |
| 154 | `0x829d08` | **FLOAT_SUB** | `(register, 0x1200, 8)` | `(register, 0x1380, 8), (register, 0x1380, 8)` | Floating-point subtraction |
| | | | | | |
| 155 | `0x829d0c` | **PIECE** | `(register, 0x12c0, 16)` | `(register, 0x12c8, 8), (register, 0x12c0, 8)` | Concatenate two values into a larger one |
| 156 | `0x829d0c` | **COPY** | `(register, 0x12c0, 8)` | `(const, 0xfffffffff8000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x829d14` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000075, 2)` | Zero-extend integer to a larger bit-width |
| 158 | `0x829d14` | **SUBPIECE** | `(unique, 0x10000075, 2)` | `(unique, 0x100006f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 159 | `0x829d14` | **INT_RIGHT** | `(unique, 0x100006f7, 8)` | `(unique, 0x10000923, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 160 | `0x829d14` | **CAST** | `(unique, 0x10000923, 8)` | `(register, 0x1380, 8)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x829d19` | **FLOAT_SUB** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1300, 8)` | Floating-point subtraction |
| | | | | | |
| 162 | `0x829d21` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x13c0, 8)` | Floating-point addition |
| | | | | | |
| 163 | `0x829d25` | **FLOAT_SUB** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (register, 0x1280, 8)` | Floating-point subtraction |
| | | | | | |
| 164 | `0x829d29` | **FLOAT_SUB** | `(register, 0x1380, 8)` | `(register, 0x1380, 8), (register, 0x1280, 8)` | Floating-point subtraction |
| | | | | | |
| 165 | `0x829d31` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7ff0, 4)` | Bitwise AND |
| | | | | | |
| 166 | `0x829d36` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x7ff0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 167 | `0x829d3b` | **CBRANCH** | `` | `(ram, 0x82a258, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x829d41` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7ff0, 4)` | Bitwise AND |
| | | | | | |
| 169 | `0x829d47` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff0, 4)` | Integer subtraction |
| | | | | | |
| 170 | `0x829d4c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 171 | `0x829d53` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x40a0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 172 | `0x829d55` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c70, 4)` | Integer subtraction |
| | | | | | |
| 173 | `0x829d5a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 174 | `0x829d5c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 175 | `0x829d62` | **CBRANCH** | `` | `(ram, 0x82a641, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x829d68` | **FLOAT_SUB** | `(register, 0x1300, 8)` | `(register, 0x1300, 8), (register, 0x1380, 8)` | Floating-point subtraction |
| 177 | `0x829d68` | **MULTIEQUAL** | `(register, 0x1300, 8)` | `(register, 0x1380, 8), (register, 0x1300, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x829d6c` | **FLOAT_SUB** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1300, 8)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x829d78` | **INT_AND** | `(unique, 0x10000943, 8)` | `(unique, 0x1000093b, 8), (const, 0xfffffffff8000000, 8)` | Bitwise AND |
| 180 | `0x829d78` | **CAST** | `(unique, 0x1000093b, 8)` | `(unique, 0x1000055f, 8)` | Type cast without changing bit representation |
| 181 | `0x829d78` | **CAST** | `(register, 0x12c0, 8)` | `(unique, 0x10000943, 8)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x829d7c` | **INT_AND** | `(unique, 0x10000953, 8)` | `(unique, 0x1000094b, 8), (const, 0xfffffffff8000000, 8)` | Bitwise AND |
| 183 | `0x829d7c` | **CAST** | `(unique, 0x1000094b, 8)` | `(register, 0x1380, 8)` | Type cast without changing bit representation |
| 184 | `0x829d7c` | **CAST** | `(register, 0x1300, 8)` | `(unique, 0x10000953, 8)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x829d80` | **FLOAT_SUB** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1280, 8)` | Floating-point subtraction |
| | | | | | |
| 186 | `0x829d96` | **FLOAT_MULT** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (register, 0x1300, 8)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x829d9a` | **FLOAT_SUB** | `(register, 0x1380, 8)` | `(register, 0x1380, 8), (register, 0x1300, 8)` | Floating-point subtraction |
| | | | | | |
| 188 | `0x829d9e` | **FLOAT_SUB** | `(register, 0x1240, 8)` | `(unique, 0x1000055f, 8), (register, 0x12c0, 8)` | Floating-point subtraction |
| | | | | | |
| 189 | `0x829da2` | **FLOAT_MULT** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (const, 0x4060000000000000, 8)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x829da6` | **FLOAT_MULT** | `(register, 0x1340, 8)` | `(register, 0x12c0, 8), (register, 0x1380, 8)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x829db2` | **FLOAT_MULT** | `(register, 0x1300, 8)` | `(register, 0x1300, 8), (register, 0x1240, 8)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x829db6` | **ROUND** | `(unique, 0xdcb00, 8)` | `(register, 0x12c0, 8)` | P-code operation |
| 193 | `0x829db6` | **TRUNC** | `(register, 0x0, 4)` | `(unique, 0xdcb00, 8)` | P-code operation |
| | | | | | |
| 194 | `0x829dba` | **FLOAT_MULT** | `(register, 0x1380, 8)` | `(register, 0x1380, 8), (register, 0x1240, 8)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x829dc6` | **FLOAT_ADD** | `(register, 0x1340, 8)` | `(register, 0x1340, 8), (register, 0x1300, 8)` | Floating-point addition |
| | | | | | |
| 196 | `0x829dcf` | **FLOAT_ADD** | `(register, 0x1340, 8)` | `(register, 0x1340, 8), (register, 0x1380, 8)` | Floating-point addition |
| | | | | | |
| 197 | `0x829dd8` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x1ff7f, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 198 | `0x829dda` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1e1ff, 4)` | Integer addition |
| | | | | | |
| 199 | `0x829ddf` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 200 | `0x829de9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000095b, 4)` | Signed integer less-than (<) |
| 201 | `0x829de9` | **CBRANCH** | `` | `(ram, 0x82a3d1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x829de9` | **CAST** | `(unique, 0x1000095b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x829def` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 204 | `0x829df1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 205 | `0x829df4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff80, 4)` | Bitwise AND |
| | | | | | |
| 206 | `0x829df7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1ff80, 4)` | Integer addition |
| | | | | | |
| 207 | `0x829dfd` | **FLOAT_ADD** | `(register, 0x1300, 8)` | `(register, 0x1388, 8), (register, 0x1200, 8)` | Floating-point addition |
| | | | | | |
| 208 | `0x829e05` | **FLOAT_ADD** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (const, 0x4338000000000000, 8)` | Floating-point addition |
| | | | | | |
| 209 | `0x829e0d` | **FLOAT_MULT** | `(register, 0x1280, 8)` | `(register, 0x13c0, 8), (const, 0x3fc47fd462b3b816, 8)` | Floating-point multiplication |
| 210 | `0x829e0d` | **FLOAT_MULT** | `(register, 0x1288, 8)` | `(register, 0x13c0, 8), (const, 0x3e79c3a6966457ee, 8)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x829e11` | **FLOAT_SUB** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (const, 0x4338000000000000, 8)` | Floating-point subtraction |
| | | | | | |
| 212 | `0x829e19` | **FLOAT_MULT** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (register, 0x13c0, 8)` | Floating-point multiplication |
| 213 | `0x829e19` | **FLOAT_MULT** | `(register, 0x13c8, 8)` | `(register, 0x13c0, 8), (register, 0x13c0, 8)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x829e1d` | **FLOAT_SUB** | `(register, 0x1200, 8)` | `(register, 0x12c0, 8), (register, 0x12c0, 8)` | Floating-point subtraction |
| | | | | | |
| 215 | `0x829e27` | **INT_MULT** | `(unique, 0x100000a1, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 216 | `0x829e29` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006bf, 4), (unique, 0x100000a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 217 | `0x829e29` | **LOAD** | `(unique, 0x10000483, 8)` | `(const, 0x1a1, 4), (unique, 0x1000095f, 4)` | Load value from memory address |
| 218 | `0x829e29` | **LOAD** | `(unique, 0x1000048b, 8)` | `(const, 0x1a1, 4), (unique, 0x10000963, 4)` | Load value from memory address |
| 219 | `0x829e29` | **PTRADD** | `(unique, 0x10000493, 4)` | `(unique, 0x100006c7, 4), (unique, 0x100000a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 220 | `0x829e29` | **PTRSUB** | `(unique, 0x100006bf, 4)` | `(const, 0x0, 4), (const, 0x88b570, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x829e29` | **PTRSUB** | `(unique, 0x100006c7, 4)` | `(const, 0x0, 4), (const, 0x88b578, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x829e29` | **CAST** | `(unique, 0x1000095f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 223 | `0x829e29` | **CAST** | `(unique, 0x10000963, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x829e39` | **FLOAT_MULT** | `(register, 0x1240, 8)` | `(register, 0x13c0, 8), (const, 0xbfb550472a8bb463, 8)` | Floating-point multiplication |
| 225 | `0x829e39` | **FLOAT_MULT** | `(register, 0x1248, 8)` | `(register, 0x13c8, 8), (const, 0xbfd62e4346694107, 8)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x829e3d` | **FLOAT_ADD** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1240, 8)` | Floating-point addition |
| 227 | `0x829e3d` | **FLOAT_ADD** | `(register, 0x1288, 8)` | `(register, 0x1288, 8), (register, 0x1248, 8)` | Floating-point addition |
| | | | | | |
| 228 | `0x829e46` | **FLOAT_MULT** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x13c0, 8)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x829e53` | **FLOAT_ADD** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1288, 8)` | Floating-point addition |
| | | | | | |
| 230 | `0x829e5c` | **FLOAT_ADD** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1300, 8)` | Floating-point addition |
| | | | | | |
| 231 | `0x829e6c` | **FLOAT_MULT** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (unique, 0x10000967, 8)` | Floating-point multiplication |
| 232 | `0x829e6c` | **PIECE** | `(unique, 0x10000567, 8)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 233 | `0x829e6c` | **CAST** | `(unique, 0x10000967, 8)` | `(unique, 0x10000567, 8)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x829e72` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (const, 0x3f80000000000000, 8)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x829e76` | **INT_LEFT** | `(unique, 0x1000096f, 8)` | `(register, 0x1240, 8), (const, 0x2d, 4)` | Left bit shift |
| 236 | `0x829e76` | **INT_ZEXT** | `(register, 0x1240, 8)` | `(register, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x829e76` | **CAST** | `(register, 0x1240, 8)` | `(unique, 0x1000096f, 8)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x829e7b` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x100006ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 239 | `0x829e7b` | **PIECE** | `(register, 0x1240, 12)` | `(register, 0x1248, 4), (register, 0x1240, 8)` | Concatenate two values into a larger one |
| 240 | `0x829e7b` | **PIECE** | `(register, 0x1240, 16)` | `(register, 0x124c, 4), (register, 0x1240, 12)` | Concatenate two values into a larger one |
| 241 | `0x829e7b` | **INT_RIGHT** | `(unique, 0x100006ff, 8)` | `(unique, 0x10000977, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 242 | `0x829e7b` | **COPY** | `(register, 0x124c, 4)` | `(register, 0x1244, 4)` | Direct copy/assignment of a value |
| 243 | `0x829e7b` | **COPY** | `(register, 0x1248, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x829e7b` | **CAST** | `(unique, 0x10000977, 8)` | `(register, 0x1240, 8)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x829e88` | **FLOAT_ADD** | `(register, 0x1340, 8)` | `(register, 0x1340, 8), (register, 0x1280, 8)` | Floating-point addition |
| | | | | | |
| 246 | `0x829e8c` | **FLOAT_MULT** | `(register, 0x12c0, 8)` | `(unique, 0x10000483, 8), (register, 0x1240, 8)` | Floating-point multiplication |
| 247 | `0x829e8c` | **FLOAT_MULT** | `(register, 0x12c8, 8)` | `(unique, 0x1000048b, 8), (register, 0x1248, 8)` | Floating-point multiplication |
| 248 | `0x829e8c` | **SUBPIECE** | `(register, 0x1248, 8)` | `(register, 0x1240, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 249 | `0x829e90` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1340, 8)` | Floating-point addition |
| | | | | | |
| 250 | `0x829e98` | **FLOAT_MULT** | `(register, 0x1380, 8)` | `(register, 0x1200, 8), (const, 0x3f55d87fe78a6731, 8)` | Floating-point multiplication |
| 251 | `0x829e98` | **FLOAT_MULT** | `(register, 0x1388, 8)` | `(register, 0x1200, 8), (const, 0x3fac6b08d704a0bf, 8)` | Floating-point multiplication |
| | | | | | |
| 252 | `0x829e9c` | **FLOAT_MULT** | `(register, 0x1300, 8)` | `(register, 0x1200, 8), (const, 0x3fe62e42fefa39ef, 8)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x829ea0` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| 254 | `0x829ea0` | **FLOAT_MULT** | `(register, 0x1208, 8)` | `(register, 0x1200, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x829ea4` | **FLOAT_ADD** | `(register, 0x13c0, 8)` | `(register, 0x1380, 8), (const, 0x3f83b2ab6fba4e77, 8)` | Floating-point addition |
| 256 | `0x829ea4` | **FLOAT_ADD** | `(register, 0x13c8, 8)` | `(register, 0x1388, 8), (const, 0x3fcebfbdff82c58e, 8)` | Floating-point addition |
| | | | | | |
| 257 | `0x829ea8` | **FLOAT_MULT** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| 258 | `0x829ea8` | **FLOAT_MULT** | `(register, 0x13c8, 8)` | `(register, 0x13c8, 8), (register, 0x1208, 8)` | Floating-point multiplication |
| | | | | | |
| 259 | `0x829eac` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x12c0, 8)` | Floating-point multiplication |
| | | | | | |
| 260 | `0x829eb5` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x13c0, 8)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x829ebe` | **FLOAT_MULT** | `(register, 0x1380, 8)` | `(register, 0x13c8, 8), (register, 0x12c0, 8)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x829ec2` | **FLOAT_MULT** | `(register, 0x1300, 8)` | `(register, 0x1300, 8), (register, 0x12c0, 8)` | Floating-point multiplication |
| | | | | | |
| 263 | `0x829ec6` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x12c8, 8)` | Floating-point addition |
| | | | | | |
| 264 | `0x829ecd` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1380, 8)` | Floating-point addition |
| | | | | | |
| 265 | `0x829ed1` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1300, 8)` | Floating-point addition |
| | | | | | |
| 266 | `0x829ed5` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x12c0, 8)` | Floating-point addition |
| | | | | | |
| 267 | `0x829edf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x1200, 8)` | P-code operation |
| | | | | | |
| 268 | `0x829ee6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 269 | `0x829ee6` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x829ee7` | **PIECE** | `(register, 0x1280, 8)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| 271 | `0x829ee7` | **COPY** | `(register, 0x1284, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 272 | `0x829ee7` | **COPY** | `(register, 0x1280, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x829eed` | **SUBPIECE** | `(register, 0x12c8, 8)` | `(register, 0x12c0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 274 | `0x829eed` | **PIECE** | `(register, 0x12c0, 16)` | `(register, 0x12c8, 8), (register, 0x12c0, 8)` | Concatenate two values into a larger one |
| 275 | `0x829eed` | **COPY** | `(register, 0x12c0, 8)` | `(const, 0x7fffffffffffffff, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x829ef9` | **PIECE** | `(register, 0x1280, 16)` | `(register, 0x1288, 8), (register, 0x1280, 8)` | Concatenate two values into a larger one |
| 277 | `0x829ef9` | **COPY** | `(register, 0x1288, 8)` | `(register, 0x1288, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x829efd` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 279 | `0x829efd` | **INT_AND** | `(unique, 0x100003b9, 2)` | `(register, 0x124e, 2), (unique, 0x10000401, 2)` | Bitwise AND |
| | | | | | |
| 280 | `0x829f0a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x7ff00000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 281 | `0x829f10` | **CBRANCH** | `` | `(ram, 0x829ff0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x829f18` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x1000037d, 1), (unique, 0x1000037e, 1)` | Boolean AND |
| 283 | `0x829f18` | **INT_EQUAL** | `(unique, 0x1000037d, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 284 | `0x829f18` | **INT_EQUAL** | `(unique, 0x1000037e, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x829f1b` | **CBRANCH** | `` | `(ram, 0x82a334, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x829f21` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000823, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 287 | `0x829f21` | **CAST** | `(unique, 0x10000823, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x829f24` | **CBRANCH** | `` | `(ram, 0x82a02f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x829f2c` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x7fef, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 290 | `0x829f32` | **INT_LEFT** | `(register, 0x12c8, 8)` | `(register, 0x12c8, 8), (const, 0x34, 4)` | Left bit shift |
| 291 | `0x829f32` | **PIECE** | `(register, 0x12c0, 16)` | `(register, 0x12c8, 8), (register, 0x12c0, 8)` | Concatenate two values into a larger one |
| 292 | `0x829f32` | **COPY** | `(register, 0x12c0, 8)` | `(const, 0xfff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x829f37` | **INT_OR** | `(register, 0x1280, 16)` | `(register, 0x1280, 16), (register, 0x12c0, 16)` | Bitwise OR |
| | | | | | |
| 294 | `0x829f49` | **INT_SUB** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (const, 0x3f3, 4)` | Integer subtraction |
| 295 | `0x829f49` | **INT_RIGHT** | `(register, 0x1240, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 296 | `0x829f4d` | **COPY** | `(register, 0x12c0, 16)` | `(const, 0x0, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x829f51` | **INT_SLESS** | `(unique, 0x11b800, 1)` | `(const, 0xffff, 2), (register, 0x1240, 2)` | Signed integer less-than (<) |
| 298 | `0x829f51` | **INT_ZEXT** | `(unique, 0x300, 2)` | `(unique, 0x11b800, 1)` | Zero-extend integer to a larger bit-width |
| 299 | `0x829f51` | **INT_MULT** | `(unique, 0x400, 2)` | `(unique, 0x300, 2), (register, 0x1240, 2)` | Integer multiplication |
| 300 | `0x829f51` | **INT_SLESS** | `(unique, 0x11b900, 1)` | `(const, 0xffffffff, 4), (register, 0x1240, 4)` | Signed integer less-than (<) |
| 301 | `0x829f51` | **INT_ZEXT** | `(unique, 0x300, 2)` | `(unique, 0x11b900, 1)` | Zero-extend integer to a larger bit-width |
| 302 | `0x829f51` | **INT_MULT** | `(unique, 0x400, 2)` | `(unique, 0x300, 2), (register, 0x1242, 2)` | Integer multiplication |
| 303 | `0x829f51` | **INT_SLESS** | `(unique, 0x11bc00, 1)` | `(const, 0xffff, 2), (unique, 0x1000082b, 2)` | Signed integer less-than (<) |
| 304 | `0x829f51` | **INT_ZEXT** | `(unique, 0x300, 2)` | `(unique, 0x11bc00, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0x829f51` | **INT_MULT** | `(unique, 0x400, 2)` | `(unique, 0x300, 2), (register, 0x1248, 2)` | Integer multiplication |
| 306 | `0x829f51` | **SUBPIECE** | `(register, 0x1240, 2)` | `(register, 0x1240, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 307 | `0x829f51` | **SUBPIECE** | `(register, 0x1242, 2)` | `(unique, 0x10000707, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 308 | `0x829f51` | **INT_RIGHT** | `(register, 0x1248, 2)` | `(unique, 0x100003b9, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 309 | `0x829f51` | **PIECE** | `(register, 0x1240, 4)` | `(unique, 0x400, 2), (unique, 0x400, 2)` | Concatenate two values into a larger one |
| 310 | `0x829f51` | **INT_ZEXT** | `(register, 0x1240, 8)` | `(register, 0x1240, 4)` | Zero-extend integer to a larger bit-width |
| 311 | `0x829f51` | **SUBPIECE** | `(unique, 0x10000401, 2)` | `(register, 0x12c0, 16), (const, 0xe, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 312 | `0x829f51` | **INT_RIGHT** | `(unique, 0x10000707, 4)` | `(unique, 0x10000827, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 313 | `0x829f51` | **CAST** | `(unique, 0x10000827, 4)` | `(register, 0x1240, 4)` | Type cast without changing bit representation |
| 314 | `0x829f51` | **CAST** | `(unique, 0x1000082b, 2)` | `(register, 0x1248, 2)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x829f55` | **INT_LEFT** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1240, 8)` | Left bit shift |
| 316 | `0x829f55` | **INT_LEFT** | `(register, 0x1288, 8)` | `(register, 0x1288, 8), (register, 0x1248, 8)` | Left bit shift |
| 317 | `0x829f55` | **INT_ZEXT** | `(register, 0x1248, 8)` | `(unique, 0x1000082d, 2)` | Zero-extend integer to a larger bit-width |
| 318 | `0x829f55` | **SUBPIECE** | `(register, 0x1280, 8)` | `(register, 0x1280, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 319 | `0x829f55` | **SUBPIECE** | `(register, 0x1288, 8)` | `(register, 0x1280, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 320 | `0x829f55` | **CAST** | `(unique, 0x1000082d, 2)` | `(unique, 0x400, 2)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x829f59` | **INT_EQUAL** | `(unique, 0x105200, 1)` | `(register, 0x1280, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 322 | `0x829f59` | **INT_ZEXT** | `(unique, 0x105300, 4)` | `(unique, 0x105200, 1)` | Zero-extend integer to a larger bit-width |
| 323 | `0x829f59` | **INT_2COMP** | `(register, 0x1280, 4)` | `(unique, 0x105300, 4)` | Two's complement negation (unary minus) |
| 324 | `0x829f59` | **INT_EQUAL** | `(unique, 0x105500, 1)` | `(register, 0x1284, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 325 | `0x829f59` | **INT_ZEXT** | `(unique, 0x105600, 4)` | `(unique, 0x105500, 1)` | Zero-extend integer to a larger bit-width |
| 326 | `0x829f59` | **INT_2COMP** | `(register, 0x1284, 4)` | `(unique, 0x105600, 4)` | Two's complement negation (unary minus) |
| 327 | `0x829f59` | **INT_EQUAL** | `(unique, 0x105800, 1)` | `(register, 0x1288, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 328 | `0x829f59` | **INT_ZEXT** | `(unique, 0x105900, 4)` | `(unique, 0x105800, 1)` | Zero-extend integer to a larger bit-width |
| 329 | `0x829f59` | **INT_2COMP** | `(register, 0x1288, 4)` | `(unique, 0x105900, 4)` | Two's complement negation (unary minus) |
| 330 | `0x829f59` | **INT_EQUAL** | `(unique, 0x105b00, 1)` | `(register, 0x128c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 331 | `0x829f59` | **INT_ZEXT** | `(unique, 0x105c00, 4)` | `(unique, 0x105b00, 1)` | Zero-extend integer to a larger bit-width |
| 332 | `0x829f59` | **INT_2COMP** | `(register, 0x128c, 4)` | `(unique, 0x105c00, 4)` | Two's complement negation (unary minus) |
| 333 | `0x829f59` | **SUBPIECE** | `(register, 0x1280, 4)` | `(register, 0x1280, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 334 | `0x829f59` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x1000070b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 335 | `0x829f59` | **SUBPIECE** | `(register, 0x1288, 4)` | `(register, 0x1288, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 336 | `0x829f59` | **PIECE** | `(register, 0x1280, 8)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| 337 | `0x829f59` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x10000713, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 338 | `0x829f59` | **PIECE** | `(register, 0x1280, 12)` | `(register, 0x1288, 4), (register, 0x1280, 8)` | Concatenate two values into a larger one |
| 339 | `0x829f59` | **PIECE** | `(register, 0x1280, 16)` | `(register, 0x128c, 4), (register, 0x1280, 12)` | Concatenate two values into a larger one |
| 340 | `0x829f59` | **INT_RIGHT** | `(unique, 0x1000070b, 8)` | `(unique, 0x1000082f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 341 | `0x829f59` | **INT_RIGHT** | `(unique, 0x10000713, 8)` | `(unique, 0x10000837, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 342 | `0x829f59` | **CAST** | `(unique, 0x1000082f, 8)` | `(register, 0x1280, 8)` | Type cast without changing bit representation |
| 343 | `0x829f59` | **CAST** | `(unique, 0x10000837, 8)` | `(register, 0x1288, 8)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x829f5d` | **INT_RIGHT** | `(unique, 0x122c00, 16)` | `(register, 0x1280, 16), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 345 | `0x829f5d` | **SUBPIECE** | `(unique, 0x122d00, 1)` | `(unique, 0x122c00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 346 | `0x829f5d` | **INT_AND** | `(unique, 0x122e00, 1)` | `(unique, 0x122d00, 1), (const, 0x1, 1)` | Bitwise AND |
| 347 | `0x829f5d` | **INT_RIGHT** | `(unique, 0x123100, 16)` | `(register, 0x1280, 16), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 348 | `0x829f5d` | **SUBPIECE** | `(unique, 0x123200, 1)` | `(unique, 0x123100, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 349 | `0x829f5d` | **INT_AND** | `(unique, 0x123300, 1)` | `(unique, 0x123200, 1), (const, 0x1, 1)` | Bitwise AND |
| 350 | `0x829f5d` | **INT_RIGHT** | `(unique, 0x123700, 16)` | `(register, 0x1280, 16), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 351 | `0x829f5d` | **SUBPIECE** | `(unique, 0x123800, 1)` | `(unique, 0x123700, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 352 | `0x829f5d` | **INT_AND** | `(unique, 0x123900, 1)` | `(unique, 0x123800, 1), (const, 0x1, 1)` | Bitwise AND |
| 353 | `0x829f5d` | **INT_RIGHT** | `(unique, 0x123d00, 16)` | `(register, 0x1280, 16), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 354 | `0x829f5d` | **SUBPIECE** | `(unique, 0x123e00, 1)` | `(unique, 0x123d00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 355 | `0x829f5d` | **INT_AND** | `(unique, 0x123f00, 1)` | `(unique, 0x123e00, 1), (const, 0x1, 1)` | Bitwise AND |
| 356 | `0x829f5d` | **INT_RIGHT** | `(unique, 0x124300, 16)` | `(register, 0x1280, 16), (const, 0x27, 4)` | Unsigned (logical) right bit shift |
| 357 | `0x829f5d` | **SUBPIECE** | `(unique, 0x124400, 1)` | `(unique, 0x124300, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 358 | `0x829f5d` | **INT_AND** | `(unique, 0x124500, 1)` | `(unique, 0x124400, 1), (const, 0x1, 1)` | Bitwise AND |
| 359 | `0x829f5d` | **INT_RIGHT** | `(unique, 0x124900, 16)` | `(register, 0x1280, 16), (const, 0x2f, 4)` | Unsigned (logical) right bit shift |
| 360 | `0x829f5d` | **SUBPIECE** | `(unique, 0x124a00, 1)` | `(unique, 0x124900, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 361 | `0x829f5d` | **INT_AND** | `(unique, 0x124b00, 1)` | `(unique, 0x124a00, 1), (const, 0x1, 1)` | Bitwise AND |
| 362 | `0x829f5d` | **INT_RIGHT** | `(unique, 0x124f00, 16)` | `(register, 0x1280, 16), (const, 0x37, 4)` | Unsigned (logical) right bit shift |
| 363 | `0x829f5d` | **SUBPIECE** | `(unique, 0x125000, 1)` | `(unique, 0x124f00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 364 | `0x829f5d` | **INT_AND** | `(unique, 0x125100, 1)` | `(unique, 0x125000, 1), (const, 0x1, 1)` | Bitwise AND |
| 365 | `0x829f5d` | **INT_RIGHT** | `(unique, 0x125500, 16)` | `(register, 0x1280, 16), (const, 0x3f, 4)` | Unsigned (logical) right bit shift |
| 366 | `0x829f5d` | **SUBPIECE** | `(unique, 0x125600, 1)` | `(unique, 0x125500, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 367 | `0x829f5d` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122e00, 1), (unique, 0x123600, 1)` | Bitwise OR |
| 368 | `0x829f5d` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x123c00, 1)` | Bitwise OR |
| 369 | `0x829f5d` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x124200, 1)` | Bitwise OR |
| 370 | `0x829f5d` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x124800, 1)` | Bitwise OR |
| 371 | `0x829f5d` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x124e00, 1)` | Bitwise OR |
| 372 | `0x829f5d` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x125400, 1)` | Bitwise OR |
| 373 | `0x829f5d` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x125a00, 1)` | Bitwise OR |
| 374 | `0x829f5d` | **INT_LEFT** | `(unique, 0x125a00, 1)` | `(unique, 0x125600, 1), (const, 0x7, 1)` | Left bit shift |
| 375 | `0x829f5d` | **INT_LEFT** | `(unique, 0x125400, 1)` | `(unique, 0x125100, 1), (const, 0x6, 1)` | Left bit shift |
| 376 | `0x829f5d` | **INT_LEFT** | `(unique, 0x124e00, 1)` | `(unique, 0x124b00, 1), (const, 0x5, 1)` | Left bit shift |
| 377 | `0x829f5d` | **INT_LEFT** | `(unique, 0x124800, 1)` | `(unique, 0x124500, 1), (const, 0x4, 1)` | Left bit shift |
| 378 | `0x829f5d` | **INT_LEFT** | `(unique, 0x124200, 1)` | `(unique, 0x123f00, 1), (const, 0x3, 1)` | Left bit shift |
| 379 | `0x829f5d` | **INT_LEFT** | `(unique, 0x123c00, 1)` | `(unique, 0x123900, 1), (const, 0x2, 1)` | Left bit shift |
| 380 | `0x829f5d` | **INT_LEFT** | `(unique, 0x123600, 1)` | `(unique, 0x123300, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 381 | `0x829f63` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 382 | `0x829f69` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7fef, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 383 | `0x829f6f` | **CBRANCH** | `` | `(ram, 0x82a118, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 384 | `0x829f6f` | **SUBPIECE** | `(register, 0x1288, 8)` | `(register, 0x1280, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 385 | `0x829f7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x122b00, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 386 | `0x829f7f` | **CBRANCH** | `` | `(ram, 0x82a211, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x829f8b` | **PIECE** | `(unique, 0x1000057f, 8)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 388 | `0x829f9a` | **INT_AND** | `(unique, 0x100000d7, 4)` | `(stack, 0x10, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 389 | `0x829fa7` | **INT_SUB** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (const, 0x3f4, 4)` | Integer subtraction |
| 390 | `0x829fa7` | **INT_RIGHT** | `(register, 0x1240, 4)` | `(unique, 0x100000d7, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 391 | `0x829fa7` | **INT_ZEXT** | `(register, 0x1240, 8)` | `(register, 0x1240, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 392 | `0x829fab` | **INT_ZEXT** | `(register, 0x12c0, 16)` | `(const, 0x8000000000000000, 8)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 393 | `0x829fb3` | **INT_LEFT** | `(register, 0x1280, 8)` | `(unique, 0x1000057f, 8), (register, 0x1240, 8)` | Left bit shift |
| | | | | | |
| 394 | `0x829fb7` | **INT_EQUAL** | `(unique, 0x105200, 1)` | `(register, 0x1280, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 395 | `0x829fb7` | **INT_ZEXT** | `(unique, 0x105300, 4)` | `(unique, 0x105200, 1)` | Zero-extend integer to a larger bit-width |
| 396 | `0x829fb7` | **INT_2COMP** | `(register, 0x1280, 4)` | `(unique, 0x105300, 4)` | Two's complement negation (unary minus) |
| 397 | `0x829fb7` | **INT_EQUAL** | `(unique, 0x105500, 1)` | `(register, 0x1284, 4), (register, 0x12c4, 4)` | Integer equality comparison (==) |
| 398 | `0x829fb7` | **INT_ZEXT** | `(unique, 0x105600, 4)` | `(unique, 0x105500, 1)` | Zero-extend integer to a larger bit-width |
| 399 | `0x829fb7` | **INT_2COMP** | `(register, 0x1284, 4)` | `(unique, 0x105600, 4)` | Two's complement negation (unary minus) |
| 400 | `0x829fb7` | **INT_EQUAL** | `(unique, 0x105800, 1)` | `(register, 0x1288, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 401 | `0x829fb7` | **INT_ZEXT** | `(unique, 0x105900, 4)` | `(unique, 0x105800, 1)` | Zero-extend integer to a larger bit-width |
| 402 | `0x829fb7` | **INT_2COMP** | `(register, 0x1288, 4)` | `(unique, 0x105900, 4)` | Two's complement negation (unary minus) |
| 403 | `0x829fb7` | **INT_EQUAL** | `(unique, 0x105b00, 1)` | `(register, 0x128c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 404 | `0x829fb7` | **INT_ZEXT** | `(unique, 0x105c00, 4)` | `(unique, 0x105b00, 1)` | Zero-extend integer to a larger bit-width |
| 405 | `0x829fb7` | **INT_2COMP** | `(register, 0x128c, 4)` | `(unique, 0x105c00, 4)` | Two's complement negation (unary minus) |
| 406 | `0x829fb7` | **SUBPIECE** | `(register, 0x1280, 4)` | `(register, 0x1280, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 407 | `0x829fb7` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x1000071b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 408 | `0x829fb7` | **PIECE** | `(register, 0x1280, 8)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| 409 | `0x829fb7` | **PIECE** | `(register, 0x1280, 12)` | `(register, 0x1288, 4), (register, 0x1280, 8)` | Concatenate two values into a larger one |
| 410 | `0x829fb7` | **PIECE** | `(register, 0x1280, 16)` | `(register, 0x128c, 4), (register, 0x1280, 12)` | Concatenate two values into a larger one |
| 411 | `0x829fb7` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(register, 0x12c0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 412 | `0x829fb7` | **INT_RIGHT** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000859, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 413 | `0x829fb7` | **CAST** | `(unique, 0x10000859, 8)` | `(register, 0x1280, 8)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x829fbb` | **INT_RIGHT** | `(unique, 0x122c00, 16)` | `(register, 0x1280, 16), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 415 | `0x829fbb` | **SUBPIECE** | `(unique, 0x122d00, 1)` | `(unique, 0x122c00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 416 | `0x829fbb` | **INT_AND** | `(unique, 0x122e00, 1)` | `(unique, 0x122d00, 1), (const, 0x1, 1)` | Bitwise AND |
| 417 | `0x829fbb` | **INT_ZEXT** | `(unique, 0x123000, 2)` | `(unique, 0x122e00, 1)` | Zero-extend integer to a larger bit-width |
| 418 | `0x829fbb` | **INT_RIGHT** | `(unique, 0x123100, 16)` | `(register, 0x1280, 16), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 419 | `0x829fbb` | **SUBPIECE** | `(unique, 0x123200, 1)` | `(unique, 0x123100, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 420 | `0x829fbb` | **INT_AND** | `(unique, 0x123300, 1)` | `(unique, 0x123200, 1), (const, 0x1, 1)` | Bitwise AND |
| 421 | `0x829fbb` | **INT_ZEXT** | `(unique, 0x123500, 2)` | `(unique, 0x123300, 1)` | Zero-extend integer to a larger bit-width |
| 422 | `0x829fbb` | **INT_LEFT** | `(unique, 0x123600, 2)` | `(unique, 0x123500, 2), (const, 0x1, 4)` | Left bit shift |
| 423 | `0x829fbb` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x123000, 2), (unique, 0x123600, 2)` | Bitwise OR |
| 424 | `0x829fbb` | **INT_RIGHT** | `(unique, 0x123700, 16)` | `(register, 0x1280, 16), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 425 | `0x829fbb` | **SUBPIECE** | `(unique, 0x123800, 1)` | `(unique, 0x123700, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 426 | `0x829fbb` | **INT_AND** | `(unique, 0x123900, 1)` | `(unique, 0x123800, 1), (const, 0x1, 1)` | Bitwise AND |
| 427 | `0x829fbb` | **INT_ZEXT** | `(unique, 0x123b00, 2)` | `(unique, 0x123900, 1)` | Zero-extend integer to a larger bit-width |
| 428 | `0x829fbb` | **INT_LEFT** | `(unique, 0x123c00, 2)` | `(unique, 0x123b00, 2), (const, 0x2, 4)` | Left bit shift |
| 429 | `0x829fbb` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x123c00, 2)` | Bitwise OR |
| 430 | `0x829fbb` | **INT_RIGHT** | `(unique, 0x123d00, 16)` | `(register, 0x1280, 16), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 431 | `0x829fbb` | **SUBPIECE** | `(unique, 0x123e00, 1)` | `(unique, 0x123d00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 432 | `0x829fbb` | **INT_AND** | `(unique, 0x123f00, 1)` | `(unique, 0x123e00, 1), (const, 0x1, 1)` | Bitwise AND |
| 433 | `0x829fbb` | **INT_ZEXT** | `(unique, 0x124100, 2)` | `(unique, 0x123f00, 1)` | Zero-extend integer to a larger bit-width |
| 434 | `0x829fbb` | **INT_LEFT** | `(unique, 0x124200, 2)` | `(unique, 0x124100, 2), (const, 0x3, 4)` | Left bit shift |
| 435 | `0x829fbb` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x124200, 2)` | Bitwise OR |
| 436 | `0x829fbb` | **INT_RIGHT** | `(unique, 0x124300, 16)` | `(register, 0x1280, 16), (const, 0x27, 4)` | Unsigned (logical) right bit shift |
| 437 | `0x829fbb` | **SUBPIECE** | `(unique, 0x124400, 1)` | `(unique, 0x124300, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 438 | `0x829fbb` | **INT_AND** | `(unique, 0x124500, 1)` | `(unique, 0x124400, 1), (const, 0x1, 1)` | Bitwise AND |
| 439 | `0x829fbb` | **INT_ZEXT** | `(unique, 0x124700, 2)` | `(unique, 0x124500, 1)` | Zero-extend integer to a larger bit-width |
| 440 | `0x829fbb` | **INT_LEFT** | `(unique, 0x124800, 2)` | `(unique, 0x124700, 2), (const, 0x4, 4)` | Left bit shift |
| 441 | `0x829fbb` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x124800, 2)` | Bitwise OR |
| 442 | `0x829fbb` | **INT_RIGHT** | `(unique, 0x124900, 16)` | `(register, 0x1280, 16), (const, 0x2f, 4)` | Unsigned (logical) right bit shift |
| 443 | `0x829fbb` | **SUBPIECE** | `(unique, 0x124a00, 1)` | `(unique, 0x124900, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 444 | `0x829fbb` | **INT_AND** | `(unique, 0x124b00, 1)` | `(unique, 0x124a00, 1), (const, 0x1, 1)` | Bitwise AND |
| 445 | `0x829fbb` | **INT_ZEXT** | `(unique, 0x124d00, 2)` | `(unique, 0x124b00, 1)` | Zero-extend integer to a larger bit-width |
| 446 | `0x829fbb` | **INT_LEFT** | `(unique, 0x124e00, 2)` | `(unique, 0x124d00, 2), (const, 0x5, 4)` | Left bit shift |
| 447 | `0x829fbb` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x124e00, 2)` | Bitwise OR |
| 448 | `0x829fbb` | **INT_RIGHT** | `(unique, 0x124f00, 16)` | `(register, 0x1280, 16), (const, 0x37, 4)` | Unsigned (logical) right bit shift |
| 449 | `0x829fbb` | **SUBPIECE** | `(unique, 0x125000, 1)` | `(unique, 0x124f00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 450 | `0x829fbb` | **INT_AND** | `(unique, 0x125100, 1)` | `(unique, 0x125000, 1), (const, 0x1, 1)` | Bitwise AND |
| 451 | `0x829fbb` | **INT_ZEXT** | `(unique, 0x125300, 2)` | `(unique, 0x125100, 1)` | Zero-extend integer to a larger bit-width |
| 452 | `0x829fbb` | **INT_LEFT** | `(unique, 0x125400, 2)` | `(unique, 0x125300, 2), (const, 0x6, 4)` | Left bit shift |
| 453 | `0x829fbb` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x125400, 2)` | Bitwise OR |
| 454 | `0x829fbb` | **INT_RIGHT** | `(unique, 0x125500, 16)` | `(register, 0x1280, 16), (const, 0x3f, 4)` | Unsigned (logical) right bit shift |
| 455 | `0x829fbb` | **SUBPIECE** | `(unique, 0x125600, 1)` | `(unique, 0x125500, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 456 | `0x829fbb` | **INT_AND** | `(unique, 0x125700, 1)` | `(unique, 0x125600, 1), (const, 0x1, 1)` | Bitwise AND |
| 457 | `0x829fbb` | **INT_ZEXT** | `(unique, 0x125900, 2)` | `(unique, 0x125700, 1)` | Zero-extend integer to a larger bit-width |
| 458 | `0x829fbb` | **INT_LEFT** | `(unique, 0x125a00, 2)` | `(unique, 0x125900, 2), (const, 0x7, 4)` | Left bit shift |
| 459 | `0x829fbb` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x125a00, 2)` | Bitwise OR |
| 460 | `0x829fbb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000861, 2)` | Zero-extend integer to a larger bit-width |
| 461 | `0x829fbb` | **CAST** | `(unique, 0x10000861, 2)` | `(unique, 0x122b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x829fc9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3ff01, 4)` | Integer addition |
| | | | | | |
| 463 | `0x829fcb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40000, 4)` | Bitwise AND |
| | | | | | |
| 464 | `0x829fd1` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 465 | `0x829fd4` | **CBRANCH** | `` | `(ram, 0x82a034, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x829fd6` | **COPY** | `(register, 0x8, 4)` | `(const, 0xbfe7f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x829fdb` | **INT_ZEXT** | `(register, 0x12c0, 16)` | `(const, 0xfffffffffffff, 8)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 468 | `0x829fe3` | **SUBPIECE** | `(register, 0x1288, 8)` | `(register, 0x1280, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 469 | `0x829feb` | **BRANCH** | `` | `(ram, 0x829c16, 1)` | Unconditional jump to target address |
| | | | | | |
| 470 | `0x82a00b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 471 | `0x82a010` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7fefffff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 472 | `0x82a015` | **CBRANCH** | `` | `(ram, 0x82a2ac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 473 | `0x82a015` | **COPY** | `(unique, 0x10000783, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 474 | `0x82a01b` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x7ff00000, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 475 | `0x82a01b` | **CBRANCH** | `` | `(ram, 0x82a1ff, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x82a021` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 477 | `0x82a024` | **CBRANCH** | `` | `(ram, 0x82a1ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x82a02f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x82a034` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x82a034` | **MULTIEQUAL** | `(register, 0x1280, 16)` | `(register, 0x1280, 16), (register, 0x1280, 16)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x82a034` | **MULTIEQUAL** | `(register, 0x12c0, 16)` | `(register, 0x12c0, 16), (register, 0x12c0, 16)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 482 | `0x82a042` | **COPY** | `(register, 0x13c0, 8)` | `(const, 0xfffffffffffff, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x82a04a` | **SUBPIECE** | `(register, 0x1288, 8)` | `(register, 0x1280, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 484 | `0x82a04a` | **COPY** | `(register, 0x1280, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x82a052` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(stack, 0x4, 8), (const, 0x43f0000000000000, 8)` | Floating-point multiplication |
| | | | | | |
| 486 | `0x82a063` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 487 | `0x82a066` | **CBRANCH** | `` | `(ram, 0x82a0ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 488 | `0x82a066` | **COPY** | `(unique, 0x10000777, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 489 | `0x82a066` | **COPY** | `(unique, 0x10000793, 16)` | `(register, 0x12c0, 16)` | Direct copy/assignment of a value |
| 490 | `0x82a066` | **COPY** | `(unique, 0x100007b3, 8)` | `(register, 0x1200, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x82a068` | **INT_AND** | `(register, 0x13c0, 8)` | `(unique, 0x1000087b, 8), (unique, 0x10000883, 8)` | Bitwise AND |
| 492 | `0x82a068` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x82a068` | **MULTIEQUAL** | `(register, 0x12c0, 16)` | `(unique, 0x10000793, 16), (unique, 0x100007a3, 16)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x82a068` | **MULTIEQUAL** | `(register, 0x1200, 8)` | `(unique, 0x100007b3, 8), (unique, 0x100007bb, 8)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x82a068` | **MULTIEQUAL** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (register, 0x13c0, 8)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x82a068` | **MULTIEQUAL** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1280, 8)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x82a068` | **MULTIEQUAL** | `(register, 0x1288, 8)` | `(register, 0x1288, 8), (register, 0x1288, 8)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x82a068` | **CAST** | `(unique, 0x1000087b, 8)` | `(register, 0x13c0, 8)` | Type cast without changing bit representation |
| 499 | `0x82a068` | **CAST** | `(unique, 0x10000883, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x82a070` | **FLOAT_ABS** | `(register, 0x1200, 8)` | `(register, 0x1200, 8)` | Floating-point absolute value |
| | | | | | |
| 501 | `0x82a078` | **INT_RIGHT** | `(unique, 0x10000893, 8)` | `(unique, 0x1000088b, 8), (const, 0x2c, 4)` | Unsigned (logical) right bit shift |
| 502 | `0x82a078` | **CAST** | `(unique, 0x1000088b, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| 503 | `0x82a078` | **CAST** | `(register, 0x1200, 8)` | `(unique, 0x10000893, 8)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x82a07d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000f2, 2)` | Zero-extend integer to a larger bit-width |
| 505 | `0x82a07d` | **SUBPIECE** | `(unique, 0x100000f2, 2)` | `(register, 0x1200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 506 | `0x82a082` | **INT_OR** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (register, 0x1280, 8)` | Bitwise OR |
| | | | | | |
| 507 | `0x82a086` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 508 | `0x82a08b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 509 | `0x82a08e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1fe, 4)` | Bitwise AND |
| | | | | | |
| 510 | `0x82a093` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 511 | `0x82a093` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000687, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 512 | `0x82a093` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000089b, 4)` | Load value from memory address |
| 513 | `0x82a093` | **FLOAT_MULT** | `(register, 0x13c0, 8)` | `(unique, 0x1000089f, 8), (unique, 0xa400, 8)` | Floating-point multiplication |
| 514 | `0x82a093` | **PTRSUB** | `(unique, 0x10000687, 4)` | `(const, 0x0, 4), (const, 0x8884f0, 4)` | Pointer subtraction or struct field offset access |
| 515 | `0x82a093` | **CAST** | `(unique, 0x1000089b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 516 | `0x82a093` | **CAST** | `(unique, 0x1000089f, 8)` | `(register, 0x13c0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x82a09c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 518 | `0x82a09c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000068b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 519 | `0x82a09c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100008a7, 4)` | Load value from memory address |
| 520 | `0x82a09c` | **PTRSUB** | `(unique, 0x1000068b, 4)` | `(const, 0x0, 4), (const, 0x8884f0, 4)` | Pointer subtraction or struct field offset access |
| 521 | `0x82a09c` | **CAST** | `(unique, 0x100008a7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x82a0a7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 523 | `0x82a0a7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000693, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 524 | `0x82a0a7` | **LOAD** | `(unique, 0x10000497, 8)` | `(const, 0x1a1, 4), (unique, 0x100008ab, 4)` | Load value from memory address |
| 525 | `0x82a0a7` | **LOAD** | `(unique, 0x1000049f, 8)` | `(const, 0x1a1, 4), (unique, 0x100008af, 4)` | Load value from memory address |
| 526 | `0x82a0a7` | **PTRADD** | `(unique, 0x100004a7, 4)` | `(unique, 0x1000069b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 527 | `0x82a0a7` | **PTRSUB** | `(unique, 0x10000693, 4)` | `(const, 0x0, 4), (const, 0x888900, 4)` | Pointer subtraction or struct field offset access |
| 528 | `0x82a0a7` | **PTRSUB** | `(unique, 0x1000069b, 4)` | `(const, 0x0, 4), (const, 0x888908, 4)` | Pointer subtraction or struct field offset access |
| 529 | `0x82a0a7` | **CAST** | `(unique, 0x100008ab, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 530 | `0x82a0a7` | **CAST** | `(unique, 0x100008af, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x82a0b0` | **COPY** | `(register, 0x8, 4)` | `(const, 0x43e7f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x82a0b5` | **BRANCH** | `` | `(ram, 0x829c16, 1)` | Unconditional jump to target address |
| | | | | | |
| 533 | `0x82a0ba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000777, 4), (unique, 0x10000671, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x82a0ba` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x82a0ba` | **MULTIEQUAL** | `(register, 0x12c0, 16)` | `(register, 0x12c0, 16), (register, 0x12c0, 16)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x82a0ba` | **MULTIEQUAL** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1200, 8)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x82a0ba` | **MULTIEQUAL** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (register, 0x13c0, 8)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x82a0ba` | **MULTIEQUAL** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1280, 8)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x82a0ba` | **MULTIEQUAL** | `(register, 0x1288, 8)` | `(register, 0x1288, 8), (register, 0x1288, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 540 | `0x82a0bc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 541 | `0x82a0c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 542 | `0x82a0c5` | **CBRANCH** | `` | `(ram, 0x82a068, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 543 | `0x82a0c5` | **COPY** | `(unique, 0x100007a3, 16)` | `(register, 0x12c0, 16)` | Direct copy/assignment of a value |
| 544 | `0x82a0c5` | **COPY** | `(unique, 0x100007bb, 8)` | `(register, 0x1200, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 545 | `0x82a0cb` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 546 | `0x82a0d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 547 | `0x82a0d4` | **CBRANCH** | `` | `(ram, 0x82a107, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x82a0d6` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Left bit shift |
| | | | | | |
| 549 | `0x82a0d9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 550 | `0x82a0e0` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7ff00000, 4)` | Bitwise OR |
| | | | | | |
| 551 | `0x82a0e6` | **INT_LEFT** | `(unique, 0x10000873, 8)` | `(unique, 0x10000399, 8), (const, 0x20, 4)` | Left bit shift |
| 552 | `0x82a0e6` | **INT_ZEXT** | `(unique, 0x10000399, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| 553 | `0x82a0e6` | **CAST** | `(register, 0x1200, 8)` | `(unique, 0x10000873, 8)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x82a0fd` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x82a102` | **BRANCH** | `` | `(ram, 0x82a3a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 556 | `0x82a107` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Left bit shift |
| | | | | | |
| 557 | `0x82a10a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 558 | `0x82a10c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 559 | `0x82a10f` | **CBRANCH** | `` | `(ram, 0x82a1b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x82a115` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| 561 | `0x82a115` | **COPY** | `(register, 0x1100, 10)` | `(unique, 0xb9900, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x82a117` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 563 | `0x82a117` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x82a124` | **INT_AND** | `(register, 0x12c0, 8)` | `(unique, 0x1000083f, 8), (const, 0xfffffffffffff, 8)` | Bitwise AND |
| 565 | `0x82a124` | **CAST** | `(unique, 0x1000083f, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x82a128` | **INT_EQUAL** | `(unique, 0x105200, 1)` | `(register, 0x12c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 567 | `0x82a128` | **INT_ZEXT** | `(unique, 0x105300, 4)` | `(unique, 0x105200, 1)` | Zero-extend integer to a larger bit-width |
| 568 | `0x82a128` | **INT_2COMP** | `(register, 0x1240, 4)` | `(unique, 0x105300, 4)` | Two's complement negation (unary minus) |
| 569 | `0x82a128` | **INT_EQUAL** | `(unique, 0x105500, 1)` | `(register, 0x12c4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 570 | `0x82a128` | **INT_ZEXT** | `(unique, 0x105600, 4)` | `(unique, 0x105500, 1)` | Zero-extend integer to a larger bit-width |
| 571 | `0x82a128` | **INT_2COMP** | `(register, 0x1244, 4)` | `(unique, 0x105600, 4)` | Two's complement negation (unary minus) |
| 572 | `0x82a128` | **PIECE** | `(register, 0x1240, 8)` | `(register, 0x1244, 4), (register, 0x1240, 4)` | Concatenate two values into a larger one |
| 573 | `0x82a128` | **PIECE** | `(register, 0x1240, 12)` | `(register, 0x1248, 4), (register, 0x1240, 8)` | Concatenate two values into a larger one |
| 574 | `0x82a128` | **PIECE** | `(register, 0x1240, 16)` | `(register, 0x124c, 4), (register, 0x1240, 12)` | Concatenate two values into a larger one |
| 575 | `0x82a128` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 576 | `0x82a128` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x10000723, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 577 | `0x82a128` | **COPY** | `(register, 0x124c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 578 | `0x82a128` | **COPY** | `(register, 0x1248, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 579 | `0x82a128` | **INT_RIGHT** | `(unique, 0x10000723, 8)` | `(register, 0x12c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 580 | `0x82a12c` | **INT_RIGHT** | `(unique, 0x122c00, 16)` | `(register, 0x1240, 16), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 581 | `0x82a12c` | **SUBPIECE** | `(unique, 0x122d00, 1)` | `(unique, 0x122c00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 582 | `0x82a12c` | **INT_AND** | `(unique, 0x122e00, 1)` | `(unique, 0x122d00, 1), (const, 0x1, 1)` | Bitwise AND |
| 583 | `0x82a12c` | **INT_RIGHT** | `(unique, 0x123100, 16)` | `(register, 0x1240, 16), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 584 | `0x82a12c` | **SUBPIECE** | `(unique, 0x123200, 1)` | `(unique, 0x123100, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 585 | `0x82a12c` | **INT_AND** | `(unique, 0x123300, 1)` | `(unique, 0x123200, 1), (const, 0x1, 1)` | Bitwise AND |
| 586 | `0x82a12c` | **INT_RIGHT** | `(unique, 0x123700, 16)` | `(register, 0x1240, 16), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 587 | `0x82a12c` | **SUBPIECE** | `(unique, 0x123800, 1)` | `(unique, 0x123700, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 588 | `0x82a12c` | **INT_AND** | `(unique, 0x123900, 1)` | `(unique, 0x123800, 1), (const, 0x1, 1)` | Bitwise AND |
| 589 | `0x82a12c` | **INT_RIGHT** | `(unique, 0x123d00, 16)` | `(register, 0x1240, 16), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 590 | `0x82a12c` | **SUBPIECE** | `(unique, 0x123e00, 1)` | `(unique, 0x123d00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 591 | `0x82a12c` | **INT_AND** | `(unique, 0x123f00, 1)` | `(unique, 0x123e00, 1), (const, 0x1, 1)` | Bitwise AND |
| 592 | `0x82a12c` | **INT_RIGHT** | `(unique, 0x124300, 16)` | `(register, 0x1240, 16), (const, 0x27, 4)` | Unsigned (logical) right bit shift |
| 593 | `0x82a12c` | **SUBPIECE** | `(unique, 0x124400, 1)` | `(unique, 0x124300, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 594 | `0x82a12c` | **INT_AND** | `(unique, 0x124500, 1)` | `(unique, 0x124400, 1), (const, 0x1, 1)` | Bitwise AND |
| 595 | `0x82a12c` | **INT_RIGHT** | `(unique, 0x124900, 16)` | `(register, 0x1240, 16), (const, 0x2f, 4)` | Unsigned (logical) right bit shift |
| 596 | `0x82a12c` | **SUBPIECE** | `(unique, 0x124a00, 1)` | `(unique, 0x124900, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 597 | `0x82a12c` | **INT_AND** | `(unique, 0x124b00, 1)` | `(unique, 0x124a00, 1), (const, 0x1, 1)` | Bitwise AND |
| 598 | `0x82a12c` | **INT_RIGHT** | `(unique, 0x124f00, 16)` | `(register, 0x1240, 16), (const, 0x37, 4)` | Unsigned (logical) right bit shift |
| 599 | `0x82a12c` | **SUBPIECE** | `(unique, 0x125000, 1)` | `(unique, 0x124f00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 600 | `0x82a12c` | **INT_AND** | `(unique, 0x125100, 1)` | `(unique, 0x125000, 1), (const, 0x1, 1)` | Bitwise AND |
| 601 | `0x82a12c` | **INT_RIGHT** | `(unique, 0x125500, 16)` | `(register, 0x1240, 16), (const, 0x3f, 4)` | Unsigned (logical) right bit shift |
| 602 | `0x82a12c` | **SUBPIECE** | `(unique, 0x125600, 1)` | `(unique, 0x125500, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 603 | `0x82a12c` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122e00, 1), (unique, 0x123600, 1)` | Bitwise OR |
| 604 | `0x82a12c` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x123c00, 1)` | Bitwise OR |
| 605 | `0x82a12c` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x124200, 1)` | Bitwise OR |
| 606 | `0x82a12c` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x124800, 1)` | Bitwise OR |
| 607 | `0x82a12c` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x124e00, 1)` | Bitwise OR |
| 608 | `0x82a12c` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x125400, 1)` | Bitwise OR |
| 609 | `0x82a12c` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x125a00, 1)` | Bitwise OR |
| 610 | `0x82a12c` | **INT_LEFT** | `(unique, 0x125a00, 1)` | `(unique, 0x125600, 1), (const, 0x7, 1)` | Left bit shift |
| 611 | `0x82a12c` | **INT_LEFT** | `(unique, 0x125400, 1)` | `(unique, 0x125100, 1), (const, 0x6, 1)` | Left bit shift |
| 612 | `0x82a12c` | **INT_LEFT** | `(unique, 0x124e00, 1)` | `(unique, 0x124b00, 1), (const, 0x5, 1)` | Left bit shift |
| 613 | `0x82a12c` | **INT_LEFT** | `(unique, 0x124800, 1)` | `(unique, 0x124500, 1), (const, 0x4, 1)` | Left bit shift |
| 614 | `0x82a12c` | **INT_LEFT** | `(unique, 0x124200, 1)` | `(unique, 0x123f00, 1), (const, 0x3, 1)` | Left bit shift |
| 615 | `0x82a12c` | **INT_LEFT** | `(unique, 0x123c00, 1)` | `(unique, 0x123900, 1), (const, 0x2, 1)` | Left bit shift |
| 616 | `0x82a12c` | **INT_LEFT** | `(unique, 0x123600, 1)` | `(unique, 0x123300, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 617 | `0x82a136` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000847, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 618 | `0x82a136` | **CAST** | `(unique, 0x10000847, 1)` | `(unique, 0x122b00, 1)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x82a13c` | **CBRANCH** | `` | `(ram, 0x82a1ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x82a147` | **INT_AND** | `(unique, 0x10000409, 8)` | `(unique, 0x10000848, 8), (const, 0x8000000000000000, 8)` | Bitwise AND |
| 621 | `0x82a147` | **CAST** | `(unique, 0x10000848, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x82a14d` | **INT_NOTEQUAL** | `(unique, 0x10000407, 1)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| | | | | | |
| 623 | `0x82a150` | **CBRANCH** | `` | `(ram, 0x82a1e3, 1), (unique, 0x10000407, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x82a15b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x122b00, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 625 | `0x82a160` | **CBRANCH** | `` | `(ram, 0x82a1c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 626 | `0x82a168` | **PIECE** | `(unique, 0x1000058f, 8)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 627 | `0x82a177` | **INT_AND** | `(unique, 0x10000155, 4)` | `(stack, 0x10, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 628 | `0x82a184` | **INT_SUB** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (const, 0x3f4, 4)` | Integer subtraction |
| 629 | `0x82a184` | **INT_RIGHT** | `(register, 0x1240, 4)` | `(unique, 0x10000155, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 630 | `0x82a184` | **INT_ZEXT** | `(register, 0x1240, 8)` | `(register, 0x1240, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 631 | `0x82a18c` | **INT_LEFT** | `(register, 0x1280, 8)` | `(unique, 0x1000058f, 8), (register, 0x1240, 8)` | Left bit shift |
| | | | | | |
| 632 | `0x82a190` | **INT_EQUAL** | `(unique, 0x105200, 1)` | `(register, 0x1280, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 633 | `0x82a190` | **INT_ZEXT** | `(unique, 0x105300, 4)` | `(unique, 0x105200, 1)` | Zero-extend integer to a larger bit-width |
| 634 | `0x82a190` | **INT_2COMP** | `(register, 0x1280, 4)` | `(unique, 0x105300, 4)` | Two's complement negation (unary minus) |
| 635 | `0x82a190` | **INT_EQUAL** | `(unique, 0x105500, 1)` | `(register, 0x1284, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 636 | `0x82a190` | **INT_ZEXT** | `(unique, 0x105600, 4)` | `(unique, 0x105500, 1)` | Zero-extend integer to a larger bit-width |
| 637 | `0x82a190` | **INT_2COMP** | `(register, 0x1284, 4)` | `(unique, 0x105600, 4)` | Two's complement negation (unary minus) |
| 638 | `0x82a190` | **SUBPIECE** | `(register, 0x1280, 4)` | `(register, 0x1280, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 639 | `0x82a190` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x1000072b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 640 | `0x82a190` | **PIECE** | `(register, 0x1280, 8)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| 641 | `0x82a190` | **PIECE** | `(register, 0x1280, 12)` | `(register, 0x1288, 4), (register, 0x1280, 8)` | Concatenate two values into a larger one |
| 642 | `0x82a190` | **PIECE** | `(register, 0x1280, 16)` | `(register, 0x128c, 4), (register, 0x1280, 12)` | Concatenate two values into a larger one |
| 643 | `0x82a190` | **INT_RIGHT** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000850, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 644 | `0x82a190` | **COPY** | `(register, 0x128c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 645 | `0x82a190` | **COPY** | `(register, 0x1288, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 646 | `0x82a190` | **CAST** | `(unique, 0x10000850, 8)` | `(register, 0x1280, 8)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x82a194` | **INT_RIGHT** | `(unique, 0x122c00, 16)` | `(register, 0x1280, 16), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 648 | `0x82a194` | **SUBPIECE** | `(unique, 0x122d00, 1)` | `(unique, 0x122c00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 649 | `0x82a194` | **INT_AND** | `(unique, 0x122e00, 1)` | `(unique, 0x122d00, 1), (const, 0x1, 1)` | Bitwise AND |
| 650 | `0x82a194` | **INT_RIGHT** | `(unique, 0x123100, 16)` | `(register, 0x1280, 16), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 651 | `0x82a194` | **SUBPIECE** | `(unique, 0x123200, 1)` | `(unique, 0x123100, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 652 | `0x82a194` | **INT_AND** | `(unique, 0x123300, 1)` | `(unique, 0x123200, 1), (const, 0x1, 1)` | Bitwise AND |
| 653 | `0x82a194` | **INT_RIGHT** | `(unique, 0x123700, 16)` | `(register, 0x1280, 16), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 654 | `0x82a194` | **SUBPIECE** | `(unique, 0x123800, 1)` | `(unique, 0x123700, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 655 | `0x82a194` | **INT_AND** | `(unique, 0x123900, 1)` | `(unique, 0x123800, 1), (const, 0x1, 1)` | Bitwise AND |
| 656 | `0x82a194` | **INT_RIGHT** | `(unique, 0x123d00, 16)` | `(register, 0x1280, 16), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 657 | `0x82a194` | **SUBPIECE** | `(unique, 0x123e00, 1)` | `(unique, 0x123d00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 658 | `0x82a194` | **INT_AND** | `(unique, 0x123f00, 1)` | `(unique, 0x123e00, 1), (const, 0x1, 1)` | Bitwise AND |
| 659 | `0x82a194` | **INT_RIGHT** | `(unique, 0x124300, 16)` | `(register, 0x1280, 16), (const, 0x27, 4)` | Unsigned (logical) right bit shift |
| 660 | `0x82a194` | **SUBPIECE** | `(unique, 0x124400, 1)` | `(unique, 0x124300, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 661 | `0x82a194` | **INT_AND** | `(unique, 0x124500, 1)` | `(unique, 0x124400, 1), (const, 0x1, 1)` | Bitwise AND |
| 662 | `0x82a194` | **INT_RIGHT** | `(unique, 0x124900, 16)` | `(register, 0x1280, 16), (const, 0x2f, 4)` | Unsigned (logical) right bit shift |
| 663 | `0x82a194` | **SUBPIECE** | `(unique, 0x124a00, 1)` | `(unique, 0x124900, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 664 | `0x82a194` | **INT_AND** | `(unique, 0x124b00, 1)` | `(unique, 0x124a00, 1), (const, 0x1, 1)` | Bitwise AND |
| 665 | `0x82a194` | **INT_RIGHT** | `(unique, 0x124f00, 16)` | `(register, 0x1280, 16), (const, 0x37, 4)` | Unsigned (logical) right bit shift |
| 666 | `0x82a194` | **SUBPIECE** | `(unique, 0x125000, 1)` | `(unique, 0x124f00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 667 | `0x82a194` | **INT_AND** | `(unique, 0x125100, 1)` | `(unique, 0x125000, 1), (const, 0x1, 1)` | Bitwise AND |
| 668 | `0x82a194` | **INT_RIGHT** | `(unique, 0x125500, 16)` | `(register, 0x1280, 16), (const, 0x3f, 4)` | Unsigned (logical) right bit shift |
| 669 | `0x82a194` | **SUBPIECE** | `(unique, 0x125600, 1)` | `(unique, 0x125500, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 670 | `0x82a194` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122e00, 1), (unique, 0x123600, 1)` | Bitwise OR |
| 671 | `0x82a194` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x123c00, 1)` | Bitwise OR |
| 672 | `0x82a194` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x124200, 1)` | Bitwise OR |
| 673 | `0x82a194` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x124800, 1)` | Bitwise OR |
| 674 | `0x82a194` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x124e00, 1)` | Bitwise OR |
| 675 | `0x82a194` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x125400, 1)` | Bitwise OR |
| 676 | `0x82a194` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x125a00, 1)` | Bitwise OR |
| 677 | `0x82a194` | **INT_LEFT** | `(unique, 0x125a00, 1)` | `(unique, 0x125600, 1), (const, 0x7, 1)` | Left bit shift |
| 678 | `0x82a194` | **INT_LEFT** | `(unique, 0x125400, 1)` | `(unique, 0x125100, 1), (const, 0x6, 1)` | Left bit shift |
| 679 | `0x82a194` | **INT_LEFT** | `(unique, 0x124e00, 1)` | `(unique, 0x124b00, 1), (const, 0x5, 1)` | Left bit shift |
| 680 | `0x82a194` | **INT_LEFT** | `(unique, 0x124800, 1)` | `(unique, 0x124500, 1), (const, 0x4, 1)` | Left bit shift |
| 681 | `0x82a194` | **INT_LEFT** | `(unique, 0x124200, 1)` | `(unique, 0x123f00, 1), (const, 0x3, 1)` | Left bit shift |
| 682 | `0x82a194` | **INT_LEFT** | `(unique, 0x123c00, 1)` | `(unique, 0x123900, 1), (const, 0x2, 1)` | Left bit shift |
| 683 | `0x82a194` | **INT_LEFT** | `(unique, 0x123600, 1)` | `(unique, 0x123300, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 684 | `0x82a19d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000858, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 685 | `0x82a19d` | **CAST** | `(unique, 0x10000858, 1)` | `(unique, 0x122b00, 1)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x82a1a2` | **CBRANCH** | `` | `(ram, 0x82a1c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 687 | `0x82a1b4` | **INT_EQUAL** | `(unique, 0x10000415, 1)` | `(unique, 0x10000665, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 688 | `0x82a1b4` | **INT_AND** | `(unique, 0x10000665, 4)` | `(stack, 0x10, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 689 | `0x82a1b7` | **CBRANCH** | `` | `(ram, 0x82a1c0, 1), (unique, 0x10000415, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 690 | `0x82a1b9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x8000000000000000, 8)` | P-code operation |
| | | | | | |
| 691 | `0x82a1bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 692 | `0x82a1bf` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 693 | `0x82a1c0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xfff0000000000000, 8)` | P-code operation |
| | | | | | |
| 694 | `0x82a1c6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 695 | `0x82a1c6` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x82a1d7` | **INT_NOTEQUAL** | `(unique, 0x10000423, 1)` | `(unique, 0x10000669, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 697 | `0x82a1d7` | **INT_AND** | `(unique, 0x10000669, 4)` | `(stack, 0x10, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 698 | `0x82a1da` | **CBRANCH** | `` | `(ram, 0x82a31e, 1), (unique, 0x10000423, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 699 | `0x82a1e0` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| 700 | `0x82a1e0` | **COPY** | `(register, 0x1100, 10)` | `(unique, 0xb9900, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 701 | `0x82a1e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 702 | `0x82a1e2` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 703 | `0x82a1f3` | **INT_NOTEQUAL** | `(unique, 0x10000431, 1)` | `(unique, 0x1000066d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 704 | `0x82a1f3` | **INT_AND** | `(unique, 0x1000066d, 4)` | `(stack, 0x10, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 705 | `0x82a1f6` | **CBRANCH** | `` | `(ram, 0x82a31e, 1), (unique, 0x10000431, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x82a1fc` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| 707 | `0x82a1fc` | **COPY** | `(register, 0x1100, 10)` | `(unique, 0xb9900, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 708 | `0x82a1fe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 709 | `0x82a1fe` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x82a1ff` | **FLOAT_ADD** | `(register, 0x1300, 8)` | `(stack, 0x4, 8), (stack, 0x4, 8)` | Floating-point addition |
| | | | | | |
| 711 | `0x82a207` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3ee, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)