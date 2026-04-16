# P-code Listing: `FUN_00617e60`

> **Function:** `FUN_00617e60` | **Entry:** `0x617e60` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007eddc0` | `0x7eddc0` | — | [method.md](../FUN_007eddc0_0x7eddc0/method.md) | No |
| `FUN_007ed9b0` | `0x7ed9b0` | — | [method.md](../FUN_007ed9b0_0x7ed9b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x617e66` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x617e66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x617e66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x617e69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x617e6b` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 5 | `0x617e6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x617e6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x617e74` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 8 | `0x617e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x617e74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x617e77` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 11 | `0x617e77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x617e77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x617e7a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 14 | `0x617e82` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 15 | `0x617e86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x617e8f` | **CALL** | `` | `(ram, 0x7eddc0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 17 | `0x617e8f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x617e8f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x617e8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x617e8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x617e8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x617e8f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x617e94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x617e99` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x617e9e` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 26 | `0x617e9e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x617e9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x617e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x617e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x617e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x617e9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x617ea5` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 33 | `0x617ea5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x617ea5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x617ea8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x617eac` | **FLOAT_SUB** | `(unique, 0x10000037, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x617eb1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x617eb9` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 39 | `0x617eb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x617eb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x617ebd` | **FLOAT_SUB** | `(unique, 0x10000047, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x617ec5` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 43 | `0x617ec5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x617ec5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x617ec8` | **FLOAT_SUB** | `(unique, 0x10000057, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x617ed0` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 47 | `0x617ed0` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x617ed0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000037, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x617ed0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000047, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x617ed0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000057, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x617ed0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x617ed0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x617ed0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x617ed0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x617ed0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x617ed0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x617ede` | **FLOAT_MULT** | `(unique, 0x10000067, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 58 | `0x617ee6` | **FLOAT_MULT** | `(unique, 0x10000093, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 59 | `0x617eea` | **FLOAT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000067, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x617ef0` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 61 | `0x617ef4` | **FLOAT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000087, 4), (unique, 0x1000006f, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x617ef6` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000007b, 4)` | Test whether floating-point value is NaN |
| 63 | `0x617ef6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000007b, 4), (const, 0x3f733333, 4)` | Floating-point less-than |
| 64 | `0x617ef6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000007b, 4), (const, 0x3f733333, 4)` | Floating-point equality comparison |
| 65 | `0x617ef6` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000df, 2), (const, 0x8, 4)` | Left bit shift |
| 66 | `0x617ef6` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x617ef6` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 68 | `0x617ef6` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 69 | `0x617ef6` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x617ef6` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 71 | `0x617ef6` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 72 | `0x617ef6` | **INT_ZEXT** | `(unique, 0x100000df, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 73 | `0x617efc` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 74 | `0x617f01` | **CBRANCH** | `` | `(ram, 0x617f1a, 1), (unique, 0x100000e3, 1)` | Conditional branch based on boolean condition |
| 75 | `0x617f01` | **BOOL_NEGATE** | `(unique, 0x100000e3, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 76 | `0x617f03` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 77 | `0x617f03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x617f03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x617f06` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 80 | `0x617f06` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f7ae148, 4)` | Floating-point less-than |
| 81 | `0x617f06` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f7ae148, 4)` | Floating-point equality comparison |
| 82 | `0x617f06` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000e1, 2), (const, 0x8, 4)` | Left bit shift |
| 83 | `0x617f06` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x617f06` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 85 | `0x617f06` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 86 | `0x617f06` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x617f06` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 88 | `0x617f06` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 89 | `0x617f06` | **INT_ZEXT** | `(unique, 0x100000e1, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 90 | `0x617f0c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 91 | `0x617f0e` | **INT_EQUAL** | `(unique, 0x100000d6, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x617f11` | **CBRANCH** | `` | `(ram, 0x617f1a, 1), (unique, 0x100000e4, 1)` | Conditional branch based on boolean condition |
| 93 | `0x617f11` | **BOOL_AND** | `(unique, 0x100000e4, 1)` | `(unique, 0x100000e5, 1), (unique, 0x100000d6, 1)` | Boolean AND |
| 94 | `0x617f11` | **BOOL_NEGATE** | `(unique, 0x100000e5, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 95 | `0x617f13` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000fb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 96 | `0x617f13` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 97 | `0x617f13` | **INT_RIGHT** | `(unique, 0x100000fb, 4)` | `(unique, 0x1000011f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x617f13` | **CAST** | `(unique, 0x1000011f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x617f19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 100 | `0x617f1a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x617f1a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x617f20` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |