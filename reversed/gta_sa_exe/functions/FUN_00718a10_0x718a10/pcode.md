# P-code Listing: `FUN_00718a10`

> **Function:** `FUN_00718a10` | **Entry:** `0x718a10` | **Total ops:** 275

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00728350` | `0x728350` | — | [method.md](../FUN_00728350_0x728350/method.md) | No |
| `FUN_00718770` | `0x718770` | — | [method.md](../FUN_00718770_0x718770/method.md) | No |
| `FUN_00728200` | `0x728200` | — | [method.md](../FUN_00728200_0x728200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| float10 | float10 | — |
| bool | bool | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718a17` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x718a22` | **CBRANCH** | `` | `(ram, 0x718e42, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x718a28` | **INT2FLOAT** | `(unique, 0x1000027c, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 3 | `0x718a2e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0x1000027c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 4 | `0x718a37` | **CBRANCH** | `` | `(ram, 0x718e42, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x718a41` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6 | `0x718a4c` | **CBRANCH** | `` | `(ram, 0x718e42, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x718a52` | **INT2FLOAT** | `(unique, 0x10000286, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 8 | `0x718a58` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0x10000286, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 9 | `0x718a61` | **CBRANCH** | `` | `(ram, 0x718e42, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x718a6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a54, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x718a6e` | **CBRANCH** | `` | `(ram, 0x718aee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x718a7a` | **FLOAT_ADD** | `(unique, 0x10000290, 4)` | `(ram, 0xc71ab0, 4), (ram, 0xc71ab0, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x718a84` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x718a88` | **FLOAT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x10000290, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x718a96` | **FLOAT_MULT** | `(unique, 0x100002a0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x41880000, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x718aa7` | **FLOAT_ADD** | `(unique, 0x100002a4, 4)` | `(unique, 0x100002a0, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x718abe` | **FLOAT_MULT** | `(unique, 0x100002b4, 4)` | `(ram, 0xc71ab0, 4), (const, 0x41980000, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x718ac4` | **FLOAT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x100002b4, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x718acc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 20 | `0x718acc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x718acc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x718acc` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x718acc` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x718acc` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x718acc` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x718acc` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x718acc` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x718acc` | **INDIRECT** | `(ram, 0xc71acc, 4)` | `(ram, 0xc71acc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x718acc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x718acc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002b8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x718acc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002a4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x718acc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000294, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x718ad9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x718ae5` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 35 | `0x718ae5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x718ae5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x718ae5` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x718ae5` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x718ae5` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x718ae5` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x718ae5` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x718ae5` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x718ae5` | **INDIRECT** | `(ram, 0xc71acc, 4)` | `(ram, 0xc71acc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x718ae5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x718ae5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x718ae5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x718ae5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x718aed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x718aed` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 50 | `0x718aed` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 51 | `0x718aed` | **COPY** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1)` | Direct copy/assignment of a value |
| 52 | `0x718aed` | **COPY** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4)` | Direct copy/assignment of a value |
| 53 | `0x718aed` | **COPY** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4)` | Direct copy/assignment of a value |
| 54 | `0x718aed` | **COPY** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1)` | Direct copy/assignment of a value |
| 55 | `0x718aed` | **COPY** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4)` | Direct copy/assignment of a value |
| 56 | `0x718aed` | **COPY** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1)` | Direct copy/assignment of a value |
| 57 | `0x718aed` | **COPY** | `(ram, 0xc71acc, 4)` | `(ram, 0xc71acc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x718aef` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 59 | `0x718af3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x718af5` | **COPY** | `(unique, 0x10000398, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x718afa` | **CBRANCH** | `` | `(ram, 0x718b01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x718afc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x718aff` | **CBRANCH** | `` | `(ram, 0x718b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x718aff` | **COPY** | `(unique, 0x100003be, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x718b01` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x718b03` | **COPY** | `(unique, 0x10000397, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x718b08` | **INT_AND** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x718b0c` | **MULTIEQUAL** | `(unique, 0x1000005c, 1)` | `(unique, 0x100003be, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x718b0c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x718b0c` | **MULTIEQUAL** | `(unique, 0x10000393, 1)` | `(unique, 0x10000398, 1), (unique, 0x10000397, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x718b11` | **CALL** | `(unique, 0x100003bf, 10)` | `(ram, 0x718770, 8), (stack, 0xc, 4)` | Direct function call |
| 72 | `0x718b11` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x718b11` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x718b11` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x718b11` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x718b11` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x718b11` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x718b11` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x718b11` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x718b11` | **INDIRECT** | `(ram, 0xc71acc, 4)` | `(ram, 0xc71acc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x718b11` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003bf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x718b16` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d000000, 4)` | P-code operation |
| 83 | `0x718b16` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x718b24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71ac9, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x718b26` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 86 | `0x718b2a` | **CBRANCH** | `` | `(ram, 0x718b33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x718b2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005c, 1), (const, 0xd0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x718b2f` | **CBRANCH** | `` | `(ram, 0x718b33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x718b31` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x718b33` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x1000005c, 1), (unique, 0x1000005c, 1), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x718b35` | **INT_RIGHT** | `(register, 0x4, 1)` | `(register, 0xc, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 92 | `0x718b3a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 93 | `0x718b3d` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0xc, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 94 | `0x718b3f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x718b47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 96 | `0x718b47` | **SUBPIECE** | `(register, 0x0, 2)` | `(ram, 0xc71acc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 97 | `0x718b4e` | **INT2FLOAT** | `(unique, 0x10000089, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 98 | `0x718b56` | **INT2FLOAT** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 99 | `0x718b5a` | **FLOAT_MULT** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000006f, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x718b64` | **CBRANCH** | `` | `(ram, 0x718c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x718b6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x718b6e` | **CBRANCH** | `` | `(ram, 0x718c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x718b74` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000089, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x718b7e` | **BOOL_NEGATE** | `(unique, 0x10000395, 1)` | `(unique, 0x10000393, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 105 | `0x718b84` | **CBRANCH** | `` | `(ram, 0x718e41, 1), (unique, 0x10000395, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x718b94` | **FLOAT_MULT** | `(unique, 0x100002d4, 4)` | `(ram, 0xc71aac, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x718ba1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x718ba5` | **FLOAT_MULT** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002d4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x718bad` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x718bb1` | **FLOAT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x100002d8, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x718bbf` | **FLOAT_MULT** | `(unique, 0x100002f0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x718bc5` | **FLOAT_MULT** | `(unique, 0x100002f4, 4)` | `(unique, 0x100002f0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x718bcb` | **FLOAT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x100002f4, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x718bd7` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000079, 4), (const, 0x3d800000, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x718be9` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0xa900, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x718bef` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000a5, 4), (unique, 0x1000006b, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x718bff` | **FLOAT_SUB** | `(unique, 0x100000b9, 4)` | `(unique, 0x10000099, 4), (const, 0x38d1b717, 4)` | Floating-point subtraction |
| | | | | | |
| 118 | `0x718c0d` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000a9, 4), (const, 0x38d1b717, 4)` | Floating-point subtraction |
| | | | | | |
| 119 | `0x718c20` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x718c2a` | **CALL** | `` | `(ram, 0x728200, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 121 | `0x718c2a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x718c2a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x718c2a` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x718c2a` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x718c2a` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x718c2a` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x718c2a` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x718c2a` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x718c2a` | **INDIRECT** | `(ram, 0xc71acc, 4)` | `(ram, 0xc71acc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x718c2a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x718c2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002f8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x718c2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002dc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x718c2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x718c2a` | **PTRSUB** | `(unique, 0x10000399, 4)` | `(const, 0x0, 4), (const, 0xc71ab4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x718c36` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 136 | `0x718c36` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 137 | `0x718c36` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 138 | `0x718c36` | **COPY** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1)` | Direct copy/assignment of a value |
| 139 | `0x718c36` | **COPY** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4)` | Direct copy/assignment of a value |
| 140 | `0x718c36` | **COPY** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4)` | Direct copy/assignment of a value |
| 141 | `0x718c36` | **COPY** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1)` | Direct copy/assignment of a value |
| 142 | `0x718c36` | **COPY** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4)` | Direct copy/assignment of a value |
| 143 | `0x718c36` | **COPY** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1)` | Direct copy/assignment of a value |
| 144 | `0x718c36` | **COPY** | `(ram, 0xc71acc, 4)` | `(ram, 0xc71acc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x718c37` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000089, 4), (const, 0x3da00000, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x718c41` | **BOOL_NEGATE** | `(unique, 0x10000396, 1)` | `(unique, 0x10000393, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 147 | `0x718c47` | **CBRANCH** | `` | `(ram, 0x718e41, 1), (unique, 0x10000396, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x718c57` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc71abc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 149 | `0x718c5d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x718c66` | **CBRANCH** | `` | `(ram, 0x718d8b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x718c6c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0xc0, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 152 | `0x718c75` | **FLOAT_MULT** | `(unique, 0x10000316, 4)` | `(ram, 0xc71aac, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x718c7f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x718c83` | **FLOAT_ADD** | `(unique, 0x1000031a, 4)` | `(unique, 0x10000316, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x718c91` | **CBRANCH** | `` | `(ram, 0x718d12, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x718c93` | **FLOAT_MULT** | `(unique, 0x1000032e, 4)` | `(ram, 0xc71ab0, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x718c9a` | **FLOAT_MULT** | `(unique, 0x10000332, 4)` | `(unique, 0x1000032e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x718ca0` | **FLOAT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x10000332, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 159 | `0x718cac` | **FLOAT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000081, 4), (const, 0x3da00000, 4)` | Floating-point addition |
| | | | | | |
| 160 | `0x718cb6` | **FLOAT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x1000006b, 4), (const, 0x3d800000, 4)` | Floating-point addition |
| | | | | | |
| 161 | `0x718cbc` | **FLOAT_SUB** | `(unique, 0x10000131, 4)` | `(unique, 0x1000012d, 4), (const, 0x3a83126f, 4)` | Floating-point subtraction |
| | | | | | |
| 162 | `0x718cce` | **FLOAT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x10000081, 4), (const, 0x3b09a027, 4)` | Floating-point addition |
| | | | | | |
| 163 | `0x718ce2` | **FLOAT_SUB** | `(unique, 0x10000111, 4)` | `(unique, 0x100000f9, 4), (const, 0x3c75c28f, 4)` | Floating-point subtraction |
| | | | | | |
| 164 | `0x718ce9` | **FLOAT_SUB** | `(unique, 0x10000119, 4)` | `(unique, 0x100000f9, 4), (const, 0x3c83126f, 4)` | Floating-point subtraction |
| | | | | | |
| 165 | `0x718cfb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x718d05` | **CALL** | `` | `(ram, 0x728200, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 167 | `0x718d05` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x718d05` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x718d05` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x718d05` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x718d05` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x718d05` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x718d05` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x718d05` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x718d05` | **INDIRECT** | `(ram, 0xc71acc, 4)` | `(ram, 0xc71acc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x718d05` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x718d05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000336, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x718d05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000031a, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x718d05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x718d05` | **PTRSUB** | `(unique, 0x1000039d, 4)` | `(const, 0x0, 4), (const, 0xc71ab4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x718d11` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 182 | `0x718d11` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 183 | `0x718d11` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 184 | `0x718d11` | **COPY** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1)` | Direct copy/assignment of a value |
| 185 | `0x718d11` | **COPY** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4)` | Direct copy/assignment of a value |
| 186 | `0x718d11` | **COPY** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4)` | Direct copy/assignment of a value |
| 187 | `0x718d11` | **COPY** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1)` | Direct copy/assignment of a value |
| 188 | `0x718d11` | **COPY** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4)` | Direct copy/assignment of a value |
| 189 | `0x718d11` | **COPY** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1)` | Direct copy/assignment of a value |
| 190 | `0x718d11` | **COPY** | `(ram, 0xc71acc, 4)` | `(ram, 0xc71acc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x718d12` | **FLOAT_MULT** | `(unique, 0x1000032a, 4)` | `(ram, 0xc71ab0, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x718d18` | **FLOAT_MULT** | `(unique, 0x10000346, 4)` | `(unique, 0x1000032a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 193 | `0x718d1e` | **FLOAT_ADD** | `(unique, 0x1000034a, 4)` | `(unique, 0x10000346, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 194 | `0x718d2a` | **FLOAT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x10000081, 4), (const, 0x3da00000, 4)` | Floating-point addition |
| | | | | | |
| 195 | `0x718d30` | **FLOAT_SUB** | `(unique, 0x10000179, 4)` | `(unique, 0x10000175, 4), (const, 0x3b09a027, 4)` | Floating-point subtraction |
| | | | | | |
| 196 | `0x718d42` | **FLOAT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x1000006b, 4), (const, 0x3d800000, 4)` | Floating-point addition |
| | | | | | |
| 197 | `0x718d49` | **FLOAT_SUB** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (const, 0x3a83126f, 4)` | Floating-point subtraction |
| | | | | | |
| 198 | `0x718d5c` | **FLOAT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x10000081, 4), (const, 0x3b09a027, 4)` | Floating-point addition |
| | | | | | |
| 199 | `0x718d74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x718d7e` | **CALL** | `` | `(ram, 0x728200, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 201 | `0x718d7e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x718d7e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x718d7e` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x718d7e` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x718d7e` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x718d7e` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x718d7e` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x718d7e` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x718d7e` | **INDIRECT** | `(ram, 0xc71acc, 4)` | `(ram, 0xc71acc, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x718d7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x718d7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000034a, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x718d7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000031a, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x718d7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x718d7e` | **PTRSUB** | `(unique, 0x100003a1, 4)` | `(const, 0x0, 4), (const, 0xc71ab4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x718d8a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 216 | `0x718d8a` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 217 | `0x718d8a` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 218 | `0x718d8a` | **COPY** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1)` | Direct copy/assignment of a value |
| 219 | `0x718d8a` | **COPY** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4)` | Direct copy/assignment of a value |
| 220 | `0x718d8a` | **COPY** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4)` | Direct copy/assignment of a value |
| 221 | `0x718d8a` | **COPY** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1)` | Direct copy/assignment of a value |
| 222 | `0x718d8a` | **COPY** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4)` | Direct copy/assignment of a value |
| 223 | `0x718d8a` | **COPY** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1)` | Direct copy/assignment of a value |
| 224 | `0x718d8a` | **COPY** | `(ram, 0xc71acc, 4)` | `(ram, 0xc71acc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x718d90` | **FLOAT_ADD** | `(unique, 0x100001d5, 4)` | `(stack, 0x8, 4), (const, 0x3c75c28f, 4)` | Floating-point addition |
| | | | | | |
| 226 | `0x718d96` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x718da4` | **FLOAT_MULT** | `(unique, 0x1000035f, 4)` | `(ram, 0xc71aac, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x718daa` | **FLOAT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x1000035f, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x718db8` | **FLOAT_MULT** | `(unique, 0x10000373, 4)` | `(ram, 0xc71ab0, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x718dbe` | **FLOAT_MULT** | `(unique, 0x10000377, 4)` | `(unique, 0x10000373, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x718dc4` | **FLOAT_ADD** | `(unique, 0x1000037b, 4)` | `(unique, 0x10000377, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 232 | `0x718dc8` | **FLOAT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x1000037b, 4), (const, 0x3c75c28f, 4)` | Floating-point addition |
| | | | | | |
| 233 | `0x718dd6` | **FLOAT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x10000081, 4), (const, 0x3da00000, 4)` | Floating-point addition |
| | | | | | |
| 234 | `0x718de0` | **FLOAT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x1000006b, 4), (const, 0x3d800000, 4)` | Floating-point addition |
| | | | | | |
| 235 | `0x718de6` | **FLOAT_SUB** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000219, 4), (const, 0x3a83126f, 4)` | Floating-point subtraction |
| | | | | | |
| 236 | `0x718dfa` | **FLOAT_SUB** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001e5, 4), (const, 0x3b09a027, 4)` | Floating-point subtraction |
| | | | | | |
| 237 | `0x718dfc` | **FLOAT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x100001f5, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| | | | | | |
| 238 | `0x718e07` | **FLOAT_SUB** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001e5, 4), (const, 0x3c1374bc, 4)` | Floating-point subtraction |
| | | | | | |
| 239 | `0x718e1a` | **FLOAT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x10000081, 4), (const, 0x3c463f14, 4)` | Floating-point addition |
| | | | | | |
| 240 | `0x718e29` | **FLOAT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000081, 4), (const, 0x3a102de0, 4)` | Floating-point addition |
| | | | | | |
| 241 | `0x718e39` | **CALL** | `` | `(ram, 0x728200, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 242 | `0x718e39` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x718e39` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x718e39` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x718e39` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x718e39` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x718e39` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x718e39` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x718e39` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x718e39` | **INDIRECT** | `(ram, 0xc71acc, 4)` | `(ram, 0xc71acc, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x718e39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x718e39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000037f, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x718e39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000363, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x718e39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001d5, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x718e39` | **PTRSUB** | `(unique, 0x100003a5, 4)` | `(const, 0x0, 4), (const, 0xc71ab4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x718e42` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x718e42` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x718e42` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1), (ram, 0xc71a54, 1...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x718e42` | **MULTIEQUAL** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (ram, 0xc71aac, 4), (ram, 0xc71aac, 4...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x718e42` | **MULTIEQUAL** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (ram, 0xc71ab0, 4), (ram, 0xc71ab0, 4...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x718e42` | **MULTIEQUAL** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (ram, 0xc71ab7, 1), (ram, 0xc71ab7, 1...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x718e42` | **MULTIEQUAL** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (ram, 0xc71abc, 4), (ram, 0xc71abc, 4...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x718e42` | **MULTIEQUAL** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (ram, 0xc71ac9, 1), (ram, 0xc71ac9, 1...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x718e42` | **MULTIEQUAL** | `(ram, 0xc71acc, 4)` | `(ram, 0xc71acc, 4), (ram, 0xc71acc, 4), (ram, 0xc71acc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x718e45` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 266 | `0x718e45` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 267 | `0x718e45` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 268 | `0x718e45` | **COPY** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1)` | Direct copy/assignment of a value |
| 269 | `0x718e45` | **COPY** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4)` | Direct copy/assignment of a value |
| 270 | `0x718e45` | **COPY** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4)` | Direct copy/assignment of a value |
| 271 | `0x718e45` | **COPY** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1)` | Direct copy/assignment of a value |
| 272 | `0x718e45` | **COPY** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4)` | Direct copy/assignment of a value |
| 273 | `0x718e45` | **COPY** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1)` | Direct copy/assignment of a value |
| 274 | `0x718e45` | **COPY** | `(ram, 0xc71acc, 4)` | `(ram, 0xc71acc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LESS** | Unsigned integer less-than (<) |