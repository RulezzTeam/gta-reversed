# P-code Listing: `FUN_007eb7c0`

> **Function:** `FUN_007eb7c0` | **Entry:** `0x7eb7c0` | **Total ops:** 190

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_007ed9b0` | `0x7ed9b0` | — | [method.md](../FUN_007ed9b0_0x7ed9b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eb7c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7eb7ca` | **CBRANCH** | `` | `(ram, 0x7eba48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7eb7d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7eb7d6` | **CBRANCH** | `` | `(ram, 0x7eba48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7eb7e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7eb7e3` | **CBRANCH** | `` | `(ram, 0x7eba02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7eb7e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7eb7ea` | **CBRANCH** | `` | `(ram, 0x7eb911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7eb7f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7eb7f1` | **CBRANCH** | `` | `(ram, 0x7eb822, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7eb7fd` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x195, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7eb805` | **CALL** | `(unique, 0x100006c1, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000003, 4), (unique, 0x10...` | Direct function call |
| 12 | `0x7eb805` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7eb805` | **PTRSUB** | `(unique, 0x10000629, 4)` | `(const, 0x0, 4), (const, 0x8e21fc, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x7eb805` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7eb80e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x7eb813` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 17 | `0x7eb813` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7eb813` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x7eb81b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7eb821` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x7eb822` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 22 | `0x7eb826` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c0efa35, 4)` | P-code operation |
| 23 | `0x7eb826` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x7eb831` | **CALLOTHER** | `(unique, 0x100006ad, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 25 | `0x7eb831` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006ad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7eb833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x7eb839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7eb839` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x7eb840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7eb840` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7eb847` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x7eb84b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7eb84b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7eb853` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 35 | `0x7eb857` | **CALLOTHER** | `(unique, 0x100006b7, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 36 | `0x7eb857` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006b7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7eb859` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 38 | `0x7eb85d` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7600, 4), (stack, 0x8, 4)` | Direct function call |
| 39 | `0x7eb85d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7eb85d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7eb85d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7eb85d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7eb85d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7eb85d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7eb85d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7eb85d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x7eb868` | **FLOAT_MULT** | `(unique, 0x1000005b, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x7eb870` | **FLOAT_MULT** | `(unique, 0x1000029f, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x7eb878` | **FLOAT_MULT** | `(unique, 0x100002c3, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x7eb880` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 51 | `0x7eb888` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000029f, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x7eb891` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000005b, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x7eb893` | **FLOAT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x10000073, 4), (unique, 0x1000027b, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x7eb899` | **FLOAT_MULT** | `(unique, 0x10000237, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100002c3, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x7eb89b` | **FLOAT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000237, 4), (unique, 0x10000273, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x7eb89d` | **FLOAT_SUB** | `(unique, 0x10000243, 4)` | `(unique, 0x1000025f, 4), (unique, 0x1000023b, 4)` | Floating-point subtraction |
| | | | | | |
| 57 | `0x7eb89f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 58 | `0x7eb89f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7eb8a6` | **FLOAT_MULT** | `(unique, 0x100001bb, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000029f, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x7eb8aa` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x100002c3, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x7eb8ae` | **FLOAT_SUB** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001bb, 4), (unique, 0x100001fb, 4)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x7eb8b2` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0x1000005b, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x7eb8b6` | **FLOAT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x100001ef, 4), (unique, 0x100001c3, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x7eb8bc` | **FLOAT_MULT** | `(unique, 0x100001e3, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 65 | `0x7eb8c0` | **FLOAT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x100001e3, 4), (unique, 0x100001cf, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x7eb8c2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100001db, 4)` | Store value to memory address |
| | | | | | |
| 67 | `0x7eb8c8` | **FLOAT_MULT** | `(unique, 0x1000013b, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100002c3, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x7eb8ce` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000005b, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x7eb8d0` | **FLOAT_SUB** | `(unique, 0x10000143, 4)` | `(unique, 0x1000013b, 4), (unique, 0x100000b7, 4)` | Floating-point subtraction |
| | | | | | |
| 70 | `0x7eb8d6` | **FLOAT_MULT** | `(unique, 0x100002d7, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 71 | `0x7eb8da` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7eb8dc` | **FLOAT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x100002d7, 4), (unique, 0x10000143, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x7eb8e0` | **FLOAT_MULT** | `(unique, 0x10000163, 4)` | `(unique, 0x1000029f, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x7eb8e4` | **FLOAT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000163, 4), (unique, 0x1000014f, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x7eb8e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 76 | `0x7eb8e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7eb8ed` | **FLOAT_MULT** | `(unique, 0x100000d7, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000005b, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x7eb8f1` | **FLOAT_MULT** | `(unique, 0x100002eb, 4)` | `(unique, 0x1000029f, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x7eb8f5` | **FLOAT_SUB** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100002eb, 4)` | Floating-point subtraction |
| | | | | | |
| 80 | `0x7eb8f7` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(unique, 0x100002c3, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x7eb8fb` | **FLOAT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x1000010b, 4), (unique, 0x100000e3, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x7eb901` | **FLOAT_MULT** | `(unique, 0x100000ff, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 83 | `0x7eb905` | **FLOAT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x100000ff, 4), (unique, 0x100000eb, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x7eb907` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 85 | `0x7eb907` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x7eb910` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 87 | `0x7eb911` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 88 | `0x7eb915` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c0efa35, 4)` | P-code operation |
| 89 | `0x7eb915` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x7eb920` | **CALLOTHER** | `(unique, 0x10000699, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 91 | `0x7eb920` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000699, 10)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7eb922` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x7eb928` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7eb928` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x7eb92f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x7eb92f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x7eb936` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x7eb93a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7eb93a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x7eb942` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 101 | `0x7eb946` | **CALLOTHER** | `(unique, 0x100006a3, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 102 | `0x7eb946` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006a3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7eb948` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 104 | `0x7eb94c` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7600, 4), (stack, 0x8, 4)` | Direct function call |
| 105 | `0x7eb94c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7eb94c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7eb94c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7eb94c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7eb94c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7eb94c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7eb94c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7eb94c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x7eb957` | **FLOAT_MULT** | `(unique, 0x10000313, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x7eb95f` | **FLOAT_MULT** | `(unique, 0x10000573, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x7eb967` | **FLOAT_MULT** | `(unique, 0x1000059b, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x7eb96f` | **FLOAT_MULT** | `(unique, 0x10000523, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 117 | `0x7eb975` | **FLOAT_MULT** | `(unique, 0x1000053f, 4)` | `(unique, 0x10000573, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x7eb97e` | **FLOAT_MULT** | `(unique, 0x1000057f, 4)` | `(unique, 0x10000313, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x7eb982` | **FLOAT_ADD** | `(unique, 0x10000537, 4)` | `(unique, 0x1000057f, 4), (unique, 0x1000053f, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x7eb986` | **FLOAT_MULT** | `(unique, 0x100004fb, 4)` | `(unique, 0x1000059b, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x7eb98a` | **FLOAT_ADD** | `(unique, 0x100004ff, 4)` | `(unique, 0x100004fb, 4), (unique, 0x10000537, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x7eb98c` | **FLOAT_SUB** | `(unique, 0x10000507, 4)` | `(unique, 0x10000523, 4), (unique, 0x100004ff, 4)` | Floating-point subtraction |
| | | | | | |
| 123 | `0x7eb98e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 124 | `0x7eb98e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x7eb995` | **FLOAT_MULT** | `(unique, 0x100004bf, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000059b, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x7eb99b` | **FLOAT_MULT** | `(unique, 0x1000047f, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000573, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x7eb99d` | **FLOAT_SUB** | `(unique, 0x10000483, 4)` | `(unique, 0x100004bf, 4), (unique, 0x1000047f, 4)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x7eb9a3` | **FLOAT_MULT** | `(unique, 0x100004af, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 129 | `0x7eb9a7` | **FLOAT_ADD** | `(unique, 0x1000048f, 4)` | `(unique, 0x100004af, 4), (unique, 0x10000483, 4)` | Floating-point addition |
| | | | | | |
| 130 | `0x7eb9ab` | **FLOAT_MULT** | `(unique, 0x100004a3, 4)` | `(unique, 0x10000313, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x7eb9af` | **FLOAT_ADD** | `(unique, 0x1000049b, 4)` | `(unique, 0x100004a3, 4), (unique, 0x1000048f, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x7eb9b1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000049b, 4)` | Store value to memory address |
| | | | | | |
| 133 | `0x7eb9b7` | **FLOAT_MULT** | `(unique, 0x1000036b, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000313, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x7eb9bb` | **FLOAT_MULT** | `(unique, 0x10000403, 4)` | `(unique, 0x1000059b, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x7eb9bf` | **FLOAT_SUB** | `(unique, 0x10000407, 4)` | `(unique, 0x1000036b, 4), (unique, 0x10000403, 4)` | Floating-point subtraction |
| | | | | | |
| 136 | `0x7eb9c5` | **FLOAT_MULT** | `(unique, 0x100005b3, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 137 | `0x7eb9c9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7eb9cb` | **FLOAT_ADD** | `(unique, 0x10000413, 4)` | `(unique, 0x100005b3, 4), (unique, 0x10000407, 4)` | Floating-point addition |
| | | | | | |
| 139 | `0x7eb9cf` | **FLOAT_MULT** | `(unique, 0x10000427, 4)` | `(unique, 0x10000573, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x7eb9d3` | **FLOAT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x10000427, 4), (unique, 0x10000413, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x7eb9d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 142 | `0x7eb9d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x7eb9da` | **FLOAT_MULT** | `(unique, 0x1000044b, 4)` | `(unique, 0x10000573, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x7eb9e2` | **FLOAT_MULT** | `(unique, 0x1000038f, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000313, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x7eb9e4` | **FLOAT_SUB** | `(unique, 0x10000393, 4)` | `(unique, 0x1000044b, 4), (unique, 0x1000038f, 4)` | Floating-point subtraction |
| | | | | | |
| 146 | `0x7eb9ea` | **FLOAT_MULT** | `(unique, 0x100005cb, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 147 | `0x7eb9ee` | **FLOAT_ADD** | `(unique, 0x1000039f, 4)` | `(unique, 0x100005cb, 4), (unique, 0x10000393, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x7eb9f2` | **FLOAT_MULT** | `(unique, 0x100003b7, 4)` | `(unique, 0x1000059b, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x7eb9f6` | **FLOAT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x100003b7, 4), (unique, 0x1000039f, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x7eb9f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 151 | `0x7eb9f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x7eba01` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 153 | `0x7eba02` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 154 | `0x7eba06` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c0efa35, 4)` | P-code operation |
| 155 | `0x7eba06` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x7eba10` | **CALLOTHER** | `(unique, 0x10000685, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 157 | `0x7eba10` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000685, 10)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7eba12` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 159 | `0x7eba16` | **CALLOTHER** | `(unique, 0x1000068f, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 160 | `0x7eba16` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000068f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7eba18` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 162 | `0x7eba18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 163 | `0x7eba18` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x7eba1b` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 165 | `0x7eba26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 166 | `0x7eba26` | **FLOAT_MULT** | `(unique, 0x100005f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x7eba2b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x7eba2d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100005f7, 4)` | Store value to memory address |
| | | | | | |
| 169 | `0x7eba2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x7eba2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x7eba32` | **FLOAT_MULT** | `(unique, 0x10000603, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x7eba36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 173 | `0x7eba36` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x7eba39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x7eba39` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x7eba3c` | **FLOAT_MULT** | `(unique, 0x1000060f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x7eba40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 178 | `0x7eba40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x7eba47` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 180 | `0x7eba4d` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x195, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x7eba55` | **CALL** | `(unique, 0x10000681, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000016, 4)` | Direct function call |
| 182 | `0x7eba55` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7eba55` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x7eba5a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x7eba63` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 186 | `0x7eba63` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7eba63` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x7eba6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x7eba71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |