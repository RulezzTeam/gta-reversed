# P-code Listing: `FUN_011628a8`

> **Function:** `FUN_011628a8` | **Entry:** `0x11628a8` | **Total ops:** 235

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___libm_error_support` | `0x11648a9` | — | [method.md](../libm_error_support_0x11648a9/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double | double | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11628ae` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x11628ae` | **COPY** | `(unique, 0x100001f4, 8)` | `(stack, 0x4, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x11628b3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x11628b3` | **MULTIEQUAL** | `(register, 0x1200, 8)` | `(unique, 0x100001f4, 8), (register, 0x1200, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x11628c0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000004c, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x11628c0` | **SUBPIECE** | `(unique, 0x1000004c, 2)` | `(unique, 0x100001dc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x11628c0` | **INT_RIGHT** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001fc, 8), (const, 0x34, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x11628c0` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x11628e5` | **INT_AND** | `(register, 0x1200, 8)` | `(unique, 0x10000204, 8), (unique, 0x1000020c, 8)` | Bitwise AND |
| 9 | `0x11628e5` | **INT_AND** | `(register, 0x1208, 8)` | `(unique, 0x10000214, 8), (ram, 0x1546668, 8)` | Bitwise AND |
| 10 | `0x11628e5` | **CAST** | `(unique, 0x10000204, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| 11 | `0x11628e5` | **CAST** | `(unique, 0x1000020c, 8)` | `(ram, 0x1546660, 8)` | Type cast without changing bit representation |
| 12 | `0x11628e5` | **CAST** | `(unique, 0x10000214, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x11628e9` | **INT_OR** | `(unique, 0x10000224, 8)` | `(register, 0x1200, 8), (unique, 0x1000021c, 8)` | Bitwise OR |
| 14 | `0x11628e9` | **INT_OR** | `(unique, 0x10000234, 8)` | `(register, 0x1208, 8), (unique, 0x1000022c, 8)` | Bitwise OR |
| 15 | `0x11628e9` | **CAST** | `(unique, 0x1000021c, 8)` | `(ram, 0x15466c0, 8)` | Type cast without changing bit representation |
| 16 | `0x11628e9` | **CAST** | `(register, 0x1200, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 17 | `0x11628e9` | **CAST** | `(unique, 0x1000022c, 8)` | `(ram, 0x15466c8, 8)` | Type cast without changing bit representation |
| 18 | `0x11628e9` | **CAST** | `(register, 0x1208, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x11628ed` | **FLOAT_ADD** | `(register, 0x1300, 8)` | `(ram, 0x1546670, 8), (register, 0x1200, 8)` | Floating-point addition |
| | | | | | |
| 20 | `0x11628f1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000059, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x11628f1` | **SUBPIECE** | `(unique, 0x10000059, 2)` | `(register, 0x1300, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x11628f6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f0, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x11628fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001cc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x11628fb` | **LOAD** | `(unique, 0x100000d7, 8)` | `(const, 0x1a1, 4), (unique, 0x1000023c, 4)` | Load value from memory address |
| 25 | `0x11628fb` | **LOAD** | `(unique, 0x100000df, 8)` | `(const, 0x1a1, 4), (unique, 0x100000e7, 4)` | Load value from memory address |
| 26 | `0x11628fb` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0x0, 4), (const, 0x1546748, 4)` | Integer addition |
| 27 | `0x11628fb` | **PTRSUB** | `(unique, 0x100001cc, 4)` | `(const, 0x0, 4), (const, 0x1546740, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x11628fb` | **CAST** | `(unique, 0x1000023c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 29 | `0x11628fb` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1162903` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x1162903` | **LOAD** | `(unique, 0x100000eb, 8)` | `(const, 0x1a1, 4), (unique, 0x10000244, 4)` | Load value from memory address |
| 32 | `0x1162903` | **LOAD** | `(unique, 0x100000f3, 8)` | `(const, 0x1a1, 4), (unique, 0x100000fb, 4)` | Load value from memory address |
| 33 | `0x1162903` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(register, 0x0, 4), (const, 0x1546b58, 4)` | Integer addition |
| 34 | `0x1162903` | **PTRSUB** | `(unique, 0x100001d0, 4)` | `(const, 0x0, 4), (const, 0x1546b50, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x1162903` | **CAST** | `(unique, 0x10000244, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 36 | `0x1162903` | **CAST** | `(unique, 0x100000fb, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x116290b` | **INT_AND** | `(register, 0x1380, 8)` | `(ram, 0x1546680, 8), (unique, 0x1000024c, 8)` | Bitwise AND |
| 38 | `0x116290b` | **INT_AND** | `(unique, 0x1000025c, 8)` | `(ram, 0x1546688, 8), (unique, 0x10000254, 8)` | Bitwise AND |
| 39 | `0x116290b` | **CAST** | `(unique, 0x1000024c, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| 40 | `0x116290b` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x1208, 8)` | Type cast without changing bit representation |
| 41 | `0x116290b` | **CAST** | `(register, 0x1388, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x116290f` | **FLOAT_SUB** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (unique, 0x10000264, 8)` | Floating-point subtraction |
| 43 | `0x116290f` | **FLOAT_SUB** | `(register, 0x1208, 8)` | `(register, 0x1208, 8), (register, 0x1388, 8)` | Floating-point subtraction |
| 44 | `0x116290f` | **CAST** | `(unique, 0x10000264, 8)` | `(register, 0x1380, 8)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x1162913` | **FLOAT_MULT** | `(register, 0x1380, 8)` | `(unique, 0x1000026c, 8), (unique, 0x100000d7, 8)` | Floating-point multiplication |
| 46 | `0x1162913` | **FLOAT_MULT** | `(register, 0x1388, 8)` | `(register, 0x1388, 8), (unique, 0x100000df, 8)` | Floating-point multiplication |
| 47 | `0x1162913` | **CAST** | `(unique, 0x1000026c, 8)` | `(register, 0x1380, 8)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1162917` | **FLOAT_SUB** | `(register, 0x1380, 8)` | `(register, 0x1380, 8), (ram, 0x15466c0, 8)` | Floating-point subtraction |
| 49 | `0x1162917` | **FLOAT_SUB** | `(register, 0x1388, 8)` | `(register, 0x1388, 8), (ram, 0x15466c8, 8)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x116291b` | **FLOAT_ADD** | `(register, 0x13c0, 8)` | `(unique, 0x100000eb, 8), (register, 0x1380, 8)` | Floating-point addition |
| | | | | | |
| 51 | `0x116291f` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (unique, 0x100000d7, 8)` | Floating-point multiplication |
| 52 | `0x116291f` | **FLOAT_MULT** | `(register, 0x1208, 8)` | `(register, 0x1208, 8), (unique, 0x100000df, 8)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x1162927` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1380, 8)` | Floating-point addition |
| 54 | `0x1162927` | **FLOAT_ADD** | `(register, 0x1208, 8)` | `(register, 0x1208, 8), (register, 0x1388, 8)` | Floating-point addition |
| | | | | | |
| 55 | `0x1162931` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 56 | `0x116293a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (const, 0x7fe, 4)` | Unsigned integer less-than (<) |
| 57 | `0x116293a` | **CBRANCH** | `` | `(ram, 0x11629ee, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x1162940` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Integer subtraction |
| | | | | | |
| 59 | `0x1162946` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 60 | `0x1162948` | **INT2FLOAT** | `(register, 0x1380, 8)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 61 | `0x1162950` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x1162953` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 63 | `0x116295a` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x116295f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x1162962` | **CBRANCH** | `` | `(ram, 0x1162965, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 66 | `0x1162962` | **COPY** | `(register, 0x8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x1162965` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x1162979` | **FLOAT_MULT** | `(register, 0x1240, 8)` | `(ram, 0x1546710, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| 69 | `0x1162979` | **FLOAT_MULT** | `(register, 0x1248, 8)` | `(ram, 0x1546718, 8), (register, 0x1208, 8)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x116297d` | **FLOAT_MULT** | `(register, 0x12c0, 8)` | `(register, 0x1200, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| 71 | `0x116297d` | **FLOAT_MULT** | `(register, 0x12c8, 8)` | `(register, 0x1208, 8), (register, 0x1208, 8)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x1162981` | **FLOAT_ADD** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (ram, 0x1546720, 8)` | Floating-point addition |
| 73 | `0x1162981` | **FLOAT_ADD** | `(register, 0x1248, 8)` | `(register, 0x1248, 8), (ram, 0x1546728, 8)` | Floating-point addition |
| | | | | | |
| 74 | `0x116298d` | **FLOAT_MULT** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (register, 0x12c0, 8)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x1162999` | **FLOAT_MULT** | `(register, 0x1380, 8)` | `(register, 0x1380, 8), (ram, 0x1546690, 8)` | Floating-point multiplication |
| 76 | `0x1162999` | **FLOAT_MULT** | `(register, 0x1388, 8)` | `(register, 0x1380, 8), (ram, 0x1546698, 8)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x116299d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x116299d` | **LOAD** | `(unique, 0x100000ff, 8)` | `(const, 0x1a1, 4), (unique, 0x100002a4, 4)` | Load value from memory address |
| 79 | `0x116299d` | **LOAD** | `(unique, 0x10000107, 8)` | `(const, 0x1a1, 4), (unique, 0x1000010f, 4)` | Load value from memory address |
| 80 | `0x116299d` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(register, 0x8, 4), (const, 0x15466a8, 4)` | Integer addition |
| 81 | `0x116299d` | **PTRSUB** | `(unique, 0x100001c8, 4)` | `(const, 0x0, 4), (const, 0x15466a0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x116299d` | **CAST** | `(unique, 0x100002a4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 83 | `0x116299d` | **CAST** | `(unique, 0x1000010f, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x11629a5` | **INT_AND** | `(register, 0x1300, 8)` | `(unique, 0x100002ac, 8), (unique, 0x100000ff, 8)` | Bitwise AND |
| 85 | `0x11629a5` | **INT_AND** | `(register, 0x1308, 8)` | `(unique, 0x100002b4, 8), (unique, 0x10000107, 8)` | Bitwise AND |
| 86 | `0x11629a5` | **CAST** | `(unique, 0x100002ac, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| 87 | `0x11629a5` | **CAST** | `(unique, 0x100002b4, 8)` | `(register, 0x1208, 8)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x11629a9` | **FLOAT_ADD** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (register, 0x1380, 8)` | Floating-point addition |
| 89 | `0x11629a9` | **FLOAT_ADD** | `(register, 0x13c8, 8)` | `(unique, 0x100000f3, 8), (register, 0x1388, 8)` | Floating-point addition |
| | | | | | |
| 90 | `0x11629ad` | **FLOAT_ADD** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (unique, 0x100002bc, 8)` | Floating-point addition |
| 91 | `0x11629ad` | **FLOAT_ADD** | `(register, 0x13c8, 8)` | `(register, 0x13c8, 8), (unique, 0x100002c4, 8)` | Floating-point addition |
| 92 | `0x11629ad` | **CAST** | `(unique, 0x100002bc, 8)` | `(register, 0x1300, 8)` | Type cast without changing bit representation |
| 93 | `0x11629ad` | **CAST** | `(unique, 0x100002c4, 8)` | `(register, 0x1308, 8)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x11629b1` | **FLOAT_MULT** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| 95 | `0x11629b1` | **FLOAT_MULT** | `(register, 0x1248, 8)` | `(register, 0x1248, 8), (register, 0x1208, 8)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x11629b5` | **FLOAT_MULT** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x11629b9` | **FLOAT_ADD** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (ram, 0x1546730, 8)` | Floating-point addition |
| 98 | `0x11629b9` | **FLOAT_ADD** | `(register, 0x1248, 8)` | `(register, 0x1248, 8), (ram, 0x1546738, 8)` | Floating-point addition |
| | | | | | |
| 99 | `0x11629c5` | **FLOAT_MULT** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (register, 0x12c0, 8)` | Floating-point multiplication |
| 100 | `0x11629c5` | **FLOAT_MULT** | `(register, 0x1248, 8)` | `(register, 0x1248, 8), (register, 0x12c8, 8)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x11629d4` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1240, 8), (register, 0x1248, 8)` | Floating-point addition |
| | | | | | |
| 102 | `0x11629d8` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x13c8, 8)` | Floating-point addition |
| | | | | | |
| 103 | `0x11629dc` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x13c0, 8)` | Floating-point addition |
| | | | | | |
| 104 | `0x11629e6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x1200, 8)` | P-code operation |
| | | | | | |
| 105 | `0x11629ed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 106 | `0x11629ed` | **COPY** | `(ram, 0x1546660, 8)` | `(ram, 0x1546660, 8)` | Direct copy/assignment of a value |
| 107 | `0x11629ed` | **COPY** | `(ram, 0x1546668, 8)` | `(ram, 0x1546668, 8)` | Direct copy/assignment of a value |
| 108 | `0x11629ed` | **COPY** | `(ram, 0x1546670, 8)` | `(ram, 0x1546670, 8)` | Direct copy/assignment of a value |
| 109 | `0x11629ed` | **COPY** | `(ram, 0x1546680, 8)` | `(ram, 0x1546680, 8)` | Direct copy/assignment of a value |
| 110 | `0x11629ed` | **COPY** | `(ram, 0x1546688, 8)` | `(ram, 0x1546688, 8)` | Direct copy/assignment of a value |
| 111 | `0x11629ed` | **COPY** | `(ram, 0x1546690, 8)` | `(ram, 0x1546690, 8)` | Direct copy/assignment of a value |
| 112 | `0x11629ed` | **COPY** | `(ram, 0x1546698, 8)` | `(ram, 0x1546698, 8)` | Direct copy/assignment of a value |
| 113 | `0x11629ed` | **COPY** | `(ram, 0x15466c0, 8)` | `(ram, 0x15466c0, 8)` | Direct copy/assignment of a value |
| 114 | `0x11629ed` | **COPY** | `(ram, 0x15466c8, 8)` | `(ram, 0x15466c8, 8)` | Direct copy/assignment of a value |
| 115 | `0x11629ed` | **COPY** | `(ram, 0x15466d0, 8)` | `(ram, 0x15466d0, 8)` | Direct copy/assignment of a value |
| 116 | `0x11629ed` | **COPY** | `(ram, 0x15466e0, 8)` | `(ram, 0x15466e0, 8)` | Direct copy/assignment of a value |
| 117 | `0x11629ed` | **COPY** | `(ram, 0x15466f0, 8)` | `(ram, 0x15466f0, 8)` | Direct copy/assignment of a value |
| 118 | `0x11629ed` | **COPY** | `(ram, 0x15466f8, 8)` | `(ram, 0x15466f8, 8)` | Direct copy/assignment of a value |
| 119 | `0x11629ed` | **COPY** | `(ram, 0x1546710, 8)` | `(ram, 0x1546710, 8)` | Direct copy/assignment of a value |
| 120 | `0x11629ed` | **COPY** | `(ram, 0x1546718, 8)` | `(ram, 0x1546718, 8)` | Direct copy/assignment of a value |
| 121 | `0x11629ed` | **COPY** | `(ram, 0x1546720, 8)` | `(ram, 0x1546720, 8)` | Direct copy/assignment of a value |
| 122 | `0x11629ed` | **COPY** | `(ram, 0x1546728, 8)` | `(ram, 0x1546728, 8)` | Direct copy/assignment of a value |
| 123 | `0x11629ed` | **COPY** | `(ram, 0x1546730, 8)` | `(ram, 0x1546730, 8)` | Direct copy/assignment of a value |
| 124 | `0x11629ed` | **COPY** | `(ram, 0x1546738, 8)` | `(ram, 0x1546738, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x11629fc` | **FLOAT_EQUAL** | `(unique, 0xd4d00, 1)` | `(ram, 0x15466d0, 8), (stack, 0x4, 8)` | Floating-point equality comparison |
| 126 | `0x11629fc` | **INT_ZEXT** | `(unique, 0xd4e00, 8)` | `(unique, 0xd4d00, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x11629fc` | **INT_2COMP** | `(unique, 0x10000274, 8)` | `(unique, 0xd4e00, 8)` | Two's complement negation (unary minus) |
| 128 | `0x11629fc` | **CAST** | `(register, 0x1180, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x1162a01` | **SUBPIECE** | `(unique, 0x1000007a, 2)` | `(register, 0x1180, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 130 | `0x1162a06` | **INT_NOTEQUAL** | `(unique, 0x100000d3, 1)` | `(unique, 0x1000007a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x1162a09` | **CBRANCH** | `` | `(ram, 0x1162a53, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x1162a0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x1162a0e` | **CBRANCH** | `` | `(ram, 0x1162a6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x1162a16` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (const, 0x7ff, 4)` | Unsigned integer less-than (<) |
| 135 | `0x1162a16` | **CBRANCH** | `` | `(ram, 0x1162a84, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x1162a2e` | **INT_AND** | `(register, 0x1200, 8)` | `(unique, 0x10000284, 8), (unique, 0x1000028c, 8)` | Bitwise AND |
| 137 | `0x1162a2e` | **CAST** | `(unique, 0x10000284, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| 138 | `0x1162a2e` | **CAST** | `(unique, 0x1000028c, 8)` | `(ram, 0x1546660, 8)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x1162a32` | **INT_OR** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (unique, 0x10000294, 8)` | Bitwise OR |
| 140 | `0x1162a32` | **CAST** | `(unique, 0x10000294, 8)` | `(ram, 0x15466c0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x1162a36` | **FLOAT_EQUAL** | `(unique, 0xd4d00, 1)` | `(ram, 0x15466c0, 8), (unique, 0x1000029c, 8)` | Floating-point equality comparison |
| 142 | `0x1162a36` | **CAST** | `(unique, 0x1000029c, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x1162a43` | **CBRANCH** | `` | `(ram, 0x1162a4c, 1), (unique, 0xd4d00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x1162a45` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x15466f8, 8)` | P-code operation |
| | | | | | |
| 145 | `0x1162a4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 146 | `0x1162a4b` | **COPY** | `(ram, 0x1546660, 8)` | `(ram, 0x1546660, 8)` | Direct copy/assignment of a value |
| 147 | `0x1162a4b` | **COPY** | `(ram, 0x1546668, 8)` | `(ram, 0x1546668, 8)` | Direct copy/assignment of a value |
| 148 | `0x1162a4b` | **COPY** | `(ram, 0x1546670, 8)` | `(ram, 0x1546670, 8)` | Direct copy/assignment of a value |
| 149 | `0x1162a4b` | **COPY** | `(ram, 0x1546680, 8)` | `(ram, 0x1546680, 8)` | Direct copy/assignment of a value |
| 150 | `0x1162a4b` | **COPY** | `(ram, 0x1546688, 8)` | `(ram, 0x1546688, 8)` | Direct copy/assignment of a value |
| 151 | `0x1162a4b` | **COPY** | `(ram, 0x1546690, 8)` | `(ram, 0x1546690, 8)` | Direct copy/assignment of a value |
| 152 | `0x1162a4b` | **COPY** | `(ram, 0x1546698, 8)` | `(ram, 0x1546698, 8)` | Direct copy/assignment of a value |
| 153 | `0x1162a4b` | **COPY** | `(ram, 0x15466c0, 8)` | `(ram, 0x15466c0, 8)` | Direct copy/assignment of a value |
| 154 | `0x1162a4b` | **COPY** | `(ram, 0x15466c8, 8)` | `(ram, 0x15466c8, 8)` | Direct copy/assignment of a value |
| 155 | `0x1162a4b` | **COPY** | `(ram, 0x15466d0, 8)` | `(ram, 0x15466d0, 8)` | Direct copy/assignment of a value |
| 156 | `0x1162a4b` | **COPY** | `(ram, 0x15466e0, 8)` | `(ram, 0x15466e0, 8)` | Direct copy/assignment of a value |
| 157 | `0x1162a4b` | **COPY** | `(ram, 0x15466f0, 8)` | `(ram, 0x15466f0, 8)` | Direct copy/assignment of a value |
| 158 | `0x1162a4b` | **COPY** | `(ram, 0x15466f8, 8)` | `(ram, 0x15466f8, 8)` | Direct copy/assignment of a value |
| 159 | `0x1162a4b` | **COPY** | `(ram, 0x1546710, 8)` | `(ram, 0x1546710, 8)` | Direct copy/assignment of a value |
| 160 | `0x1162a4b` | **COPY** | `(ram, 0x1546718, 8)` | `(ram, 0x1546718, 8)` | Direct copy/assignment of a value |
| 161 | `0x1162a4b` | **COPY** | `(ram, 0x1546720, 8)` | `(ram, 0x1546720, 8)` | Direct copy/assignment of a value |
| 162 | `0x1162a4b` | **COPY** | `(ram, 0x1546728, 8)` | `(ram, 0x1546728, 8)` | Direct copy/assignment of a value |
| 163 | `0x1162a4b` | **COPY** | `(ram, 0x1546730, 8)` | `(ram, 0x1546730, 8)` | Direct copy/assignment of a value |
| 164 | `0x1162a4b` | **COPY** | `(ram, 0x1546738, 8)` | `(ram, 0x1546738, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x1162a4c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x1162a51` | **BRANCH** | `` | `(ram, 0x1162aa2, 1)` | Unconditional jump to target address |
| 167 | `0x1162a51` | **COPY** | `(unique, 0x100001ec, 8)` | `(ram, 0x1546660, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x1162a67` | **COPY** | `(register, 0x8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x1162a6c` | **BRANCH** | `` | `(ram, 0x1162aa2, 1)` | Unconditional jump to target address |
| 170 | `0x1162a6c` | **COPY** | `(unique, 0x100001e4, 8)` | `(ram, 0x15466f0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x1162a76` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(stack, 0x4, 8), (ram, 0x15466e0, 8)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x1162a7a` | **COPY** | `(register, 0x8, 4)` | `(const, 0xffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x1162a7f` | **BRANCH** | `` | `(ram, 0x11628b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x1162a87` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 175 | `0x1162a8d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x7ff, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 176 | `0x1162a93` | **CBRANCH** | `` | `(ram, 0x1162acf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x1162a99` | **COPY** | `(register, 0x1240, 8)` | `(const, 0xfff8000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x1162a9d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x1162aa2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1162aa2` | **MULTIEQUAL** | `(register, 0x1240, 8)` | `(unique, 0x100001ec, 8), (register, 0x1240, 8), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x1162ab1` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x1162ab8` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x1162ac2` | **CALL** | `` | `(ram, 0x11648a9, 8), (register, 0x8, 4), (register, 0x8, ...` | Direct function call |
| 184 | `0x1162ac2` | **INDIRECT** | `(ram, 0x1546660, 8)` | `(ram, 0x1546660, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1162ac2` | **INDIRECT** | `(ram, 0x1546668, 8)` | `(ram, 0x1546668, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1162ac2` | **INDIRECT** | `(ram, 0x1546670, 8)` | `(ram, 0x1546670, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1162ac2` | **INDIRECT** | `(ram, 0x1546680, 8)` | `(ram, 0x1546680, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1162ac2` | **INDIRECT** | `(ram, 0x1546688, 8)` | `(ram, 0x1546688, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1162ac2` | **INDIRECT** | `(ram, 0x1546690, 8)` | `(ram, 0x1546690, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1162ac2` | **INDIRECT** | `(ram, 0x1546698, 8)` | `(ram, 0x1546698, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1162ac2` | **INDIRECT** | `(ram, 0x15466c0, 8)` | `(ram, 0x15466c0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1162ac2` | **INDIRECT** | `(ram, 0x15466c8, 8)` | `(ram, 0x15466c8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1162ac2` | **INDIRECT** | `(ram, 0x15466d0, 8)` | `(ram, 0x15466d0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1162ac2` | **INDIRECT** | `(ram, 0x15466e0, 8)` | `(ram, 0x15466e0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1162ac2` | **INDIRECT** | `(ram, 0x15466f0, 8)` | `(ram, 0x15466f0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1162ac2` | **INDIRECT** | `(ram, 0x15466f8, 8)` | `(ram, 0x15466f8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1162ac2` | **INDIRECT** | `(ram, 0x1546710, 8)` | `(ram, 0x1546710, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1162ac2` | **INDIRECT** | `(ram, 0x1546718, 8)` | `(ram, 0x1546718, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1162ac2` | **INDIRECT** | `(ram, 0x1546720, 8)` | `(ram, 0x1546720, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1162ac2` | **INDIRECT** | `(ram, 0x1546728, 8)` | `(ram, 0x1546728, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1162ac2` | **INDIRECT** | `(ram, 0x1546730, 8)` | `(ram, 0x1546730, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1162ac2` | **INDIRECT** | `(ram, 0x1546738, 8)` | `(ram, 0x1546738, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1162ac2` | **INDIRECT** | `(stack, 0x4, 8)` | `(stack, 0x4, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1162ac2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(register, 0x1240, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x1162ac7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff4, 8)` | P-code operation |
| | | | | | |
| 206 | `0x1162ace` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 207 | `0x1162ace` | **COPY** | `(ram, 0x1546660, 8)` | `(ram, 0x1546660, 8)` | Direct copy/assignment of a value |
| 208 | `0x1162ace` | **COPY** | `(ram, 0x1546668, 8)` | `(ram, 0x1546668, 8)` | Direct copy/assignment of a value |
| 209 | `0x1162ace` | **COPY** | `(ram, 0x1546670, 8)` | `(ram, 0x1546670, 8)` | Direct copy/assignment of a value |
| 210 | `0x1162ace` | **COPY** | `(ram, 0x1546680, 8)` | `(ram, 0x1546680, 8)` | Direct copy/assignment of a value |
| 211 | `0x1162ace` | **COPY** | `(ram, 0x1546688, 8)` | `(ram, 0x1546688, 8)` | Direct copy/assignment of a value |
| 212 | `0x1162ace` | **COPY** | `(ram, 0x1546690, 8)` | `(ram, 0x1546690, 8)` | Direct copy/assignment of a value |
| 213 | `0x1162ace` | **COPY** | `(ram, 0x1546698, 8)` | `(ram, 0x1546698, 8)` | Direct copy/assignment of a value |
| 214 | `0x1162ace` | **COPY** | `(ram, 0x15466c0, 8)` | `(ram, 0x15466c0, 8)` | Direct copy/assignment of a value |
| 215 | `0x1162ace` | **COPY** | `(ram, 0x15466c8, 8)` | `(ram, 0x15466c8, 8)` | Direct copy/assignment of a value |
| 216 | `0x1162ace` | **COPY** | `(ram, 0x15466d0, 8)` | `(ram, 0x15466d0, 8)` | Direct copy/assignment of a value |
| 217 | `0x1162ace` | **COPY** | `(ram, 0x15466e0, 8)` | `(ram, 0x15466e0, 8)` | Direct copy/assignment of a value |
| 218 | `0x1162ace` | **COPY** | `(ram, 0x15466f0, 8)` | `(ram, 0x15466f0, 8)` | Direct copy/assignment of a value |
| 219 | `0x1162ace` | **COPY** | `(ram, 0x15466f8, 8)` | `(ram, 0x15466f8, 8)` | Direct copy/assignment of a value |
| 220 | `0x1162ace` | **COPY** | `(ram, 0x1546710, 8)` | `(ram, 0x1546710, 8)` | Direct copy/assignment of a value |
| 221 | `0x1162ace` | **COPY** | `(ram, 0x1546718, 8)` | `(ram, 0x1546718, 8)` | Direct copy/assignment of a value |
| 222 | `0x1162ace` | **COPY** | `(ram, 0x1546720, 8)` | `(ram, 0x1546720, 8)` | Direct copy/assignment of a value |
| 223 | `0x1162ace` | **COPY** | `(ram, 0x1546728, 8)` | `(ram, 0x1546728, 8)` | Direct copy/assignment of a value |
| 224 | `0x1162ace` | **COPY** | `(ram, 0x1546730, 8)` | `(ram, 0x1546730, 8)` | Direct copy/assignment of a value |
| 225 | `0x1162ace` | **COPY** | `(ram, 0x1546738, 8)` | `(ram, 0x1546738, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x1162adb` | **SUBPIECE** | `(register, 0x0, 4)` | `(stack, 0x4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 227 | `0x1162ae8` | **INT_AND** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000027c, 8), (const, 0xfffff00000000, 8)` | Bitwise AND |
| 228 | `0x1162ae8` | **CAST** | `(unique, 0x1000027c, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x1162af0` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x100000c9, 1), (unique, 0x100000ca, 1)` | Boolean AND |
| 230 | `0x1162af0` | **INT_EQUAL** | `(unique, 0x100000c9, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x1162af0` | **INT_EQUAL** | `(unique, 0x100000ca, 1)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x1162af3` | **CBRANCH** | `` | `(ram, 0x1162a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x1162af5` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x1162afa` | **BRANCH** | `` | `(ram, 0x1162aa2, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BOOL_AND** | Boolean AND |