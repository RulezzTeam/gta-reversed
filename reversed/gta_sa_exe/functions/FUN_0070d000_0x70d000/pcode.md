# P-code Listing: `FUN_0070d000`

> **Function:** `FUN_0070d000` | **Entry:** `0x70d000` | **Total ops:** 381

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734e90` | `0x734e90` | — | [method.md](../FUN_00734e90_0x734e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| byte | byte | — |
| float[8] | float[8 | — |
| float[4] | float[4 | — |
| int | int | — |
| char | char | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70d00b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x70d00d` | **FLOAT_SUB** | `(unique, 0x1000000d, 4)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x70d011` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x70d015` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x70d01d` | **FLOAT_ADD** | `(unique, 0x10000019, 4)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 5 | `0x70d021` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x70d025` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x70d02d` | **FLOAT_SUB** | `(unique, 0x10000025, 4)` | `(stack, 0x8, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x70d031` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000025, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x70d039` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(stack, 0x8, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x70d03d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000039, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x70d041` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000039, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x70d045` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000025, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x70d049` | **CBRANCH** | `` | `(ram, 0x70d06d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x70d04b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x70d053` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x70d05b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x70d063` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x70d06b` | **BRANCH** | `` | `(ram, 0x70d08d, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x70d06d` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x70d075` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x70d07d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x70d085` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x70d08d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x70d08d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x70d08d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x70d08d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x70d091` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x34, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x70d093` | **CBRANCH** | `` | `(ram, 0x70d0b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x70d095` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x70d09d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x70d0a5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x70d0ad` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x70d0b5` | **BRANCH** | `` | `(ram, 0x70d0d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x70d0b7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x70d0bf` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x70d0c7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x70d0cf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x70d0d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x70d0d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x70d0d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x70d0d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x70d0d7` | **INT2FLOAT** | `(unique, 0x100000d1, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 43 | `0x70d0dd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x70d0df` | **INT2FLOAT** | `(unique, 0x100000fb, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 45 | `0x70d0e5` | **BRANCH** | `` | `(ram, 0x70d0f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x70d0f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 47 | `0x70d0f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x70d0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x70d0f0` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x70d0f0` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x100002a4, 4), (register, 0x4, 4)` | Integer addition |
| 66 | `0x70d0f0` | **CAST** | `(unique, 0x100002a4, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| 67 | `0x70d0f0` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x70d0f4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 69 | `0x70d0ff` | **CBRANCH** | `` | `(ram, 0x70d11b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x70d101` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 71 | `0x70d101` | **PTRSUB** | `(unique, 0x10000190, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x70d101` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x100002ac, 4), (register, 0x4, 4)` | Integer addition |
| 73 | `0x70d101` | **CAST** | `(unique, 0x100002ac, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| 74 | `0x70d101` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x70d105` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x70d105` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x70d105` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x70d105` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x70d105` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70d105` | **PTRSUB** | `(unique, 0x1000019c, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x70d105` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x100002b4, 4), (register, 0x4, 4)` | Integer addition |
| 82 | `0x70d105` | **CAST** | `(unique, 0x100002b4, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| 83 | `0x70d105` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x70d10d` | **FLOAT_DIV** | `(unique, 0x1000004d, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point division |
| | | | | | |
| 85 | `0x70d111` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0x1000004d, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x70d117` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 87 | `0x70d117` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70d117` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x70d117` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x70d117` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x70d117` | **PTRSUB** | `(unique, 0x100001ac, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x70d117` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x100002bc, 4), (register, 0x4, 4)` | Integer addition |
| 93 | `0x70d117` | **CAST** | `(unique, 0x100002bc, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| 94 | `0x70d117` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x70d11b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 96 | `0x70d11b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x70d11b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x70d11b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x70d11b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x70d11b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x70d11b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x70d11b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x70d11b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x70d11b` | **PTRSUB** | `(unique, 0x100001b8, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x70d11b` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002c4, 4), (register, 0x4, 4)` | Integer addition |
| 106 | `0x70d11b` | **CAST** | `(unique, 0x100002c4, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| 107 | `0x70d11b` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x70d123` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000d1, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 109 | `0x70d126` | **CBRANCH** | `` | `(ram, 0x70d148, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x70d128` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 111 | `0x70d128` | **PTRSUB** | `(unique, 0x100001c4, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x70d128` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x100002cc, 4), (register, 0x4, 4)` | Integer addition |
| 113 | `0x70d128` | **CAST** | `(unique, 0x100002cc, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| 114 | `0x70d128` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x70d12c` | **FLOAT_SUB** | `(unique, 0x100000d5, 4)` | `(unique, 0xa900, 4), (unique, 0x100000d1, 4)` | Floating-point subtraction |
| | | | | | |
| 116 | `0x70d12e` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x70d134` | **FLOAT_DIV** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d9, 4), (stack, 0x10, 4)` | Floating-point division |
| | | | | | |
| 118 | `0x70d138` | **FLOAT_SUB** | `(unique, 0x100000e1, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000dd, 4)` | Floating-point subtraction |
| | | | | | |
| 119 | `0x70d13e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 120 | `0x70d13e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x70d13e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x70d13e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x70d13e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70d13e` | **PTRSUB** | `(unique, 0x100001d4, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x70d13e` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002d4, 4), (register, 0x4, 4)` | Integer addition |
| 126 | `0x70d13e` | **CAST** | `(unique, 0x100002d4, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| 127 | `0x70d13e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x70d144` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x100000...` | Store value to memory address |
| 129 | `0x70d144` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70d144` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x70d144` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x70d144` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x70d144` | **PTRSUB** | `(unique, 0x100001e0, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x70d144` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002dc, 4), (register, 0x4, 4)` | Integer addition |
| 135 | `0x70d144` | **CAST** | `(unique, 0x100002dc, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| 136 | `0x70d144` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x70d148` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 138 | `0x70d148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x70d148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x70d148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x70d148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x70d148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x70d148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x70d148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x70d148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x70d148` | **PTRSUB** | `(unique, 0x100001f0, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x70d148` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002e4, 4), (register, 0x4, 4)` | Integer addition |
| 148 | `0x70d148` | **CAST** | `(unique, 0x100002e4, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| 149 | `0x70d148` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x70d14c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 151 | `0x70d157` | **CBRANCH** | `` | `(ram, 0x70d173, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x70d159` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 153 | `0x70d159` | **PTRSUB** | `(unique, 0x10000200, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x70d159` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x100002ec, 4), (register, 0x4, 4)` | Integer addition |
| 155 | `0x70d159` | **CAST** | `(unique, 0x100002ec, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| 156 | `0x70d159` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x70d15d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x70d15d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x70d15d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x70d15d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x70d15d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x70d15d` | **PTRSUB** | `(unique, 0x10000210, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x70d15d` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x100002f4, 4), (register, 0x4, 4)` | Integer addition |
| 164 | `0x70d15d` | **CAST** | `(unique, 0x100002f4, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| 165 | `0x70d15d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x70d165` | **FLOAT_DIV** | `(unique, 0x1000006d, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point division |
| | | | | | |
| 167 | `0x70d169` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0x1000006d, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| | | | | | |
| 168 | `0x70d16f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 169 | `0x70d16f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x70d16f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x70d16f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x70d16f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x70d16f` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 174 | `0x70d16f` | **PTRSUB** | `(unique, 0x10000270, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x70d16f` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(unique, 0x100002fc, 4), (unique, 0x1000026c, 4)` | Integer addition |
| 176 | `0x70d16f` | **CAST** | `(unique, 0x100002fc, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| 177 | `0x70d16f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x70d173` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 179 | `0x70d173` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000fb, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 180 | `0x70d173` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x70d173` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x70d173` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x70d173` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x70d173` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x70d173` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x70d173` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x70d173` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x70d173` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x70d173` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x10000304, 4), (register, 0x4, 4)` | Integer addition |
| 190 | `0x70d173` | **CAST** | `(unique, 0x10000304, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| 191 | `0x70d173` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x70d17c` | **CBRANCH** | `` | `(ram, 0x70d19c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x70d17e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 194 | `0x70d17e` | **PTRSUB** | `(unique, 0x10000240, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x70d17e` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x1000030c, 4), (register, 0x4, 4)` | Integer addition |
| 196 | `0x70d17e` | **CAST** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| 197 | `0x70d17e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x70d182` | **FLOAT_SUB** | `(unique, 0x100000ff, 4)` | `(unique, 0xa900, 4), (unique, 0x100000fb, 4)` | Floating-point subtraction |
| | | | | | |
| 199 | `0x70d184` | **FLOAT_MULT** | `(unique, 0x10000103, 4)` | `(unique, 0x100000ff, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x70d18a` | **FLOAT_DIV** | `(unique, 0x10000107, 4)` | `(unique, 0x10000103, 4), (stack, 0x14, 4)` | Floating-point division |
| | | | | | |
| 201 | `0x70d18e` | **FLOAT_SUB** | `(unique, 0x1000010b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000107, 4)` | Floating-point subtraction |
| | | | | | |
| 202 | `0x70d194` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 203 | `0x70d194` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x70d194` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x70d194` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x70d194` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x70d194` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 208 | `0x70d194` | **PTRSUB** | `(unique, 0x10000280, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x70d194` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(unique, 0x10000314, 4), (unique, 0x1000027c, 4)` | Integer addition |
| 210 | `0x70d194` | **CAST** | `(unique, 0x10000314, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| 211 | `0x70d194` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x70d198` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 213 | `0x70d198` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x70d198` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x70d198` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x70d198` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x70d198` | **PTRSUB** | `(unique, 0x10000260, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x70d198` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(unique, 0x1000031c, 4), (register, 0x4, 4)` | Integer addition |
| 219 | `0x70d198` | **CAST** | `(unique, 0x1000031c, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| 220 | `0x70d198` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x70d19c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 222 | `0x70d19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x70d19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x70d19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x70d19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x70d19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x70d19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x70d19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x70d19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x70d1a2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 231 | `0x70d1a2` | **CBRANCH** | `` | `(ram, 0x70d0f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x70d1b8` | **COPY** | `(ram, 0xc4b8e0, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x70d1c1` | **COPY** | `(ram, 0xc4b934, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x70d1ca` | **COPY** | `(ram, 0xc4b8fc, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x70d1d4` | **COPY** | `(ram, 0xc4b91c, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x70d1de` | **COPY** | `(ram, 0xc4b918, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x70d1e8` | **COPY** | `(ram, 0xc4b8e4, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x70d1f2` | **COPY** | `(ram, 0xc4b900, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x70d1f8` | **COPY** | `(ram, 0xc4b938, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x70d1fe` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Integer addition |
| 241 | `0x70d1fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x70d1fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x70d201` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 244 | `0x70d201` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x70d201` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 246 | `0x70d201` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x70d20c` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(stack, 0xc, 4), (ram, 0xc3efa0, 4)` | Floating-point subtraction |
| | | | | | |
| 248 | `0x70d215` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0x10000154, 4), (unique, 0x10000124, 4)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x70d218` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0x24, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 250 | `0x70d21d` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (ram, 0xc3ef9c, 4)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x70d22f` | **FLOAT_SUB** | `(unique, 0x10000144, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3efa0, 4)` | Floating-point subtraction |
| | | | | | |
| 252 | `0x70d235` | **FLOAT_MULT** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000144, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x70d239` | **FLOAT_DIV** | `(unique, 0x10000130, 4)` | `(unique, 0x1000012c, 4), (unique, 0x1000013c, 4)` | Floating-point division |
| | | | | | |
| 254 | `0x70d23b` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 255 | `0x70d23b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x70d23b` | **FLOAT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 257 | `0x70d23b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x70d240` | **COPY** | `(ram, 0xc4b908, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x70d245` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x18, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 260 | `0x70d24a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 261 | `0x70d265` | **COPY** | `(ram, 0xc4b924, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x70d26b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x1c, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 263 | `0x70d270` | **COPY** | `(ram, 0xc4b8ec, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x70d276` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 265 | `0x70d279` | **COPY** | `(ram, 0xc4b940, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x70d27f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x20, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 267 | `0x70d287` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 268 | `0x70d28a` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000288, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 269 | `0x70d28a` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x100000c7, 2)` | Zero-extend integer to a larger bit-width |
| 270 | `0x70d28a` | **PIECE** | `(unique, 0x100000c7, 2)` | `(stack, 0x2c, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 271 | `0x70d28a` | **INT_RIGHT** | `(unique, 0x10000288, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 272 | `0x70d28c` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000330, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 273 | `0x70d28c` | **CAST** | `(unique, 0x10000330, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x70d28f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 275 | `0x70d292` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000334, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 276 | `0x70d292` | **CAST** | `(unique, 0x10000334, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x70d295` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 278 | `0x70d29c` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 279 | `0x70d29f` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 280 | `0x70d2a1` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 281 | `0x70d2a6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 282 | `0x70d2c4` | **COPY** | `(ram, 0xc4b8f4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x70d2ce` | **COPY** | `(ram, 0xc4b8f8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x70d2d7` | **COPY** | `(ram, 0xc4b910, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x70d2dd` | **COPY** | `(ram, 0xc4b914, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x70d2ed` | **COPY** | `(ram, 0xc4b92c, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x70d2fd` | **COPY** | `(ram, 0xc4b930, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x70d303` | **COPY** | `(ram, 0xc4b948, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x70d309` | **COPY** | `(ram, 0xc4b94c, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x70d30e` | **CALL** | `` | `(ram, 0x734e90, 8), (const, 0x5, 4), (unique, 0x10000164,...` | Direct function call |
| 291 | `0x70d30e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x70d30e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x70d30e` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x70d30e` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b8e0, 4)` | `(ram, 0xc4b8e0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b8e4, 4)` | `(ram, 0xc4b8e4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b8e8, 4)` | `(unique, 0x10000134, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b8ec, 4)` | `(ram, 0xc4b8ec, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b8f0, 4)` | `(register, 0x0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b8f4, 4)` | `(ram, 0xc4b8f4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b8f8, 4)` | `(ram, 0xc4b8f8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b8fc, 4)` | `(ram, 0xc4b8fc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b900, 4)` | `(ram, 0xc4b900, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b904, 4)` | `(unique, 0x1000028c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b908, 4)` | `(ram, 0xc4b908, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b90c, 4)` | `(unique, 0x10000290, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b910, 4)` | `(ram, 0xc4b910, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b914, 4)` | `(ram, 0xc4b914, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b918, 4)` | `(ram, 0xc4b918, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b91c, 4)` | `(ram, 0xc4b91c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b920, 4)` | `(unique, 0x10000294, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b924, 4)` | `(ram, 0xc4b924, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b928, 4)` | `(unique, 0x10000298, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b92c, 4)` | `(ram, 0xc4b92c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b930, 4)` | `(ram, 0xc4b930, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b934, 4)` | `(ram, 0xc4b934, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b938, 4)` | `(ram, 0xc4b938, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b93c, 4)` | `(unique, 0x1000029c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b940, 4)` | `(ram, 0xc4b940, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b944, 4)` | `(unique, 0x100002a0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b948, 4)` | `(ram, 0xc4b948, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x70d30e` | **INDIRECT** | `(ram, 0xc4b94c, 4)` | `(ram, 0xc4b94c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x70d30e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x70d30e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x70d30e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x70d30e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x70d30e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x70d30e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x70d30e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x70d30e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x70d30e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x70d30e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x70d30e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x70d30e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x70d30e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x70d30e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x70d30e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x70d30e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x70d30e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x70d30e` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(const, 0x0, 4), (const, 0xc4b8e0, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x70d30e` | **COPY** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000134, 4)` | Direct copy/assignment of a value |
| 342 | `0x70d30e` | **COPY** | `(unique, 0x10000290, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 343 | `0x70d30e` | **COPY** | `(unique, 0x10000294, 4)` | `(unique, 0x10000134, 4)` | Direct copy/assignment of a value |
| 344 | `0x70d30e` | **COPY** | `(unique, 0x10000298, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 345 | `0x70d30e` | **COPY** | `(unique, 0x1000029c, 4)` | `(unique, 0x10000134, 4)` | Direct copy/assignment of a value |
| 346 | `0x70d30e` | **COPY** | `(unique, 0x100002a0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x70d31b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 348 | `0x70d31b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 349 | `0x70d31b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 350 | `0x70d31b` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 351 | `0x70d31b` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 352 | `0x70d31b` | **COPY** | `(ram, 0xc4b8e0, 4)` | `(ram, 0xc4b8e0, 4)` | Direct copy/assignment of a value |
| 353 | `0x70d31b` | **COPY** | `(ram, 0xc4b8e4, 4)` | `(ram, 0xc4b8e4, 4)` | Direct copy/assignment of a value |
| 354 | `0x70d31b` | **COPY** | `(ram, 0xc4b8e8, 4)` | `(ram, 0xc4b8e8, 4)` | Direct copy/assignment of a value |
| 355 | `0x70d31b` | **COPY** | `(ram, 0xc4b8ec, 4)` | `(ram, 0xc4b8ec, 4)` | Direct copy/assignment of a value |
| 356 | `0x70d31b` | **COPY** | `(ram, 0xc4b8f0, 4)` | `(ram, 0xc4b8f0, 4)` | Direct copy/assignment of a value |
| 357 | `0x70d31b` | **COPY** | `(ram, 0xc4b8f4, 4)` | `(ram, 0xc4b8f4, 4)` | Direct copy/assignment of a value |
| 358 | `0x70d31b` | **COPY** | `(ram, 0xc4b8f8, 4)` | `(ram, 0xc4b8f8, 4)` | Direct copy/assignment of a value |
| 359 | `0x70d31b` | **COPY** | `(ram, 0xc4b8fc, 4)` | `(ram, 0xc4b8fc, 4)` | Direct copy/assignment of a value |
| 360 | `0x70d31b` | **COPY** | `(ram, 0xc4b900, 4)` | `(ram, 0xc4b900, 4)` | Direct copy/assignment of a value |
| 361 | `0x70d31b` | **COPY** | `(ram, 0xc4b904, 4)` | `(ram, 0xc4b904, 4)` | Direct copy/assignment of a value |
| 362 | `0x70d31b` | **COPY** | `(ram, 0xc4b908, 4)` | `(ram, 0xc4b908, 4)` | Direct copy/assignment of a value |
| 363 | `0x70d31b` | **COPY** | `(ram, 0xc4b90c, 4)` | `(ram, 0xc4b90c, 4)` | Direct copy/assignment of a value |
| 364 | `0x70d31b` | **COPY** | `(ram, 0xc4b910, 4)` | `(ram, 0xc4b910, 4)` | Direct copy/assignment of a value |
| 365 | `0x70d31b` | **COPY** | `(ram, 0xc4b914, 4)` | `(ram, 0xc4b914, 4)` | Direct copy/assignment of a value |
| 366 | `0x70d31b` | **COPY** | `(ram, 0xc4b918, 4)` | `(ram, 0xc4b918, 4)` | Direct copy/assignment of a value |
| 367 | `0x70d31b` | **COPY** | `(ram, 0xc4b91c, 4)` | `(ram, 0xc4b91c, 4)` | Direct copy/assignment of a value |
| 368 | `0x70d31b` | **COPY** | `(ram, 0xc4b920, 4)` | `(ram, 0xc4b920, 4)` | Direct copy/assignment of a value |
| 369 | `0x70d31b` | **COPY** | `(ram, 0xc4b924, 4)` | `(ram, 0xc4b924, 4)` | Direct copy/assignment of a value |
| 370 | `0x70d31b` | **COPY** | `(ram, 0xc4b928, 4)` | `(ram, 0xc4b928, 4)` | Direct copy/assignment of a value |
| 371 | `0x70d31b` | **COPY** | `(ram, 0xc4b92c, 4)` | `(ram, 0xc4b92c, 4)` | Direct copy/assignment of a value |
| 372 | `0x70d31b` | **COPY** | `(ram, 0xc4b930, 4)` | `(ram, 0xc4b930, 4)` | Direct copy/assignment of a value |
| 373 | `0x70d31b` | **COPY** | `(ram, 0xc4b934, 4)` | `(ram, 0xc4b934, 4)` | Direct copy/assignment of a value |
| 374 | `0x70d31b` | **COPY** | `(ram, 0xc4b938, 4)` | `(ram, 0xc4b938, 4)` | Direct copy/assignment of a value |
| 375 | `0x70d31b` | **COPY** | `(ram, 0xc4b93c, 4)` | `(ram, 0xc4b93c, 4)` | Direct copy/assignment of a value |
| 376 | `0x70d31b` | **COPY** | `(ram, 0xc4b940, 4)` | `(ram, 0xc4b940, 4)` | Direct copy/assignment of a value |
| 377 | `0x70d31b` | **COPY** | `(ram, 0xc4b944, 4)` | `(ram, 0xc4b944, 4)` | Direct copy/assignment of a value |
| 378 | `0x70d31b` | **COPY** | `(ram, 0xc4b948, 4)` | `(ram, 0xc4b948, 4)` | Direct copy/assignment of a value |
| 379 | `0x70d31b` | **COPY** | `(ram, 0xc4b94c, 4)` | `(ram, 0xc4b94c, 4)` | Direct copy/assignment of a value |
| 380 | `0x70d31b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |