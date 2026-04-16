# P-code Listing: `FUN_00616e30`

> **Function:** `FUN_00616e30` | **Entry:** `0x616e30` | **Total ops:** 197

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ec220` | `0x7ec220` | — | [method.md](../FUN_007ec220_0x7ec220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x616e37` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x616e45` | **CBRANCH** | `` | `(ram, 0x616e6a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x616e47` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x616e47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x616e47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x616e4a` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x616e4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x616e4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x616e4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 9 | `0x616e51` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x616e51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x616e51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x616e54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x616e54` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x616e57` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 15 | `0x616e57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x616e57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x616e5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 18 | `0x616e5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x616e5d` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 20 | `0x616e5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x616e5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x616e60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 23 | `0x616e60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x616e67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x616e76` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 26 | `0x616e79` | **CBRANCH** | `` | `(ram, 0x617040, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x616e7f` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 28 | `0x616e7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x616e7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x616e82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x616e88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x616e88` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x616e8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x616e8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x616e96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x616e96` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x616e99` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 38 | `0x616e99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x616e9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x616ea2` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x616ea2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x616ea2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x616ea9` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 44 | `0x616ea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x616ea9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x616eb0` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 47 | `0x616eb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x616eb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x616eb3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x616ebc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x616ec5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x616eca` | **CALL** | `` | `(ram, 0x7ec220, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 53 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x616eca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x616eca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x616eca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x616eca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x616eca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x616ed3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than |
| 72 | `0x616ed3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 73 | `0x616ede` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x616ee1` | **CBRANCH** | `` | `(ram, 0x616f08, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x616ee3` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 76 | `0x616ee3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x616ee3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x616eea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| | | | | | |
| 79 | `0x616ef0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 80 | `0x616ef0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x616ef7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 82 | `0x616ef7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x616efe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 84 | `0x616efe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x616f05` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 86 | `0x616f0e` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x4, 4)` | Test whether floating-point value is NaN |
| 87 | `0x616f0e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0x4, 4)` | Floating-point less-than |
| 88 | `0x616f0e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x4, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 89 | `0x616f14` | **INT_NOTEQUAL** | `(unique, 0x10000265, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x616f17` | **CBRANCH** | `` | `(ram, 0x616f3e, 1), (unique, 0x10000279, 1)` | Conditional branch based on boolean condition |
| 91 | `0x616f17` | **BOOL_AND** | `(unique, 0x10000279, 1)` | `(unique, 0x1000027a, 1), (unique, 0x10000265, 1)` | Boolean AND |
| 92 | `0x616f17` | **BOOL_NEGATE** | `(unique, 0x1000027a, 1)` | `(unique, 0x52c00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 93 | `0x616f19` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 94 | `0x616f19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x616f19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x616f20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| | | | | | |
| 97 | `0x616f26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 98 | `0x616f26` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x616f2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 100 | `0x616f2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x616f34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 102 | `0x616f34` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x616f3b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 104 | `0x616f48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x616f4a` | **FLOAT_SUB** | `(unique, 0x1000004d, 4)` | `(const, 0x3f800000, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 106 | `0x616f52` | **CBRANCH** | `` | `(ram, 0x616fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x616f5a` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0x1000004d, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x616f60` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x1000005d, 4), (unique, 0x1000005d, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x616f68` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x10000069, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x616f6a` | **FLOAT_SUB** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000b5, 4), (const, 0x32d72f34, 4)` | Floating-point subtraction |
| | | | | | |
| 111 | `0x616f70` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000d9, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x616f72` | **FLOAT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000b9, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x616f78` | **FLOAT_MULT** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000d1, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x616f7a` | **FLOAT_SUB** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000bd, 4), (const, 0x39500d01, 4)` | Floating-point subtraction |
| | | | | | |
| 115 | `0x616f80` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000c9, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x616f82` | **FLOAT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000c1, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x616f88` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000e5, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x616f8a` | **FLOAT_SUB** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000ad, 4), (const, 0x3e2aaaab, 4)` | Floating-point subtraction |
| | | | | | |
| 119 | `0x616f92` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0x10000069, 4), (unique, 0x1000005d, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x616f94` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x10000071, 4), (unique, 0x100000a5, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x616f96` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x10000099, 4), (unique, 0x1000005d, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x616f9c` | **FLOAT_MULT** | `(unique, 0x1000021d, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x616fa2` | **FLOAT_MULT** | `(unique, 0x10000211, 4)` | `(unique, 0x1000021d, 4), (unique, 0x1000021d, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x616faa` | **FLOAT_MULT** | `(unique, 0x100001e5, 4)` | `(unique, 0x10000211, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x616fac` | **FLOAT_SUB** | `(unique, 0x10000205, 4)` | `(unique, 0x100001e5, 4), (const, 0x32d72f34, 4)` | Floating-point subtraction |
| | | | | | |
| 126 | `0x616fb2` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(unique, 0x10000205, 4), (unique, 0x10000211, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x616fb4` | **FLOAT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001e9, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x616fba` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001fd, 4), (unique, 0x10000211, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x616fbc` | **FLOAT_SUB** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001ed, 4), (const, 0x39500d01, 4)` | Floating-point subtraction |
| | | | | | |
| 130 | `0x616fc2` | **FLOAT_MULT** | `(unique, 0x100001f1, 4)` | `(unique, 0x100001f5, 4), (unique, 0x10000211, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x616fc4` | **FLOAT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x100001f1, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x616fca` | **FLOAT_MULT** | `(unique, 0x100001dd, 4)` | `(unique, 0x10000229, 4), (unique, 0x10000211, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x616fcc` | **FLOAT_SUB** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001dd, 4), (const, 0x3e2aaaab, 4)` | Floating-point subtraction |
| | | | | | |
| 134 | `0x616fd4` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x10000211, 4), (unique, 0x1000021d, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x616fd6` | **FLOAT_MULT** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001d5, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x616fd8` | **FLOAT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001c9, 4), (unique, 0x1000021d, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x616fda` | **MULTIEQUAL** | `(unique, 0x10000055, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x616fda` | **MULTIEQUAL** | `(unique, 0x100001b1, 4)` | `(stack, 0x4, 4), (unique, 0x100001b9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x616fde` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 140 | `0x616fde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x616fde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x616fe1` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000055, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x616fe3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| | | | | | |
| 144 | `0x616fe9` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 145 | `0x616fe9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x616fe9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x616fec` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000055, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x616fee` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 149 | `0x616fee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 150 | `0x616fee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x616ff5` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 152 | `0x616ff5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x616ff5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x616ff8` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000055, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x616ffa` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 156 | `0x616ffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 157 | `0x616ffa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x617001` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 159 | `0x617001` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x617001` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x617004` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100001b1, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x617006` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 163 | `0x617006` | **FLOAT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 164 | `0x617008` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| | | | | | |
| 165 | `0x61700a` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 166 | `0x61700a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x61700a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x617011` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100001b1, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x617013` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x617013` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x617013` | **FLOAT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x10000171, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 172 | `0x617013` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x617016` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 174 | `0x617016` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 175 | `0x617016` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x617019` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 177 | `0x617019` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x617019` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x617020` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100001b1, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x617022` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 181 | `0x617022` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x617022` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 183 | `0x617022` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x617025` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 185 | `0x617025` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 186 | `0x617025` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x617028` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 188 | `0x617028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x617028` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x61702f` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100001b1, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x617035` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000055, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x617037` | **FLOAT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000139, 4), (unique, 0x10000149, 4)` | Floating-point addition |
| | | | | | |
| 193 | `0x617039` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 194 | `0x617039` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 195 | `0x617039` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x617044` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |