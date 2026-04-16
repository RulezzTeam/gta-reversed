# P-code Listing: `FUN_0071e13a`

> **Function:** `FUN_0071e13a` | **Entry:** `0x71e13a` | **Total ops:** 647

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0071da00` | `0x71da00` | — | [method.md](../FUN_0071da00_0x71da00/method.md) | No |
| `FUN_0071db80` | `0x71db80` | — | [method.md](../FUN_0071db80_0x71db80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71e13a` | **COPY** | `(unique, 0x1000059e, 4)` | `(unique, 0x10000602, 4)` | Direct copy/assignment of a value |
| 1 | `0x71e13a` | **CAST** | `(unique, 0x10000602, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x71e13d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x71e144` | **CBRANCH** | `` | `(ram, 0x71e159, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x71e146` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004b6, 4), (unique, 0x10000606, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 5 | `0x71e146` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x71e146` | **PTRSUB** | `(unique, 0x100004b6, 4)` | `(const, 0x0, 4), (const, 0xc73cb0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x71e146` | **CAST** | `(unique, 0x10000606, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x71e14c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x71e14e` | **CBRANCH** | `` | `(ram, 0x71e159, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x71e150` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x71e156` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x71e156` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 13 | `0x71e156` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 14 | `0x71e156` | **COPY** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4)` | Direct copy/assignment of a value |
| 15 | `0x71e156` | **COPY** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4)` | Direct copy/assignment of a value |
| 16 | `0x71e156` | **COPY** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4)` | Direct copy/assignment of a value |
| 17 | `0x71e156` | **COPY** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4)` | Direct copy/assignment of a value |
| 18 | `0x71e156` | **COPY** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4)` | Direct copy/assignment of a value |
| 19 | `0x71e156` | **COPY** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x71e15d` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x71e160` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x71e163` | **CBRANCH** | `` | `(ram, 0x71e184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x71e165` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004ee, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 24 | `0x71e165` | **PTRSUB** | `(unique, 0x100004ee, 4)` | `(const, 0x0, 4), (const, 0xc79950, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x71e16b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000062a, 4)` | Load value from memory address |
| 26 | `0x71e16b` | **CAST** | `(unique, 0x1000062a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x71e16d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004f6, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 28 | `0x71e16d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000062e, 4)` | Load value from memory address |
| 29 | `0x71e16d` | **PTRSUB** | `(unique, 0x100004f6, 4)` | `(const, 0x0, 4), (const, 0xc79954, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x71e16d` | **CAST** | `(unique, 0x1000062e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x71e170` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004fe, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 32 | `0x71e170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000632, 4)` | Load value from memory address |
| 33 | `0x71e170` | **PTRSUB** | `(unique, 0x100004fe, 4)` | `(const, 0x0, 4), (const, 0xc79958, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x71e170` | **CAST** | `(unique, 0x10000632, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x71e17f` | **BRANCH** | `` | `(ram, 0x71e261, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x71e185` | **PTRSUB** | `(unique, 0x100004c6, 4)` | `(const, 0x0, 4), (const, 0xc798e0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x71e185` | **INT_MULT** | `(unique, 0x10000506, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 38 | `0x71e185` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004c6, 4), (unique, 0x10000506, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x71e18c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x71e196` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 41 | `0x71e196` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x71e196` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x71e196` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x71e196` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x71e196` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x71e196` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x71e196` | **INDIRECT** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x71e196` | **INDIRECT** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x71e196` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x71e196` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x71e196` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x71e196` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x71e196` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x71e196` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x71e196` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x71e196` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x71e196` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x71e196` | **PTRSUB** | `(unique, 0x100004a6, 4)` | `(const, 0x0, 4), (const, 0xb6fa2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x71e19b` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 60 | `0x71e19b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x71e19b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x71e19e` | **FLOAT_SUB** | `(unique, 0x10000053, 4)` | `(unique, 0xa900, 4), (const, 0x3f8ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x71e1a8` | **PTRSUB** | `(unique, 0x100004ca, 4)` | `(const, 0x0, 4), (const, 0xc798e0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x71e1a8` | **INT_MULT** | `(unique, 0x10000512, 4)` | `(unique, 0x1000059e, 4), (const, 0x3, 4)` | Integer multiplication |
| 65 | `0x71e1a8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ca, 4), (unique, 0x10000512, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x71e1b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x71e1be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 68 | `0x71e1be` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x71e1be` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x71e1be` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x71e1be` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x71e1be` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x71e1be` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x71e1be` | **INDIRECT** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x71e1be` | **INDIRECT** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x71e1be` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x71e1be` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x71e1be` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x71e1be` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x71e1be` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x71e1be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x71e1be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x71e1be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x71e1be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x71e1be` | **PTRSUB** | `(unique, 0x100004aa, 4)` | `(const, 0x0, 4), (const, 0xb6fa2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x71e1c3` | **INT_ADD** | `(unique, 0x1000060e, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 87 | `0x71e1c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x71e1c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x71e1c6` | **FLOAT_SUB** | `(unique, 0x1000006f, 4)` | `(unique, 0xa900, 4), (const, 0x3f8ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x71e1cc` | **FLOAT_ABS** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4)` | Floating-point absolute value |
| | | | | | |
| 91 | `0x71e1d2` | **FLOAT_ABS** | `(unique, 0x10000163, 4)` | `(unique, 0x10000053, 4)` | Floating-point absolute value |
| | | | | | |
| 92 | `0x71e1d4` | **FLOAT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000073, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x71e1d6` | **FLOAT_DIV** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000073, 4), (unique, 0x1000007b, 4)` | Floating-point division |
| | | | | | |
| 94 | `0x71e1de` | **FLOAT_SUB** | `(unique, 0x1000008b, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000007f, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x71e1e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 96 | `0x71e1e2` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0x1000008b, 4), (unique, 0x10000612, 4)` | Floating-point multiplication |
| 97 | `0x71e1e2` | **CAST** | `(unique, 0x10000612, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x71e1ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x71e1ea` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(unique, 0x1000008b, 4), (unique, 0x10000616, 4)` | Floating-point multiplication |
| 100 | `0x71e1ea` | **PTRSUB** | `(unique, 0x100004ce, 4)` | `(const, 0x0, 4), (const, 0xc798e4, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x71e1ea` | **INT_MULT** | `(unique, 0x1000051e, 4)` | `(unique, 0x1000059e, 4), (const, 0x3, 4)` | Integer multiplication |
| 102 | `0x71e1ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004ce, 4), (unique, 0x1000051e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 103 | `0x71e1ea` | **CAST** | `(unique, 0x10000616, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x71e1f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x71e1f1` | **FLOAT_MULT** | `(unique, 0x10000117, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000061a, 4)` | Floating-point multiplication |
| 106 | `0x71e1f1` | **PTRSUB** | `(unique, 0x100004de, 4)` | `(const, 0x0, 4), (const, 0xc798e8, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x71e1f1` | **INT_MULT** | `(unique, 0x10000526, 4)` | `(unique, 0x1000059e, 4), (const, 0x3, 4)` | Integer multiplication |
| 108 | `0x71e1f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004de, 4), (unique, 0x10000526, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 109 | `0x71e1f1` | **CAST** | `(unique, 0x1000061a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x71e1f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x71e1f6` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(unique, 0x1000007f, 4), (unique, 0x1000061e, 4)` | Floating-point multiplication |
| 112 | `0x71e1f6` | **CAST** | `(unique, 0x1000061e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x71e1fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x71e1fa` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000622, 4)` | Floating-point multiplication |
| 115 | `0x71e1fa` | **PTRSUB** | `(unique, 0x100004d2, 4)` | `(const, 0x0, 4), (const, 0xc798e4, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x71e1fa` | **INT_MULT** | `(unique, 0x1000052e, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 117 | `0x71e1fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004d2, 4), (unique, 0x1000052e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 118 | `0x71e1fa` | **CAST** | `(unique, 0x10000622, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x71e1ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x71e1ff` | **FLOAT_MULT** | `(unique, 0x100000b3, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000626, 4)` | Floating-point multiplication |
| 121 | `0x71e1ff` | **PTRSUB** | `(unique, 0x100004e2, 4)` | `(const, 0x0, 4), (const, 0xc798e8, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x71e1ff` | **INT_MULT** | `(unique, 0x10000536, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 123 | `0x71e1ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004e2, 4), (unique, 0x10000536, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 124 | `0x71e1ff` | **CAST** | `(unique, 0x10000626, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x71e206` | **FLOAT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000e7, 4), (unique, 0x10000157, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x71e218` | **FLOAT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000bf, 4), (unique, 0x1000014b, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x71e21c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x71e221` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x71e231` | **FLOAT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x100000b3, 4), (unique, 0x10000117, 4)` | Floating-point addition |
| | | | | | |
| 130 | `0x71e237` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x71e24a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x71e250` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71da00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 133 | `0x71e250` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x71e250` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x71e250` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x71e250` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x71e250` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x71e250` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x71e250` | **INDIRECT** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x71e250` | **INDIRECT** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x71e250` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x71e250` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000157, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000014b, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000f3, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000d7, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000013b, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100005aa, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100005ae, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100005b2, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000b3, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x71e250` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x71e250` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x71e250` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x71e250` | **COPY** | `(unique, 0x100005aa, 4)` | `(unique, 0x100000f3, 4)` | Direct copy/assignment of a value |
| 160 | `0x71e250` | **COPY** | `(unique, 0x100005ae, 4)` | `(unique, 0x100000d7, 4)` | Direct copy/assignment of a value |
| 161 | `0x71e250` | **COPY** | `(unique, 0x100005b2, 4)` | `(unique, 0x1000013b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x71e258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x71e25b` | **CBRANCH** | `` | `(ram, 0x71e563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x71e261` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004ba, 4), (unique, 0x1000059e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 165 | `0x71e261` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x71e261` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x71e261` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x71e261` | **MULTIEQUAL** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (ram, 0xc73ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x71e261` | **MULTIEQUAL** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (ram, 0xc73ca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x71e261` | **MULTIEQUAL** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (ram, 0xc73ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x71e261` | **MULTIEQUAL** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (ram, 0xc73cac, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x71e261` | **MULTIEQUAL** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (ram, 0xc79940, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x71e261` | **MULTIEQUAL** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (ram, 0xc79944, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x71e261` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x71e261` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x71e261` | **PTRSUB** | `(unique, 0x100004ba, 4)` | `(const, 0x0, 4), (const, 0xc73cb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x71e267` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x71e269` | **CBRANCH** | `` | `(ram, 0x71e28f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x71e26f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x1000059e, 4), (const, 0xc, 4)` | Integer multiplication |
| 196 | `0x71e26f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004f2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 197 | `0x71e26f` | **PTRSUB** | `(unique, 0x100004f2, 4)` | `(const, 0x0, 4), (const, 0xc79950, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x71e276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000656, 4)` | Load value from memory address |
| 199 | `0x71e276` | **CAST** | `(unique, 0x10000656, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x71e278` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004fa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 201 | `0x71e278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000065a, 4)` | Load value from memory address |
| 202 | `0x71e278` | **PTRSUB** | `(unique, 0x100004fa, 4)` | `(const, 0x0, 4), (const, 0xc79954, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x71e278` | **CAST** | `(unique, 0x1000065a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x71e27b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000502, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 205 | `0x71e27b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000065e, 4)` | Load value from memory address |
| 206 | `0x71e27b` | **PTRSUB** | `(unique, 0x10000502, 4)` | `(const, 0x0, 4), (const, 0xc79958, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x71e27b` | **CAST** | `(unique, 0x1000065e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x71e28a` | **BRANCH** | `` | `(ram, 0x71e36a, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x71e28f` | **PTRSUB** | `(unique, 0x100004be, 4)` | `(const, 0x0, 4), (const, 0xc798e0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x71e28f` | **INT_MULT** | `(unique, 0x1000054e, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 211 | `0x71e28f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004be, 4), (unique, 0x1000054e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x71e296` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x71e2a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 214 | `0x71e2a0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x71e2a0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x71e2a0` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x71e2a0` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x71e2a0` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x71e2a0` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x71e2a0` | **INDIRECT** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x71e2a0` | **INDIRECT** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x71e2a0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x71e2a0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x71e2a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x71e2a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x71e2a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x71e2a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x71e2a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x71e2a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x71e2a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x71e2a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x71e2a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x71e2a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x71e2a0` | **PTRSUB** | `(unique, 0x100004ae, 4)` | `(const, 0x0, 4), (const, 0xb6fa2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x71e2a5` | **INT_ADD** | `(unique, 0x10000636, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 236 | `0x71e2a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x71e2a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x71e2a8` | **FLOAT_SUB** | `(unique, 0x10000197, 4)` | `(unique, 0xa900, 4), (const, 0x3f8ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 239 | `0x71e2b2` | **PTRSUB** | `(unique, 0x100004c2, 4)` | `(const, 0x0, 4), (const, 0xc798e0, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x71e2b2` | **INT_MULT** | `(unique, 0x1000055a, 4)` | `(unique, 0x1000059e, 4), (const, 0x3, 4)` | Integer multiplication |
| 241 | `0x71e2b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004c2, 4), (unique, 0x1000055a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x71e2ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x71e2c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 244 | `0x71e2c8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x71e2c8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x71e2c8` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x71e2c8` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x71e2c8` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x71e2c8` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x71e2c8` | **INDIRECT** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x71e2c8` | **INDIRECT** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x71e2c8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x71e2c8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x71e2c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x71e2c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x71e2c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x71e2c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x71e2c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x71e2c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x71e2c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x71e2c8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x71e2c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x71e2c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x71e2c8` | **PTRSUB** | `(unique, 0x100004b2, 4)` | `(const, 0x0, 4), (const, 0xb6fa2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x71e2cd` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 266 | `0x71e2cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x71e2cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x71e2d0` | **FLOAT_SUB** | `(unique, 0x100001b3, 4)` | `(unique, 0xa900, 4), (const, 0x3f8ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 269 | `0x71e2d6` | **FLOAT_ABS** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001b3, 4)` | Floating-point absolute value |
| | | | | | |
| 270 | `0x71e2dc` | **FLOAT_ABS** | `(unique, 0x100002a7, 4)` | `(unique, 0x10000197, 4)` | Floating-point absolute value |
| | | | | | |
| 271 | `0x71e2de` | **FLOAT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x100002a7, 4), (unique, 0x100001b7, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x71e2e0` | **FLOAT_DIV** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001bf, 4)` | Floating-point division |
| | | | | | |
| 273 | `0x71e2e8` | **FLOAT_SUB** | `(unique, 0x100001cf, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001c3, 4)` | Floating-point subtraction |
| | | | | | |
| 274 | `0x71e2ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 275 | `0x71e2ec` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(unique, 0x100001cf, 4), (unique, 0x1000063e, 4)` | Floating-point multiplication |
| 276 | `0x71e2ec` | **CAST** | `(unique, 0x1000063e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x71e2f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x71e2f4` | **FLOAT_MULT** | `(unique, 0x1000028f, 4)` | `(unique, 0x100001cf, 4), (unique, 0x10000642, 4)` | Floating-point multiplication |
| 279 | `0x71e2f4` | **PTRSUB** | `(unique, 0x100004d6, 4)` | `(const, 0x0, 4), (const, 0xc798e4, 4)` | Pointer subtraction or struct field offset access |
| 280 | `0x71e2f4` | **INT_MULT** | `(unique, 0x10000566, 4)` | `(unique, 0x1000059e, 4), (const, 0x3, 4)` | Integer multiplication |
| 281 | `0x71e2f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004d6, 4), (unique, 0x10000566, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 282 | `0x71e2f4` | **CAST** | `(unique, 0x10000642, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x71e2fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x71e2fb` | **FLOAT_MULT** | `(unique, 0x1000025b, 4)` | `(unique, 0x100001cf, 4), (unique, 0x10000646, 4)` | Floating-point multiplication |
| 285 | `0x71e2fb` | **PTRSUB** | `(unique, 0x100004e6, 4)` | `(const, 0x0, 4), (const, 0xc798e8, 4)` | Pointer subtraction or struct field offset access |
| 286 | `0x71e2fb` | **INT_MULT** | `(unique, 0x1000056e, 4)` | `(unique, 0x1000059e, 4), (const, 0x3, 4)` | Integer multiplication |
| 287 | `0x71e2fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004e6, 4), (unique, 0x1000056e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 288 | `0x71e2fb` | **CAST** | `(unique, 0x10000646, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x71e300` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x71e300` | **FLOAT_MULT** | `(unique, 0x1000022b, 4)` | `(unique, 0x100001c3, 4), (unique, 0x1000064a, 4)` | Floating-point multiplication |
| 291 | `0x71e300` | **CAST** | `(unique, 0x1000064a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x71e304` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x71e304` | **FLOAT_MULT** | `(unique, 0x10000203, 4)` | `(unique, 0x100001c3, 4), (unique, 0x1000064e, 4)` | Floating-point multiplication |
| 294 | `0x71e304` | **PTRSUB** | `(unique, 0x100004da, 4)` | `(const, 0x0, 4), (const, 0xc798e4, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x71e304` | **INT_MULT** | `(unique, 0x10000576, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 296 | `0x71e304` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004da, 4), (unique, 0x10000576, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 297 | `0x71e304` | **CAST** | `(unique, 0x1000064e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x71e309` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x71e309` | **FLOAT_MULT** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001c3, 4), (unique, 0x10000652, 4)` | Floating-point multiplication |
| 300 | `0x71e309` | **PTRSUB** | `(unique, 0x100004ea, 4)` | `(const, 0x0, 4), (const, 0xc798e8, 4)` | Pointer subtraction or struct field offset access |
| 301 | `0x71e309` | **INT_MULT** | `(unique, 0x1000057e, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 302 | `0x71e309` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004ea, 4), (unique, 0x1000057e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 303 | `0x71e309` | **CAST** | `(unique, 0x10000652, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x71e310` | **FLOAT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000029b, 4)` | Floating-point addition |
| | | | | | |
| 305 | `0x71e322` | **FLOAT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x10000203, 4), (unique, 0x1000028f, 4)` | Floating-point addition |
| | | | | | |
| 306 | `0x71e326` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x71e32b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x71e33b` | **FLOAT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x100001f7, 4), (unique, 0x1000025b, 4)` | Floating-point addition |
| | | | | | |
| 309 | `0x71e341` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x71e354` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x71e35a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71da00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 312 | `0x71e35a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x71e35a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x71e35a` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x71e35a` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x71e35a` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x71e35a` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x71e35a` | **INDIRECT** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x71e35a` | **INDIRECT** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x71e35a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x71e35a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000237, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000021b, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000027f, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000029b, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000028f, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100005b6, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x71e35a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100005ba, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x71e35a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100005be, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x71e35a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001f7, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x71e35a` | **COPY** | `(unique, 0x100005b6, 4)` | `(unique, 0x10000237, 4)` | Direct copy/assignment of a value |
| 339 | `0x71e35a` | **COPY** | `(unique, 0x100005ba, 4)` | `(unique, 0x1000021b, 4)` | Direct copy/assignment of a value |
| 340 | `0x71e35a` | **COPY** | `(unique, 0x100005be, 4)` | `(unique, 0x1000027f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x71e362` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 342 | `0x71e364` | **CBRANCH** | `` | `(ram, 0x71e563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x71e36a` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x71e36a` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x71e36a` | **MULTIEQUAL** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (ram, 0xc73ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x71e36a` | **MULTIEQUAL** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (ram, 0xc73ca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x71e36a` | **MULTIEQUAL** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (ram, 0xc73ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x71e36a` | **MULTIEQUAL** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (ram, 0xc73cac, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x71e36a` | **MULTIEQUAL** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (ram, 0xc79940, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x71e36a` | **MULTIEQUAL** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (ram, 0xc79944, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x71e36a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x71e36a` | **COPY** | `(unique, 0x100005a2, 4)` | `(unique, 0x10000662, 4)` | Direct copy/assignment of a value |
| 369 | `0x71e36a` | **CAST** | `(unique, 0x10000662, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x71e370` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc73cac, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point less-than |
| | | | | | |
| 371 | `0x71e379` | **CBRANCH** | `` | `(ram, 0x71e383, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 372 | `0x71e379` | **COPY** | `(unique, 0x100005c2, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x71e381` | **BRANCH** | `` | `(ram, 0x71e387, 1)` | Unconditional jump to target address |
| 374 | `0x71e381` | **COPY** | `(unique, 0x100005c6, 4)` | `(ram, 0xc73cac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x71e387` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x10000368, 4)` | Floating-point less-than-or-equal |
| 376 | `0x71e387` | **MULTIEQUAL** | `(unique, 0x10000368, 4)` | `(unique, 0x100005c6, 4), (unique, 0x100005c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x71e390` | **CBRANCH** | `` | `(ram, 0x71e398, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 378 | `0x71e390` | **COPY** | `(unique, 0x100005ce, 4)` | `(unique, 0x10000368, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x71e394` | **COPY** | `(unique, 0x100005ca, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x71e398` | **MULTIEQUAL** | `(unique, 0x1000036c, 4)` | `(unique, 0x100005ce, 4), (unique, 0x100005ca, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x71e3aa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (ram, 0xc73ca8, 4)` | Floating-point less-than |
| | | | | | |
| 382 | `0x71e3ad` | **CBRANCH** | `` | `(ram, 0x71e3b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 383 | `0x71e3ad` | **COPY** | `(unique, 0x100005d2, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x71e3b5` | **BRANCH** | `` | `(ram, 0x71e3bb, 1)` | Unconditional jump to target address |
| 385 | `0x71e3b5` | **COPY** | `(unique, 0x100005d6, 4)` | `(ram, 0xc73ca8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x71e3bb` | **MULTIEQUAL** | `(unique, 0x10000389, 4)` | `(unique, 0x100005d6, 4), (unique, 0x100005d2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 387 | `0x71e3c1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000389, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 388 | `0x71e3c4` | **CBRANCH** | `` | `(ram, 0x71e3cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 389 | `0x71e3c4` | **COPY** | `(unique, 0x100005de, 4)` | `(unique, 0x10000389, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x71e3c8` | **COPY** | `(unique, 0x100005da, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x71e3cc` | **MULTIEQUAL** | `(unique, 0x1000038d, 4)` | `(unique, 0x100005de, 4), (unique, 0x100005da, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x71e3d8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc73ca4, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point less-than |
| | | | | | |
| 393 | `0x71e3e1` | **CBRANCH** | `` | `(ram, 0x71e3eb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 394 | `0x71e3e1` | **COPY** | `(unique, 0x100005e2, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x71e3e9` | **BRANCH** | `` | `(ram, 0x71e3ef, 1)` | Unconditional jump to target address |
| 396 | `0x71e3e9` | **COPY** | `(unique, 0x100005e6, 4)` | `(ram, 0xc73ca4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x71e3ef` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x100003aa, 4)` | Floating-point less-than-or-equal |
| 398 | `0x71e3ef` | **MULTIEQUAL** | `(unique, 0x100003aa, 4)` | `(unique, 0x100005e6, 4), (unique, 0x100005e2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x71e3f8` | **CBRANCH** | `` | `(ram, 0x71e400, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 400 | `0x71e3f8` | **COPY** | `(unique, 0x100005ee, 4)` | `(unique, 0x100003aa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x71e3fc` | **COPY** | `(unique, 0x100005ea, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x71e400` | **MULTIEQUAL** | `(unique, 0x100003ae, 4)` | `(unique, 0x100005ee, 4), (unique, 0x100005ea, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 403 | `0x71e412` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (ram, 0xc73ca0, 4)` | Floating-point less-than |
| | | | | | |
| 404 | `0x71e415` | **CBRANCH** | `` | `(ram, 0x71e41f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 405 | `0x71e415` | **COPY** | `(unique, 0x100005f2, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x71e41d` | **BRANCH** | `` | `(ram, 0x71e423, 1)` | Unconditional jump to target address |
| 407 | `0x71e41d` | **COPY** | `(unique, 0x100005f6, 4)` | `(ram, 0xc73ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x71e423` | **MULTIEQUAL** | `(unique, 0x100003cb, 4)` | `(unique, 0x100005f6, 4), (unique, 0x100005f2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 409 | `0x71e429` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003cb, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 410 | `0x71e42c` | **CBRANCH** | `` | `(ram, 0x71e434, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 411 | `0x71e42c` | **COPY** | `(unique, 0x100005fe, 4)` | `(unique, 0x100003cb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x71e430` | **COPY** | `(unique, 0x100005fa, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x71e434` | **MULTIEQUAL** | `(unique, 0x100003cf, 4)` | `(unique, 0x100005fe, 4), (unique, 0x100005fa, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 414 | `0x71e446` | **FLOAT_SUB** | `(unique, 0x100003e4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 415 | `0x71e44a` | **COPY** | `(stack, 0x4, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x71e452` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x71e456` | **FLOAT_SUB** | `(unique, 0x1000041c, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 418 | `0x71e460` | **FLOAT_SUB** | `(unique, 0x10000434, 4)` | `(ram, 0xc79940, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point subtraction |
| | | | | | |
| 419 | `0x71e464` | **FLOAT_MULT** | `(unique, 0x10000420, 4)` | `(unique, 0x10000434, 4), (unique, 0x1000041c, 4)` | Floating-point multiplication |
| | | | | | |
| 420 | `0x71e46c` | **FLOAT_SUB** | `(unique, 0x10000454, 4)` | `(ram, 0xc79944, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point subtraction |
| | | | | | |
| 421 | `0x71e470` | **FLOAT_MULT** | `(unique, 0x100003e8, 4)` | `(unique, 0x10000454, 4), (unique, 0x100003e4, 4)` | Floating-point multiplication |
| | | | | | |
| 422 | `0x71e472` | **FLOAT_SUB** | `(unique, 0x1000042c, 4)` | `(unique, 0x10000420, 4), (unique, 0x100003e8, 4)` | Floating-point subtraction |
| | | | | | |
| 423 | `0x71e474` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000042c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 424 | `0x71e47f` | **CBRANCH** | `` | `(ram, 0x71e49d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x71e483` | **FLOAT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x100003e4, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| | | | | | |
| 426 | `0x71e48f` | **FLOAT_ADD** | `(unique, 0x10000424, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x1000041c, 4)` | Floating-point addition |
| | | | | | |
| 427 | `0x71e497` | **FLOAT_NEG** | `(unique, 0x100003f0, 4)` | `(unique, 0x100003e4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 428 | `0x71e49b` | **FLOAT_NEG** | `(unique, 0x10000418, 4)` | `(unique, 0x1000041c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 429 | `0x71e49d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x100003ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x71e49d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x10000424, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x71e49d` | **MULTIEQUAL** | `(unique, 0x100003f4, 4)` | `(unique, 0x100003e4, 4), (unique, 0x100003f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x71e49d` | **MULTIEQUAL** | `(unique, 0x10000408, 4)` | `(unique, 0x1000041c, 4), (unique, 0x10000418, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 433 | `0x71e4a3` | **FLOAT_MULT** | `(unique, 0x1000040c, 4)` | `(unique, 0x10000408, 4), (unique, 0x10000408, 4)` | Floating-point multiplication |
| | | | | | |
| 434 | `0x71e4a5` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(unique, 0x10000666, 4), (const, 0x7a, 4)` | Integer addition |
| 435 | `0x71e4a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x71e4a5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 437 | `0x71e4a5` | **CAST** | `(unique, 0x10000666, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 438 | `0x71e4a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x71e4ae` | **FLOAT_MULT** | `(unique, 0x100003f8, 4)` | `(unique, 0x100003f4, 4), (unique, 0x100003f4, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x71e4b4` | **FLOAT_ADD** | `(unique, 0x10000410, 4)` | `(unique, 0x100003f8, 4), (unique, 0x1000040c, 4)` | Floating-point addition |
| | | | | | |
| 441 | `0x71e4b6` | **FLOAT_SQRT** | `(unique, 0x10000414, 4)` | `(unique, 0x10000410, 4)` | Floating-point square root |
| | | | | | |
| 442 | `0x71e4b8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000066e, 4), (const, 0x10, 4)` | Integer addition |
| 443 | `0x71e4b8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 444 | `0x71e4b8` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 445 | `0x71e4b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100004...` | Store value to memory address |
| 446 | `0x71e4b8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x71e4b8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x71e4b8` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(unique, 0x100003cf, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x71e4b8` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(unique, 0x100003ae, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x71e4b8` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(unique, 0x1000038d, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x71e4b8` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(unique, 0x1000036c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x71e4b8` | **INDIRECT** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x71e4b8` | **INDIRECT** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x71e4b8` | **CAST** | `(unique, 0x1000066e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 455 | `0x71e4b8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x71e4bc` | **INT_ADD** | `(unique, 0x1000067a, 4)` | `(unique, 0x10000676, 4), (const, 0x7a, 4)` | Integer addition |
| 457 | `0x71e4bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x71e4bc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 459 | `0x71e4bc` | **CAST** | `(unique, 0x10000676, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 460 | `0x71e4bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x71e4c9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 462 | `0x71e4c9` | **INT_ADD** | `(unique, 0x10000682, 4)` | `(unique, 0x1000067e, 4), (unique, 0x6a00, 4)` | Integer addition |
| 463 | `0x71e4c9` | **CAST** | `(unique, 0x1000067e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 464 | `0x71e4c9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000682, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x71e4cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x71e4cc` | **FLOAT_DIV** | `(unique, 0x10000400, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 467 | `0x71e4cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 468 | `0x71e4cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 469 | `0x71e4cf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x71e4cf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x71e4cf` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x71e4cf` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x71e4cf` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x71e4cf` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x71e4cf` | **INDIRECT** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x71e4cf` | **INDIRECT** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x71e4d1` | **INT_ADD** | `(unique, 0x1000068a, 4)` | `(unique, 0x10000686, 4), (const, 0x7a, 4)` | Integer addition |
| 478 | `0x71e4d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x71e4d1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 480 | `0x71e4d1` | **CAST** | `(unique, 0x10000686, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 481 | `0x71e4d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x71e4da` | **FLOAT_MULT** | `(unique, 0x100003fc, 4)` | `(unique, 0x10000400, 4), (unique, 0x100003f4, 4)` | Floating-point multiplication |
| | | | | | |
| 483 | `0x71e4e0` | **FLOAT_MULT** | `(unique, 0x10000404, 4)` | `(unique, 0x10000400, 4), (unique, 0x10000408, 4)` | Floating-point multiplication |
| | | | | | |
| 484 | `0x71e4ee` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000068e, 4), (const, 0x4, 4)` | Integer addition |
| 485 | `0x71e4ee` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 486 | `0x71e4ee` | **INT_ADD** | `(unique, 0x10000692, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 487 | `0x71e4ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x8, 4)` | Store value to memory address |
| 488 | `0x71e4ee` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x71e4ee` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x71e4ee` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x71e4ee` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x71e4ee` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x71e4ee` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x71e4ee` | **INDIRECT** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x71e4ee` | **INDIRECT** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x71e4ee` | **CAST** | `(unique, 0x1000068e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 497 | `0x71e4ee` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000692, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x71e4f2` | **INT_ADD** | `(unique, 0x1000069a, 4)` | `(unique, 0x10000696, 4), (const, 0x7a, 4)` | Integer addition |
| 499 | `0x71e4f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 500 | `0x71e4f2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 501 | `0x71e4f2` | **CAST** | `(unique, 0x10000696, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 502 | `0x71e4f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x71e506` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000069e, 4), (const, 0x8, 4)` | Integer addition |
| 504 | `0x71e506` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 505 | `0x71e506` | **INT_ADD** | `(unique, 0x100006a2, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 506 | `0x71e506` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100003...` | Store value to memory address |
| 507 | `0x71e506` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x71e506` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x71e506` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x71e506` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x71e506` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x71e506` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x71e506` | **INDIRECT** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x71e506` | **INDIRECT** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x71e506` | **CAST** | `(unique, 0x1000069e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 516 | `0x71e506` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x71e50a` | **INT_ADD** | `(unique, 0x100006aa, 4)` | `(unique, 0x100006a6, 4), (const, 0x7a, 4)` | Integer addition |
| 518 | `0x71e50a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 519 | `0x71e50a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 520 | `0x71e50a` | **CAST** | `(unique, 0x100006a6, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 521 | `0x71e50a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x71e516` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100006ae, 4), (const, 0xc, 4)` | Integer addition |
| 523 | `0x71e516` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 524 | `0x71e516` | **INT_ADD** | `(unique, 0x100006b2, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 525 | `0x71e516` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100004...` | Store value to memory address |
| 526 | `0x71e516` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x71e516` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x71e516` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x71e516` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x71e516` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x71e516` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x71e516` | **INDIRECT** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x71e516` | **INDIRECT** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x71e516` | **CAST** | `(unique, 0x100006ae, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 535 | `0x71e516` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x71e520` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71db80, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 537 | `0x71e520` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x71e520` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x71e520` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x71e520` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x71e520` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x71e520` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x71e520` | **INDIRECT** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x71e520` | **INDIRECT** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x71e520` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x71e520` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100005a6, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000404, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x71e520` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x71e520` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x71e520` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x71e520` | **COPY** | `(unique, 0x100005a6, 4)` | `(unique, 0x100003fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x71e528` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 566 | `0x71e52a` | **CBRANCH** | `` | `(ram, 0x71e56e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x71e52c` | **INT2FLOAT** | `(unique, 0x100004a1, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 568 | `0x71e532` | **FLOAT_MULT** | `(unique, 0x10000469, 4)` | `(unique, 0x100004a1, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 569 | `0x71e538` | **FLOAT_SUB** | `(unique, 0x1000046d, 4)` | `(unique, 0x10000469, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 570 | `0x71e53c` | **FLOAT_MULT** | `(unique, 0x10000471, 4)` | `(unique, 0x1000046d, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| | | | | | |
| 571 | `0x71e540` | **INT2FLOAT** | `(unique, 0x10000495, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 572 | `0x71e546` | **FLOAT_MULT** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000495, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 573 | `0x71e54c` | **FLOAT_SUB** | `(unique, 0x10000485, 4)` | `(unique, 0x1000048d, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 574 | `0x71e550` | **FLOAT_MULT** | `(unique, 0x1000047d, 4)` | `(unique, 0x10000485, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 575 | `0x71e554` | **FLOAT_SUB** | `(unique, 0x10000475, 4)` | `(unique, 0x10000471, 4), (unique, 0x1000047d, 4)` | Floating-point subtraction |
| | | | | | |
| 576 | `0x71e556` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000475, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 577 | `0x71e561` | **CBRANCH** | `` | `(ram, 0x71e571, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x71e563` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 579 | `0x71e563` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 580 | `0x71e563` | **COPY** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4)` | Direct copy/assignment of a value |
| 581 | `0x71e563` | **COPY** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4)` | Direct copy/assignment of a value |
| 582 | `0x71e563` | **COPY** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4)` | Direct copy/assignment of a value |
| 583 | `0x71e563` | **COPY** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4)` | Direct copy/assignment of a value |
| 584 | `0x71e563` | **COPY** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4)` | Direct copy/assignment of a value |
| 585 | `0x71e563` | **COPY** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x71e565` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 587 | `0x71e565` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 588 | `0x71e565` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x71e56b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 590 | `0x71e56b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 591 | `0x71e56b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 592 | `0x71e56b` | **COPY** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4)` | Direct copy/assignment of a value |
| 593 | `0x71e56b` | **COPY** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4)` | Direct copy/assignment of a value |
| 594 | `0x71e56b` | **COPY** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4)` | Direct copy/assignment of a value |
| 595 | `0x71e56b` | **COPY** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4)` | Direct copy/assignment of a value |
| 596 | `0x71e56b` | **COPY** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4)` | Direct copy/assignment of a value |
| 597 | `0x71e56b` | **COPY** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4)` | Direct copy/assignment of a value |
| 598 | `0x71e56b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 599 | `0x71e56b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 600 | `0x71e56b` | **COPY** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4)` | Direct copy/assignment of a value |
| 601 | `0x71e56b` | **COPY** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4)` | Direct copy/assignment of a value |
| 602 | `0x71e56b` | **COPY** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4)` | Direct copy/assignment of a value |
| 603 | `0x71e56b` | **COPY** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4)` | Direct copy/assignment of a value |
| 604 | `0x71e56b` | **COPY** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4)` | Direct copy/assignment of a value |
| 605 | `0x71e56b` | **COPY** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4)` | Direct copy/assignment of a value |
| 606 | `0x71e56b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 607 | `0x71e56b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 608 | `0x71e56b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 609 | `0x71e56b` | **COPY** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4)` | Direct copy/assignment of a value |
| 610 | `0x71e56b` | **COPY** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4)` | Direct copy/assignment of a value |
| 611 | `0x71e56b` | **COPY** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4)` | Direct copy/assignment of a value |
| 612 | `0x71e56b` | **COPY** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4)` | Direct copy/assignment of a value |
| 613 | `0x71e56b` | **COPY** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4)` | Direct copy/assignment of a value |
| 614 | `0x71e56b` | **COPY** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4)` | Direct copy/assignment of a value |
| 615 | `0x71e56b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 616 | `0x71e56e` | **INT_ADD** | `(unique, 0x100006b6, 4)` | `(unique, 0x100005a2, 4), (const, 0x7a, 4)` | Integer addition |
| 617 | `0x71e56e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x71e56e` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 619 | `0x71e56e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 620 | `0x71e56e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x71e56e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x71e56e` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x71e56e` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x71e56e` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x71e56e` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x71e56e` | **INDIRECT** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x71e56e` | **INDIRECT** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x71e56e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x71e571` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x71e571` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x71e571` | **MULTIEQUAL** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (ram, 0xc73ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x71e571` | **MULTIEQUAL** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (ram, 0xc73ca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x71e571` | **MULTIEQUAL** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (ram, 0xc73ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x71e571` | **MULTIEQUAL** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (ram, 0xc73cac, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x71e571` | **MULTIEQUAL** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4), (ram, 0xc79940, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x71e571` | **MULTIEQUAL** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4), (ram, 0xc79944, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 637 | `0x71e573` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x71e579` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 639 | `0x71e579` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 640 | `0x71e579` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 641 | `0x71e579` | **COPY** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4)` | Direct copy/assignment of a value |
| 642 | `0x71e579` | **COPY** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4)` | Direct copy/assignment of a value |
| 643 | `0x71e579` | **COPY** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4)` | Direct copy/assignment of a value |
| 644 | `0x71e579` | **COPY** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4)` | Direct copy/assignment of a value |
| 645 | `0x71e579` | **COPY** | `(ram, 0xc79940, 4)` | `(ram, 0xc79940, 4)` | Direct copy/assignment of a value |
| 646 | `0x71e579` | **COPY** | `(ram, 0xc79944, 4)` | `(ram, 0xc79944, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_SQRT** | Floating-point square root |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |