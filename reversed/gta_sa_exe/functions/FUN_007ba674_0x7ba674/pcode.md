# P-code Listing: `FUN_007ba674`

> **Function:** `FUN_007ba674` | **Entry:** `0x7ba674` | **Total ops:** 187

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa8, 4)` | — | — | No |
| `FUN_007c3267` | `0x7c3267` | — | [method.md](../FUN_007c3267_0x7c3267/method.md) | No |
| `?` | `(const, 0xa3, 4)` | — | — | No |
| `FUN_007c2d95` | `0x7c2d95` | — | [method.md](../FUN_007c2d95_0x7c2d95/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1[16] | undefined1[16 | — |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| undefined1[8] | undefined1[8 | — |
| float[5] | float[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ba682` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7ba682` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7ba68c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7ba68c` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4 | `0x7ba68c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7ba696` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7ba696` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7ba6a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7ba6a0` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 9 | `0x7ba6a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7ba6a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7ba6a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7ba6ac` | **FLOAT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000fe, 4), (unique, 0x100000be, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x7ba6b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x7ba6b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 15 | `0x7ba6b6` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x7ba6b8` | **FLOAT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000c6, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x7ba6ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x7ba6bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7ba6bc` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x7ba6be` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000d2, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x7ba6cd` | **FLOAT_LESS** | `(unique, 0xd7000, 1)` | `(unique, 0x100000de, 4), (const, 0x0, 4)` | Floating-point less-than |
| 22 | `0x7ba6cd` | **INT_ZEXT** | `(unique, 0xd7100, 4)` | `(unique, 0xd7000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x7ba6cd` | **INT_2COMP** | `(register, 0x1180, 4)` | `(unique, 0xd7100, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 24 | `0x7ba6df` | **INT_AND** | `(unique, 0x100004b1, 4)` | `(register, 0x1180, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 25 | `0x7ba6df` | **CAST** | `(register, 0x1280, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7ba6e4` | **INT_XOR** | `(unique, 0x100004bd, 4)` | `(unique, 0x100004b5, 4), (unique, 0x100004b9, 4)` | Bitwise exclusive OR |
| 27 | `0x7ba6e4` | **CAST** | `(unique, 0x100004b5, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| 28 | `0x7ba6e4` | **CAST** | `(unique, 0x100004b9, 4)` | `(register, 0x1280, 4)` | Type cast without changing bit representation |
| 29 | `0x7ba6e4` | **CAST** | `(register, 0x1200, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7ba6f2` | **FLOAT_LESS** | `(unique, 0x54a00, 1)` | `(register, 0x1200, 4), (const, 0x3f7ffffe, 4)` | Floating-point less-than |
| | | | | | |
| 31 | `0x7ba6fd` | **FLOAT_SUB** | `(register, 0x12c0, 4)` | `(const, 0x3f800000, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x7ba701` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x7ba701` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x7ba701` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7ba706` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7ba706` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x7ba706` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7ba70b` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 39 | `0x7ba70b` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x7ba70b` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7ba70b` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7ba715` | **CBRANCH** | `` | `(ram, 0x7ba7a7, 1), (unique, 0x54a00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7ba715` | **COPY** | `(unique, 0x10000499, 4)` | `(register, 0x1280, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7ba71b` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x7ba71f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x7ba727` | **PIECE** | `(register, 0x1280, 8)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| 47 | `0x7ba727` | **PIECE** | `(register, 0x1280, 12)` | `(register, 0x1288, 4), (register, 0x1280, 8)` | Concatenate two values into a larger one |
| 48 | `0x7ba727` | **PIECE** | `(register, 0x1280, 16)` | `(register, 0x128c, 4), (register, 0x1280, 12)` | Concatenate two values into a larger one |
| 49 | `0x7ba727` | **COPY** | `(register, 0x128c, 4)` | `(register, 0x1240, 4)` | Direct copy/assignment of a value |
| 50 | `0x7ba727` | **COPY** | `(register, 0x1288, 4)` | `(register, 0x1240, 4)` | Direct copy/assignment of a value |
| 51 | `0x7ba727` | **COPY** | `(register, 0x1284, 4)` | `(register, 0x1240, 4)` | Direct copy/assignment of a value |
| 52 | `0x7ba727` | **COPY** | `(register, 0x1280, 4)` | `(register, 0x1240, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7ba72b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x7ba72f` | **FLOAT_SUB** | `(register, 0x1200, 4)` | `(const, 0x3f800000, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| 55 | `0x7ba72f` | **FLOAT_SUB** | `(register, 0x1204, 4)` | `(const, 0x3f800000, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| 56 | `0x7ba72f` | **FLOAT_SUB** | `(register, 0x1208, 4)` | `(const, 0x3f800000, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| 57 | `0x7ba72f` | **FLOAT_SUB** | `(register, 0x120c, 4)` | `(const, 0x3f800000, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| 58 | `0x7ba72f` | **PIECE** | `(register, 0x1200, 8)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Concatenate two values into a larger one |
| 59 | `0x7ba72f` | **PIECE** | `(register, 0x1200, 12)` | `(register, 0x1208, 4), (register, 0x1200, 8)` | Concatenate two values into a larger one |
| 60 | `0x7ba72f` | **PIECE** | `(register, 0x1200, 16)` | `(register, 0x120c, 4), (register, 0x1200, 12)` | Concatenate two values into a larger one |
| | | | | | |
| 61 | `0x7ba732` | **CALLOTHER** | `(register, 0x1200, 16)` | `(const, 0xa8, 4), (register, 0x1200, 16), (register, 0x12...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 62 | `0x7ba73b` | **CALL** | `` | `(ram, 0x7c3267, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 63 | `0x7ba73b` | **INDIRECT** | `(register, 0x1200, 16)` | `(register, 0x1200, 16), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7ba73b` | **INDIRECT** | `(register, 0x1280, 16)` | `(register, 0x1280, 16), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x1c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x18, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0xc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 16)` | `(unique, 0x100004a1, 16), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x1200, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x1280, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7ba73b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7ba73b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7ba73b` | **COPY** | `(unique, 0x100004a1, 16)` | `(register, 0x1200, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x7ba740` | **CALLOTHER** | `(register, 0x1280, 16)` | `(const, 0xa3, 4), (register, 0x1280, 16), (stack, 0xfffff...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 84 | `0x7ba745` | **SUBPIECE** | `(register, 0x1280, 4)` | `(register, 0x1280, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 85 | `0x7ba745` | **SUBPIECE** | `(register, 0x1284, 4)` | `(register, 0x1280, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x7ba745` | **SUBPIECE** | `(register, 0x1288, 4)` | `(register, 0x1280, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 87 | `0x7ba745` | **SUBPIECE** | `(register, 0x128c, 4)` | `(register, 0x1280, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 88 | `0x7ba748` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1280, 4), (unique, 0x100004c1, 4)` | Floating-point multiplication |
| 89 | `0x7ba748` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1284, 4), (unique, 0x100004c5, 4)` | Floating-point multiplication |
| 90 | `0x7ba748` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 91 | `0x7ba748` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| 92 | `0x7ba748` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 93 | `0x7ba748` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x7ba748` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 95 | `0x7ba748` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 96 | `0x7ba748` | **CAST** | `(unique, 0x100004c1, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 97 | `0x7ba748` | **CAST** | `(unique, 0x100004c5, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7ba74d` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 99 | `0x7ba74d` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 100 | `0x7ba74d` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 101 | `0x7ba74d` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x7ba753` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x1280, 4), (register, 0x1280, 4)` | Floating-point addition |
| 103 | `0x7ba753` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x1284, 4), (register, 0x1284, 4)` | Floating-point addition |
| 104 | `0x7ba753` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x1288, 4), (register, 0x1288, 4)` | Floating-point addition |
| 105 | `0x7ba753` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x128c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 106 | `0x7ba756` | **FLOAT_SUB** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| 107 | `0x7ba756` | **FLOAT_SUB** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x1244, 4)` | Floating-point subtraction |
| 108 | `0x7ba756` | **FLOAT_SUB** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x1248, 4)` | Floating-point subtraction |
| 109 | `0x7ba756` | **FLOAT_SUB** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x124c, 4)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x7ba759` | **SUBPIECE** | `(register, 0x1200, 4)` | `(register, 0x1200, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 111 | `0x7ba76f` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x12c0, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 112 | `0x7ba76f` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x7ba772` | **CALL** | `` | `(ram, 0x7c2d95, 8), (stack, 0xffffffffffffff70, 4), (stac...` | Direct function call |
| 114 | `0x7ba772` | **INDIRECT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7ba772` | **INDIRECT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 16)` | `(stack, 0xffffffffffffffa0, 16), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x12c0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x12c4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x12c8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x12cc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7ba772` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7ba772` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x7ba781` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x7ba785` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point multiplication |
| 136 | `0x7ba785` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x7ba7a2` | **COPY** | `(unique, 0x1000049d, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7ba7a7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7ba7a7` | **MULTIEQUAL** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1200, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7ba7a7` | **MULTIEQUAL** | `(register, 0x1300, 4)` | `(stack, 0x10, 4), (register, 0x1204, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7ba7a7` | **MULTIEQUAL** | `(register, 0x1280, 4)` | `(unique, 0x10000499, 4), (unique, 0x1000049d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x7ba7ac` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100004c9, 4)` | Load value from memory address |
| 143 | `0x7ba7ac` | **SUBPIECE** | `(register, 0x1240, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 144 | `0x7ba7ac` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x10000489, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 145 | `0x7ba7ac` | **INT_RIGHT** | `(unique, 0x10000489, 8)` | `(unique, 0x100004cd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x7ba7ac` | **CAST** | `(unique, 0x100004c9, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 147 | `0x7ba7ac` | **CAST** | `(unique, 0x100004cd, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7ba7af` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100004d5, 4)` | Load value from memory address |
| 149 | `0x7ba7af` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 150 | `0x7ba7af` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x10000491, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 151 | `0x7ba7af` | **INT_RIGHT** | `(unique, 0x10000491, 8)` | `(unique, 0x100004d9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x7ba7af` | **CAST** | `(unique, 0x100004d5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 153 | `0x7ba7af` | **CAST** | `(unique, 0x100004d9, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7ba7b5` | **INT_XOR** | `(unique, 0x100004e9, 4)` | `(unique, 0x100004e1, 4), (unique, 0x100004e5, 4)` | Bitwise exclusive OR |
| 155 | `0x7ba7b5` | **CAST** | `(unique, 0x100004e1, 4)` | `(register, 0x1300, 4)` | Type cast without changing bit representation |
| 156 | `0x7ba7b5` | **CAST** | `(unique, 0x100004e5, 4)` | `(register, 0x1280, 4)` | Type cast without changing bit representation |
| 157 | `0x7ba7b5` | **CAST** | `(register, 0x1300, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7ba7bd` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100004ed, 4)` | Load value from memory address |
| 159 | `0x7ba7bd` | **CAST** | `(unique, 0x100004ed, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7ba7c0` | **LOAD** | `(unique, 0x100003b3, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b7, 4)` | Load value from memory address |
| 161 | `0x7ba7c0` | **LOAD** | `(unique, 0x100003bb, 4)` | `(const, 0x1a1, 4), (unique, 0x100003bf, 4)` | Load value from memory address |
| 162 | `0x7ba7c0` | **LOAD** | `(unique, 0x100003c3, 4)` | `(const, 0x1a1, 4), (unique, 0x100003c7, 4)` | Load value from memory address |
| 163 | `0x7ba7c0` | **PTRADD** | `(unique, 0x100003b7, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7ba7c0` | **PTRADD** | `(unique, 0x100003bf, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x7ba7c0` | **PTRADD** | `(unique, 0x100003c7, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x7ba7ca` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 167 | `0x7ba7ca` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 168 | `0x7ba7ca` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 169 | `0x7ba7ca` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x7ba7d5` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 171 | `0x7ba7d5` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x100003b3, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 172 | `0x7ba7d5` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x100003bb, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 173 | `0x7ba7d5` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x100003c3, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 174 | `0x7ba7d5` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 175 | `0x7ba7d9` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1240, 4)` | Floating-point addition |
| 176 | `0x7ba7d9` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1244, 4)` | Floating-point addition |
| 177 | `0x7ba7d9` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Floating-point addition |
| 178 | `0x7ba7d9` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 179 | `0x7ba7dc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1280, 4)` | Store value to memory address |
| 180 | `0x7ba7dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040b, 4), (register, 0x...` | Store value to memory address |
| 181 | `0x7ba7dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040f, 4), (register, 0x...` | Store value to memory address |
| 182 | `0x7ba7dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000413, 4), (register, 0x...` | Store value to memory address |
| 183 | `0x7ba7dc` | **PTRADD** | `(unique, 0x1000040b, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7ba7dc` | **PTRADD** | `(unique, 0x1000040f, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7ba7dc` | **PTRADD** | `(unique, 0x10000413, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x7ba7e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PIECE** | Concatenate two values into a larger one |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |