# P-code Listing: `FUN_007f2450`

> **Function:** `FUN_007f2450` | **Entry:** `0x7f2450` | **Total ops:** 193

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f245a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7f245c` | **CBRANCH** | `` | `(ram, 0x7f2535, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7f2462` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7f2463` | **CBRANCH** | `` | `(ram, 0x7f24d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7f2465` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7f2466` | **CBRANCH** | `` | `(ram, 0x7f24a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7f2472` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7f247a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000003, 4), (unique, 0x10...` | Direct function call |
| 8 | `0x7f247a` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7f247a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7f247a` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(const, 0x0, 4), (const, 0x8e21fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7f2483` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x7f2488` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 13 | `0x7f2488` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7f2488` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7f2488` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x7f2496` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xc, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x7f249c` | **COPY** | `(ram, 0xc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7f24a2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x7f24a2` | **COPY** | `(ram, 0xc, 4)` | `(ram, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7f24ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7f24ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7f24af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 23 | `0x7f24af` | **FLOAT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x7f24b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 25 | `0x7f24b1` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f24b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7f24b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7f24b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x7f24b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7f24b7` | **FLOAT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 31 | `0x7f24b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7f24ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 33 | `0x7f24ba` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f24ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7f24bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7f24bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7f24c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7f24c0` | **FLOAT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 39 | `0x7f24c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7f24c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 41 | `0x7f24c3` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f24c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7f24c6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7f24c6` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0x1000020c, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| 45 | `0x7f24c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 46 | `0x7f24c6` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f24c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7f24c6` | **CAST** | `(unique, 0x1000020c, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 49 | `0x7f24c6` | **CAST** | `(unique, 0x10000210, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7f24d0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x7f24d0` | **COPY** | `(ram, 0xc, 4)` | `(ram, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7f24da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7f24da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7f24dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7f24dd` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 56 | `0x7f24dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x7f24e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7f24e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7f24e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7f24e3` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 61 | `0x7f24e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7f24e6` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000005a, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x7f24e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x7f24ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 65 | `0x7f24ea` | **FLOAT_MULT** | `(unique, 0x1000007e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x7f24ec` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000062, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x7f24ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7f24ee` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x1000006e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 69 | `0x7f24ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7f24f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 71 | `0x7f24f1` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7f24f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7f24f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7f24f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7f24f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7f24f7` | **FLOAT_MULT** | `(unique, 0x1000009e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 77 | `0x7f24f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7f24fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7f24fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7f24fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7f24fd` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 82 | `0x7f24fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x7f2500` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000ce, 4), (unique, 0x1000009e, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x7f2502` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7f2502` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x7f2505` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 87 | `0x7f2505` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x7f2507` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000a6, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x7f2509` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7f2509` | **FLOAT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 91 | `0x7f2509` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x7f250c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 93 | `0x7f250c` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7f250c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x7f250f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x7f250f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x7f2512` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7f2512` | **FLOAT_MULT** | `(unique, 0x100000e2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 99 | `0x7f2512` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x7f2515` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x7f2515` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x7f2518` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7f2518` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 104 | `0x7f2518` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7f251b` | **FLOAT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x10000112, 4), (unique, 0x100000e2, 4)` | Floating-point addition |
| | | | | | |
| 106 | `0x7f251d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7f251d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7f2520` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 109 | `0x7f2520` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x7f2522` | **FLOAT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x10000106, 4), (unique, 0x100000ea, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x7f2524` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7f2524` | **FLOAT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000f6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 113 | `0x7f2524` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x7f2527` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 115 | `0x7f2527` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7f2527` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7f252a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x7f252a` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0x10000204, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| 119 | `0x7f252a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 120 | `0x7f252a` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7f252a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7f252a` | **CAST** | `(unique, 0x10000204, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 123 | `0x7f252a` | **CAST** | `(unique, 0x10000208, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7f2534` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 125 | `0x7f2534` | **COPY** | `(ram, 0xc, 4)` | `(ram, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x7f253e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 127 | `0x7f253e` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7f253e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x7f2541` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 130 | `0x7f2541` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7f2541` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x7f2544` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| 133 | `0x7f2544` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x7f2546` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x7f2546` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7f2549` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x100001f4, 4), (const, 0x20003, 4)` | Bitwise OR |
| 137 | `0x7f2549` | **CAST** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7f254f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x7f254f` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7f254f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x7f2552` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 142 | `0x7f2552` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7f2552` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7f2552` | **CAST** | `(unique, 0x100001f8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7f2559` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x7f2559` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7f2559` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7f255c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x7f255c` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7f255c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x7f255f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x7f255f` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7f255f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7f2562` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x7f2562` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7f2562` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x7f2565` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x7f2565` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7f2565` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x7f2568` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 161 | `0x7f2568` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7f2568` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x7f256b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 164 | `0x7f256b` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7f256b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x7f256e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 167 | `0x7f256e` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7f256e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x7f2571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x7f2574` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 171 | `0x7f2574` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7f2574` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x7f2577` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x7f2577` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x7f257a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 176 | `0x7f257a` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7f257a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x7f257d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x7f257d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x7f2580` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 181 | `0x7f2580` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7f2580` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x7f2583` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x7f2583` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x7f2586` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100001fc, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| 186 | `0x7f2586` | **CAST** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7f258c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 188 | `0x7f258c` | **INDIRECT** | `(ram, 0xc, 4)` | `(ram, 0xc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7f258c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x7f258c` | **CAST** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x7f2592` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 192 | `0x7f2592` | **COPY** | `(ram, 0xc, 4)` | `(ram, 0xc, 4)` | Direct copy/assignment of a value |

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
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_OR** | Bitwise OR |