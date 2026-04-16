# P-code Listing: `FUN_012a5410`

> **Function:** `FUN_012a5410` | **Entry:** `0x12a5410` | **Total ops:** 174

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a5350` | `0x12a5350` | — | [method.md](../FUN_012a5350_0x12a5350/method.md) | No |
| `FUN_00d42400` | `0xd42400` | — | [method.md](../FUN_00d42400_0xd42400/method.md) | No |
| `FUN_00d42660` | `0xd42660` | — | [method.md](../FUN_00d42660_0xd42660/method.md) | No |
| `?` | `(ram, 0x15576d2, 4)` | — | — | Yes |
| `FUN_00d42820` | `0xd42820` | — | [method.md](../FUN_00d42820_0xd42820/method.md) | No |
| `FUN_012a52c0` | `0x12a52c0` | — | [method.md](../FUN_012a52c0_0x12a52c0/method.md) | No |
| `FUN_012a52b0` | `0x12a52b0` | — | [method.md](../FUN_012a52b0_0x12a52b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * * | undefined | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a5413` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a5415` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12f9aab, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x12a5420` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x12a5420` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x12a5437` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0x1422cdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x12a543a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422cd4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x12a5441` | **CBRANCH** | `` | `(ram, 0x12a544a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x12a5443` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x12a5445` | **BRANCH** | `` | `(ram, 0x12a5567, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x12a5450` | **INT_RIGHT** | `(register, 0x4, 4)` | `(ram, 0x1422cd8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 10 | `0x12a5459` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 11 | `0x12a545f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(ram, 0x1422cdc, 4), (unique, 0x100000b8, 4)` | Signed integer less-than (<) |
| 12 | `0x12a545f` | **CBRANCH** | `` | `(ram, 0x12a5489, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 13 | `0x12a545f` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x12a546a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x1422cd4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 15 | `0x12a546a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 16 | `0x12a546a` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 17 | `0x12a546a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xfffffff...` | Store value to memory address |
| 18 | `0x12a546a` | **INDIRECT** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x12a546a` | **INDIRECT** | `(ram, 0x1422cd8, 4)` | `(ram, 0x1422cd8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x12a546a` | **INDIRECT** | `(ram, 0x1422cdc, 4)` | `(ram, 0x1422cdc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x12a546a` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x12a546a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x12a547a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x1422cd4, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 24 | `0x12a547a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 25 | `0x12a547a` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 26 | `0x12a547a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xfffffff...` | Store value to memory address |
| 27 | `0x12a547a` | **INDIRECT** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x12a547a` | **INDIRECT** | `(ram, 0x1422cd8, 4)` | `(ram, 0x1422cd8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x12a547a` | **INDIRECT** | `(ram, 0x1422cdc, 4)` | `(ram, 0x1422cdc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x12a547a` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x12a547a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x12a5482` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x12a5484` | **BRANCH** | `` | `(ram, 0x12a5567, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x12a5495` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0x1422cdc, 4), (const, 0x8, 4)` | Integer multiplication |
| 35 | `0x12a5495` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(ram, 0x1422cd4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 36 | `0x12a5495` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 37 | `0x12a5495` | **INDIRECT** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x12a5495` | **INDIRECT** | `(ram, 0x1422cd8, 4)` | `(ram, 0x1422cd8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x12a5495` | **INDIRECT** | `(ram, 0x1422cdc, 4)` | `(ram, 0x1422cdc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x12a5495` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x12a5495` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000b4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x12a5495` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 43 | `0x12a5495` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x12a5498` | **PTRSUB** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4), (const, 0x1534ef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x12a54a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5350, 8), (unique, 0x1000009b, 4), (stack, 0xc...` | Direct function call |
| 46 | `0x12a54a7` | **INDIRECT** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x12a54a7` | **INDIRECT** | `(ram, 0x1422cd8, 4)` | `(ram, 0x1422cd8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12a54a7` | **INDIRECT** | `(ram, 0x1422cdc, 4)` | `(ram, 0x1422cdc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x12a54a7` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x12a54a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x12a54a7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x12a54a7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x12a54a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x12a54a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x12a54a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x12a54a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x12a54a7` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0x1534ef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x12a54b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x12a54b6` | **CBRANCH** | `` | `(ram, 0x12a54bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x12a54b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x12a54ba` | **BRANCH** | `` | `(ram, 0x12a5567, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x12a54c4` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x1422cdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 63 | `0x12a54d5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x12a54dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 65 | `0x12a54dc` | **INDIRECT** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x12a54dc` | **INDIRECT** | `(ram, 0x1422cd8, 4)` | `(ram, 0x1422cd8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x12a54dc` | **INDIRECT** | `(ram, 0x1422cdc, 4)` | `(register, 0x0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x12a54dc` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x12a54dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x12a54dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x12a54dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x12a54dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x12a54dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x12a54dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x12a54dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x12a54dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x12a54dc` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0x154ef40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x12a54f6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x12a5503` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8), (register, 0x0, 4)` | Direct function call |
| 80 | `0x12a5503` | **INDIRECT** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x12a5503` | **INDIRECT** | `(ram, 0x1422cd8, 4)` | `(ram, 0x1422cd8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x12a5503` | **INDIRECT** | `(ram, 0x1422cdc, 4)` | `(ram, 0x1422cdc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x12a5503` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x12a5503` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x12a5503` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x12a5503` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x12a5503` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x12a5503` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x12a5503` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x12a5503` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x12a5503` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x12a5509` | **CALLIND** | `` | `(ram, 0x15576d2, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 93 | `0x12a5509` | **INDIRECT** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x12a5509` | **INDIRECT** | `(ram, 0x1422cd8, 4)` | `(ram, 0x1422cd8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x12a5509` | **INDIRECT** | `(ram, 0x1422cdc, 4)` | `(ram, 0x1422cdc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x12a5509` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x12a5509` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x12a5509` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x12a5509` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x12a5509` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x12a5509` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x12a5509` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x12a5509` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x12a5509` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x12a550f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x12a551c` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 107 | `0x12a551c` | **INDIRECT** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x12a551c` | **INDIRECT** | `(ram, 0x1422cd8, 4)` | `(ram, 0x1422cd8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x12a551c` | **INDIRECT** | `(ram, 0x1422cdc, 4)` | `(ram, 0x1422cdc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x12a551c` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x12a551c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x12a551c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x12a551c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x12a551c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x12a551c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x12a551c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x12a551c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x12a551c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x12a5524` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x12a552a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x12a552d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x12a5536` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x12a553d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x12a553d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x12a5545` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a52c0, 8), (stack, 0xffffffffffffffdc, 4), (uni...` | Direct function call |
| 126 | `0x12a5545` | **INDIRECT** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x12a5545` | **INDIRECT** | `(ram, 0x1422cd8, 4)` | `(ram, 0x1422cd8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x12a5545` | **INDIRECT** | `(ram, 0x1422cdc, 4)` | `(ram, 0x1422cdc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x12a5545` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x12a5545` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x12a5545` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x12a5545` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x12a5545` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x12a5545` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x12a5545` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x12a5545` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x12a5545` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x12a5545` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x12a5545` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x12a5545` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x12a5550` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x12a5554` | **CBRANCH** | `` | `(ram, 0x12a5564, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x12a5558` | **CALL** | `` | `(ram, 0x12a52b0, 8), (const, 0x2, 4)` | Direct function call |
| 144 | `0x12a5558` | **INDIRECT** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x12a5558` | **INDIRECT** | `(ram, 0x1422cd8, 4)` | `(ram, 0x1422cd8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x12a5558` | **INDIRECT** | `(ram, 0x1422cdc, 4)` | `(ram, 0x1422cdc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x12a5558` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x12a5558` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x12a5558` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x12a5558` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x12a5558` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x12a5558` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x12a5558` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x12a5558` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x12a5558` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x12a5558` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x12a5558` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x12a5558` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x12a5560` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x12a5562` | **BRANCH** | `` | `(ram, 0x12a5567, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x12a5567` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x12a5567` | **MULTIEQUAL** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4), (ram, 0x1422cd4, 4), (ram, 0x1422cd4...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x12a5567` | **MULTIEQUAL** | `(ram, 0x1422cd8, 4)` | `(ram, 0x1422cd8, 4), (ram, 0x1422cd8, 4), (ram, 0x1422cd8...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x12a5567` | **MULTIEQUAL** | `(ram, 0x1422cdc, 4)` | `(ram, 0x1422cdc, 4), (ram, 0x1422cdc, 4), (ram, 0x1422cdc...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x12a5567` | **MULTIEQUAL** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (ram, 0x15576d2, 4), (ram, 0x15576d2...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x12a5567` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x12a556a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x12a5574` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 169 | `0x12a5574` | **COPY** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4)` | Direct copy/assignment of a value |
| 170 | `0x12a5574` | **COPY** | `(ram, 0x1422cd8, 4)` | `(ram, 0x1422cd8, 4)` | Direct copy/assignment of a value |
| 171 | `0x12a5574` | **COPY** | `(ram, 0x1422cdc, 4)` | `(ram, 0x1422cdc, 4)` | Direct copy/assignment of a value |
| 172 | `0x12a5574` | **COPY** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4)` | Direct copy/assignment of a value |
| 173 | `0x12a5574` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |