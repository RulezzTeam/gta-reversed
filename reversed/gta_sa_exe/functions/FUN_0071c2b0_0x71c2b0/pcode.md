_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0071c2b0`

> **Function:** `FUN_0071c2b0` | **Entry:** `0x71c2b0` | **Total ops:** 784

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0055e790` | `0x55e790` | — | [method.md](../FUN_0055e790_0x55e790/method.md) | No |
| `FUN_00418580` | `0x418580` | — | [method.md](../FUN_00418580_0x418580/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00506ee0` | `0x506ee0` | — | [method.md](../FUN_00506ee0_0x506ee0/method.md) | No |
| `thunk_FUN_00403985` | `0x71b620` | — | [method.md](../thunk_FUN_00403985_0x71b620/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float[18] | float[18 | — |
| float[6] | float[6 | — |
| short * | short | — |
| int | int | — |
| ushort * | ushort | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71c2c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| | | | | | |
| 1 | `0x71c2c8` | **INT_ADD** | `(unique, 0x10000b23, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 2 | `0x71c2c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x71c2c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x71c2cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x71c2d1` | **CBRANCH** | `` | `(ram, 0x71cb5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x71c2d7` | **INT_ADD** | `(unique, 0x10000b27, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x71c2d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x71c2d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x71c2df` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 10 | `0x71c2df` | **CBRANCH** | `` | `(ram, 0x71cb5a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x71c2e7` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x71c2ec` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x71c2f4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 14 | `0x71c2f4` | **CBRANCH** | `` | `(ram, 0x71cb5a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x71c2fa` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x71c300` | **INT_ADD** | `(unique, 0x10000b2b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x71c300` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x71c300` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x71c300` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x71c300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x71c300` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x71c303` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 23 | `0x71c303` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 24 | `0x71c303` | **INT_ADD** | `(unique, 0x10000b2f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 25 | `0x71c303` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 26 | `0x71c303` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000b2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x71c30e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e790, 8), (unique, 0x17000, 1)` | Direct function call |
| | | | | | |
| 28 | `0x71c313` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x71c315` | **CBRANCH** | `` | `(ram, 0x71c32b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x71c315` | **COPY** | `(unique, 0x10000b1b, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x71c317` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x71c319` | **CBRANCH** | `` | `(ram, 0x71c33f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x71c31b` | **INT_ADD** | `(unique, 0x10000c03, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 34 | `0x71c31b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x71c31b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x71c31e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x71c325` | **INT_ADD** | `(unique, 0x10000c07, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4)` | Integer addition |
| 38 | `0x71c325` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000c07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x71c327` | **COPY** | `(unique, 0x10000b1f, 4)` | `(unique, 0x10000c0b, 4)` | Direct copy/assignment of a value |
| 40 | `0x71c327` | **CAST** | `(unique, 0x10000c0b, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x71c32b` | **INT_ADD** | `(unique, 0x10000c0f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x71c32b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x71c32b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x71c32b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x71c32b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000b1b, 4), (unique, 0x10000b1f, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x71c32b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x71c32f` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 48 | `0x71c332` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 49 | `0x71c332` | **CBRANCH** | `` | `(ram, 0x71c300, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x71c33e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 51 | `0x71c33f` | **INT_ADD** | `(unique, 0x10000b33, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 52 | `0x71c33f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x71c33f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x71c342` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 55 | `0x71c342` | **INT_ADD** | `(unique, 0x10000b37, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 56 | `0x71c342` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x71c345` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x71c347` | **CBRANCH** | `` | `(ram, 0x71cb5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x71c352` | **CALL** | `` | `(ram, 0x418580, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 60 | `0x71c357` | **INT_ADD** | `(unique, 0x10000b3b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 61 | `0x71c357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x71c357` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x71c35d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x71c35f` | **CBRANCH** | `` | `(ram, 0x71cb5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x71c365` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff44, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x71c365` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 67 | `0x71c36d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 68 | `0x71c36d` | **INT_ADD** | `(unique, 0x10000b3f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 69 | `0x71c36d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 70 | `0x71c36d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x71c36d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x71c371` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 73 | `0x71c371` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 74 | `0x71c378` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x71c380` | **INT2FLOAT** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 76 | `0x71c384` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000008e, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x71c391` | **INT_ADD** | `(unique, 0x10000b43, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 78 | `0x71c391` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x71c391` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x71c391` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x71c399` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x71c39d` | **INT2FLOAT** | `(unique, 0x1000009a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 83 | `0x71c3a1` | **FLOAT_MULT** | `(unique, 0x10000096, 4)` | `(unique, 0x1000009a, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x71c3ae` | **INT_ADD** | `(unique, 0x10000b47, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 85 | `0x71c3ae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x71c3ae` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x71c3ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x71c3b6` | **INT_ADD** | `(unique, 0x10000b4b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 89 | `0x71c3b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x71c3b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x71c3ba` | **INT2FLOAT** | `(unique, 0x100000ae, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 92 | `0x71c3bf` | **FLOAT_MULT** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000ae, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x71c3cc` | **CALL** | `(unique, 0x10000b4f, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 94 | `0x71c3cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000008a, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x71c3cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000096, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x71c3cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000aa, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x71c3cc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x71c3d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x71c3da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x71c3da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x71c3e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x71c3e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x71c3e7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x71c3f5` | **INT_ADD** | `(unique, 0x10000b53, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 105 | `0x71c3f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x71c3f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x71c3fa` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x71c402` | **CALL** | `(unique, 0x10000b57, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 109 | `0x71c402` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x71c402` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x71c402` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x71c402` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x71c407` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x71c40d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x71c40d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x71c414` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x71c414` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x71c422` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 119 | `0x71c422` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x71c422` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x71c422` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x71c427` | **INT_ADD** | `(unique, 0x10000b5b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 123 | `0x71c427` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x71c427` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x71c42a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 126 | `0x71c42e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x71c436` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x71c43e` | **CALL** | `(unique, 0x10000b5f, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 129 | `0x71c43e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x71c43e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x71c43e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x71c43e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x71c443` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x71c449` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x71c449` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x71c450` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x71c450` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x71c45e` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 139 | `0x71c45e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x71c45e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x71c45e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x71c463` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 143 | `0x71c463` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 144 | `0x71c466` | **INT_ADD** | `(unique, 0x10000b63, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 145 | `0x71c466` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x71c466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x71c46c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 148 | `0x71c46c` | **INT_ADD** | `(unique, 0x10000b67, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 149 | `0x71c46c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x71c46f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 151 | `0x71c46f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 152 | `0x71c476` | **INT2FLOAT** | `(unique, 0x100000ea, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 153 | `0x71c47a` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000ea, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x71c484` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x71c484` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 156 | `0x71c484` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x71c48c` | **INT2FLOAT** | `(unique, 0x100000f6, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 158 | `0x71c490` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000f6, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x71c49a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x71c49a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 161 | `0x71c49a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x71c4a2` | **INT2FLOAT** | `(unique, 0x10000102, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 163 | `0x71c4a6` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0x10000102, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x71c4b0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x71c4b0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 166 | `0x71c4b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x71c4b4` | **INT_ADD** | `(unique, 0x10000b6b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 168 | `0x71c4b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x71c4b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x71c4ba` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 171 | `0x71c4ba` | **INT_ADD** | `(unique, 0x10000b6f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 172 | `0x71c4ba` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x71c4bd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 174 | `0x71c4bd` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 175 | `0x71c4c4` | **INT2FLOAT** | `(unique, 0x10000112, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 176 | `0x71c4c8` | **FLOAT_MULT** | `(unique, 0x1000010e, 4)` | `(unique, 0x10000112, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x71c4d2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x71c4d2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 179 | `0x71c4d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x71c4da` | **INT2FLOAT** | `(unique, 0x1000011e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 181 | `0x71c4de` | **FLOAT_MULT** | `(unique, 0x1000011a, 4)` | `(unique, 0x1000011e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x71c4e8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x71c4e8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 184 | `0x71c4e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x71c4f0` | **INT2FLOAT** | `(unique, 0x1000012a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 186 | `0x71c4f4` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(unique, 0x1000012a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x71c4fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x71c4fe` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 189 | `0x71c4fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x71c502` | **INT_ADD** | `(unique, 0x10000b73, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 191 | `0x71c502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x71c502` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x71c508` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 194 | `0x71c508` | **INT_ADD** | `(unique, 0x10000b77, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 195 | `0x71c508` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x71c50b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 197 | `0x71c50b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 198 | `0x71c512` | **INT2FLOAT** | `(unique, 0x1000013a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 199 | `0x71c516` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x1000013a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x71c520` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x71c520` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x71c520` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x71c528` | **INT2FLOAT** | `(unique, 0x10000146, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 204 | `0x71c52c` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0x10000146, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x71c536` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x71c536` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 207 | `0x71c536` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x71c53e` | **INT2FLOAT** | `(unique, 0x10000152, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 209 | `0x71c542` | **FLOAT_MULT** | `(unique, 0x1000014e, 4)` | `(unique, 0x10000152, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x71c54c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 211 | `0x71c54c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 212 | `0x71c550` | **INT_ADD** | `(unique, 0x10000b7b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x71c550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x71c550` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x71c556` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 216 | `0x71c556` | **INT_ADD** | `(unique, 0x10000b7f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 217 | `0x71c556` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x71c559` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 219 | `0x71c559` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 220 | `0x71c560` | **INT2FLOAT** | `(unique, 0x10000162, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 221 | `0x71c564` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000162, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x71c56e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x71c56e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 224 | `0x71c56e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x71c576` | **INT2FLOAT** | `(unique, 0x1000016e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 226 | `0x71c57a` | **FLOAT_MULT** | `(unique, 0x1000016a, 4)` | `(unique, 0x1000016e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x71c584` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x71c584` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 229 | `0x71c584` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x71c58c` | **INT2FLOAT** | `(unique, 0x1000017a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 231 | `0x71c590` | **FLOAT_MULT** | `(unique, 0x10000176, 4)` | `(unique, 0x1000017a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x71c59a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x71c59a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 234 | `0x71c59a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x71c59e` | **INT_ADD** | `(unique, 0x10000b83, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 236 | `0x71c59e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x71c59e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x71c5a4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 239 | `0x71c5a4` | **INT_ADD** | `(unique, 0x10000b87, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 240 | `0x71c5a4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x71c5a7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 242 | `0x71c5a7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 243 | `0x71c5ae` | **INT2FLOAT** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 244 | `0x71c5b2` | **FLOAT_MULT** | `(unique, 0x10000186, 4)` | `(unique, 0x1000018a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x71c5bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x71c5bc` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 247 | `0x71c5bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x71c5c4` | **INT2FLOAT** | `(unique, 0x10000196, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 249 | `0x71c5c8` | **FLOAT_MULT** | `(unique, 0x10000192, 4)` | `(unique, 0x10000196, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x71c5d2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x71c5d2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 252 | `0x71c5d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x71c5da` | **INT2FLOAT** | `(unique, 0x100001a2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 254 | `0x71c5de` | **FLOAT_MULT** | `(unique, 0x1000019e, 4)` | `(unique, 0x100001a2, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x71c5e8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x71c5e8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 257 | `0x71c5e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x71c5ec` | **INT_ADD** | `(unique, 0x10000b8b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 259 | `0x71c5ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x71c5ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x71c5f2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 262 | `0x71c5f2` | **INT_ADD** | `(unique, 0x10000b8f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 263 | `0x71c5f2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x71c5f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 265 | `0x71c5f5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 266 | `0x71c5fc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x71c601` | **INT2FLOAT** | `(unique, 0x100001b6, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 268 | `0x71c605` | **FLOAT_MULT** | `(unique, 0x100001b2, 4)` | `(unique, 0x100001b6, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x71c60f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x71c60f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 271 | `0x71c60f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x71c617` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x71c61b` | **INT2FLOAT** | `(unique, 0x100001c2, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 274 | `0x71c61f` | **FLOAT_MULT** | `(unique, 0x100001be, 4)` | `(unique, 0x100001c2, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x71c629` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x71c629` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 277 | `0x71c629` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x71c631` | **INT_ADD** | `(unique, 0x10000b93, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 279 | `0x71c631` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x71c631` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x71c635` | **INT2FLOAT** | `(unique, 0x100001d6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 282 | `0x71c63a` | **FLOAT_MULT** | `(unique, 0x100001d2, 4)` | `(unique, 0x100001d6, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 283 | `0x71c647` | **CALL** | `(unique, 0x10000b97, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 284 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100000e6, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000f2, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100000fe, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000010e, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000011a, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000126, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000136, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000142, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000014e, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000015e, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000016a, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000176, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000186, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000192, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000019e, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100001b2, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100001be, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001d2, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x71c647` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x71c647` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x71c647` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x71c64c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 307 | `0x71c652` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x71c652` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x71c659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x71c659` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x71c65c` | **PTRSUB** | `(unique, 0x100009d7, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 312 | `0x71c65c` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100009d7, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x71c664` | **INT_ADD** | `(unique, 0x10000b9b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 314 | `0x71c664` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x71c664` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x71c669` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x71c671` | **CALL** | `(unique, 0x10000b9f, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 318 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x17200, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x71c671` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x71c671` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x71c671` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x71c676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 341 | `0x71c67c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x71c67c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x71c683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x71c683` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x71c686` | **PTRSUB** | `(unique, 0x100009df, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 346 | `0x71c686` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100009df, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x71c68e` | **INT_ADD** | `(unique, 0x10000ba3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 348 | `0x71c68e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x71c68e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x71c693` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 351 | `0x71c69b` | **CALL** | `(unique, 0x10000ba7, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 352 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x71c69b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x71c69b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x71c69b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ba7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x71c6a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 375 | `0x71c6a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x71c6a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x71c6ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x71c6ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x71c6b0` | **PTRSUB** | `(unique, 0x100009e7, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 380 | `0x71c6b0` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100009e7, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x71c6b8` | **INT_ADD** | `(unique, 0x10000bab, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 382 | `0x71c6b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x71c6b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x71c6bd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 385 | `0x71c6c5` | **CALL** | `(unique, 0x10000baf, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 386 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x71c6c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x71c6c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x71c6c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000baf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x71c6ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 409 | `0x71c6d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x71c6d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x71c6dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x71c6dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x71c6e0` | **PTRSUB** | `(unique, 0x100009ef, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 414 | `0x71c6e0` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x100009ef, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x71c6ee` | **INT_ADD** | `(unique, 0x10000bb3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 416 | `0x71c6ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x71c6ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x71c6f3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 419 | `0x71c6fb` | **CALL** | `(unique, 0x10000bb7, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 420 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x71c6fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x71c6fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x71c6fb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000bb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x71c700` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 443 | `0x71c709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x71c709` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 445 | `0x71c713` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x71c713` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 447 | `0x71c716` | **PTRSUB** | `(unique, 0x100009f7, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 448 | `0x71c716` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x100009f7, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x71c724` | **INT_ADD** | `(unique, 0x10000bbb, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 450 | `0x71c724` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x71c724` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x71c729` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 453 | `0x71c731` | **CALL** | `(unique, 0x10000bbf, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 454 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x71c731` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x71c731` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x71c731` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000bbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x71c73a` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| | | | | | |
| 477 | `0x71c73e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 478 | `0x71c744` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x71c74b` | **FLOAT_MULT** | `(unique, 0x10000372, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 480 | `0x71c752` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x71c752` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x71c755` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x71c75c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x71c75c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x71c75f` | **FLOAT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000372, 4), (unique, 0x10000232, 4)` | Floating-point addition |
| | | | | | |
| 486 | `0x71c768` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x71c76c` | **FLOAT_MULT** | `(unique, 0x10000366, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| | | | | | |
| 488 | `0x71c770` | **FLOAT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x10000366, 4), (unique, 0x1000023a, 4)` | Floating-point addition |
| | | | | | |
| 489 | `0x71c772` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000246, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x71c77d` | **FLOAT_MULT** | `(unique, 0x10000386, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| | | | | | |
| 491 | `0x71c785` | **FLOAT_MULT** | `(unique, 0x100003ae, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 492 | `0x71c789` | **FLOAT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x100003ae, 4), (unique, 0x10000386, 4)` | Floating-point addition |
| | | | | | |
| 493 | `0x71c78f` | **FLOAT_MULT** | `(unique, 0x100003a2, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| | | | | | |
| 494 | `0x71c793` | **FLOAT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x100003a2, 4), (unique, 0x1000038e, 4)` | Floating-point addition |
| | | | | | |
| 495 | `0x71c795` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000039a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x71c79d` | **FLOAT_MULT** | `(unique, 0x100003c2, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 497 | `0x71c7a5` | **FLOAT_MULT** | `(unique, 0x100003ea, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 498 | `0x71c7a9` | **FLOAT_ADD** | `(unique, 0x100003ca, 4)` | `(unique, 0x100003ea, 4), (unique, 0x100003c2, 4)` | Floating-point addition |
| | | | | | |
| 499 | `0x71c7af` | **FLOAT_MULT** | `(unique, 0x100003de, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 500 | `0x71c7b3` | **FLOAT_ADD** | `(unique, 0x100003d6, 4)` | `(unique, 0x100003de, 4), (unique, 0x100003ca, 4)` | Floating-point addition |
| | | | | | |
| 501 | `0x71c7b5` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100003d6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x71c7c0` | **FLOAT_MULT** | `(unique, 0x100003fe, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 503 | `0x71c7c8` | **FLOAT_MULT** | `(unique, 0x10000426, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 504 | `0x71c7cc` | **FLOAT_ADD** | `(unique, 0x10000406, 4)` | `(unique, 0x10000426, 4), (unique, 0x100003fe, 4)` | Floating-point addition |
| | | | | | |
| 505 | `0x71c7d2` | **FLOAT_MULT** | `(unique, 0x1000041a, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 506 | `0x71c7d6` | **FLOAT_ADD** | `(unique, 0x10000412, 4)` | `(unique, 0x1000041a, 4), (unique, 0x10000406, 4)` | Floating-point addition |
| | | | | | |
| 507 | `0x71c7d8` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000412, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x71c7e0` | **FLOAT_MULT** | `(unique, 0x1000043a, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 509 | `0x71c7e8` | **FLOAT_MULT** | `(unique, 0x10000462, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 510 | `0x71c7ec` | **FLOAT_ADD** | `(unique, 0x10000442, 4)` | `(unique, 0x10000462, 4), (unique, 0x1000043a, 4)` | Floating-point addition |
| | | | | | |
| 511 | `0x71c7f2` | **FLOAT_MULT** | `(unique, 0x10000456, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 512 | `0x71c7f6` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x71c7f8` | **COPY** | `(register, 0x8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x71c7fd` | **FLOAT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0x10000456, 4), (unique, 0x10000442, 4)` | Floating-point addition |
| | | | | | |
| 515 | `0x71c7ff` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000044e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x71c80a` | **FLOAT_MULT** | `(unique, 0x10000476, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 517 | `0x71c812` | **FLOAT_MULT** | `(unique, 0x1000049e, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 518 | `0x71c816` | **FLOAT_ADD** | `(unique, 0x1000047e, 4)` | `(unique, 0x1000049e, 4), (unique, 0x10000476, 4)` | Floating-point addition |
| | | | | | |
| 519 | `0x71c81c` | **FLOAT_MULT** | `(unique, 0x10000492, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 520 | `0x71c820` | **FLOAT_ADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x10000492, 4), (unique, 0x1000047e, 4)` | Floating-point addition |
| | | | | | |
| 521 | `0x71c822` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000048a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x71c82d` | **FLOAT_MULT** | `(unique, 0x100004b2, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 523 | `0x71c835` | **FLOAT_MULT** | `(unique, 0x100004da, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 524 | `0x71c839` | **FLOAT_ADD** | `(unique, 0x100004ba, 4)` | `(unique, 0x100004da, 4), (unique, 0x100004b2, 4)` | Floating-point addition |
| | | | | | |
| 525 | `0x71c83f` | **FLOAT_MULT** | `(unique, 0x100004ce, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 526 | `0x71c843` | **FLOAT_ADD** | `(unique, 0x100004c6, 4)` | `(unique, 0x100004ce, 4), (unique, 0x100004ba, 4)` | Floating-point addition |
| | | | | | |
| 527 | `0x71c845` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100004c6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x71c850` | **FLOAT_MULT** | `(unique, 0x100004ee, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 529 | `0x71c858` | **FLOAT_MULT** | `(unique, 0x10000516, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 530 | `0x71c85c` | **FLOAT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x10000516, 4), (unique, 0x100004ee, 4)` | Floating-point addition |
| | | | | | |
| 531 | `0x71c862` | **FLOAT_MULT** | `(unique, 0x1000050a, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 532 | `0x71c866` | **FLOAT_ADD** | `(unique, 0x10000502, 4)` | `(unique, 0x1000050a, 4), (unique, 0x100004f6, 4)` | Floating-point addition |
| | | | | | |
| 533 | `0x71c868` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000502, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x71c873` | **FLOAT_MULT** | `(unique, 0x1000052a, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 535 | `0x71c87b` | **FLOAT_MULT** | `(unique, 0x10000552, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 536 | `0x71c87f` | **FLOAT_ADD** | `(unique, 0x10000532, 4)` | `(unique, 0x10000552, 4), (unique, 0x1000052a, 4)` | Floating-point addition |
| | | | | | |
| 537 | `0x71c885` | **FLOAT_MULT** | `(unique, 0x10000546, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 538 | `0x71c889` | **FLOAT_ADD** | `(unique, 0x1000053e, 4)` | `(unique, 0x10000546, 4), (unique, 0x10000532, 4)` | Floating-point addition |
| | | | | | |
| 539 | `0x71c88b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000053e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x71c896` | **FLOAT_MULT** | `(unique, 0x10000566, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 541 | `0x71c89e` | **FLOAT_MULT** | `(unique, 0x1000058e, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 542 | `0x71c8a2` | **FLOAT_ADD** | `(unique, 0x1000056e, 4)` | `(unique, 0x1000058e, 4), (unique, 0x10000566, 4)` | Floating-point addition |
| | | | | | |
| 543 | `0x71c8a8` | **FLOAT_MULT** | `(unique, 0x10000582, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 544 | `0x71c8ac` | **FLOAT_ADD** | `(unique, 0x1000057a, 4)` | `(unique, 0x10000582, 4), (unique, 0x1000056e, 4)` | Floating-point addition |
| | | | | | |
| 545 | `0x71c8ae` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000057a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x71c8b9` | **FLOAT_MULT** | `(unique, 0x100005a2, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 547 | `0x71c8c1` | **FLOAT_MULT** | `(unique, 0x100005ca, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 548 | `0x71c8c5` | **FLOAT_ADD** | `(unique, 0x100005aa, 4)` | `(unique, 0x100005ca, 4), (unique, 0x100005a2, 4)` | Floating-point addition |
| | | | | | |
| 549 | `0x71c8cb` | **FLOAT_MULT** | `(unique, 0x100005be, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 550 | `0x71c8cf` | **FLOAT_ADD** | `(unique, 0x100005b6, 4)` | `(unique, 0x100005be, 4), (unique, 0x100005aa, 4)` | Floating-point addition |
| | | | | | |
| 551 | `0x71c8d1` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100005b6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x71c8dc` | **FLOAT_MULT** | `(unique, 0x100005de, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 553 | `0x71c8e4` | **FLOAT_MULT** | `(unique, 0x10000606, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 554 | `0x71c8e8` | **FLOAT_ADD** | `(unique, 0x100005e6, 4)` | `(unique, 0x10000606, 4), (unique, 0x100005de, 4)` | Floating-point addition |
| | | | | | |
| 555 | `0x71c8ee` | **FLOAT_MULT** | `(unique, 0x100005fa, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 556 | `0x71c8f2` | **FLOAT_ADD** | `(unique, 0x100005f2, 4)` | `(unique, 0x100005fa, 4), (unique, 0x100005e6, 4)` | Floating-point addition |
| | | | | | |
| 557 | `0x71c8f4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100005f2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x71c8ff` | **FLOAT_ADD** | `(unique, 0x1000035a, 4)` | `(unique, 0x1000039a, 4), (unique, 0x10000246, 4)` | Floating-point addition |
| | | | | | |
| 559 | `0x71c90d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x71c910` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 561 | `0x71c910` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x71c910` | **MULTIEQUAL** | `(unique, 0x1000061a, 4)` | `(unique, 0x1000039a, 4), (unique, 0x1000063a, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x71c910` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x71c910` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x71c910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000035a, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x71c910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000246, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x71c910` | **INT_ADD** | `(unique, 0x10000a03, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 568 | `0x71c910` | **PTRSUB** | `(unique, 0x10000a07, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 569 | `0x71c910` | **INT_ADD** | `(unique, 0x10000bc7, 4)` | `(unique, 0x10000bc3, 4), (unique, 0x10000a03, 4)` | Integer addition |
| 570 | `0x71c910` | **CAST** | `(unique, 0x10000bc3, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| 571 | `0x71c910` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000bc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x71c914` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 573 | `0x71c914` | **FLOAT_ADD** | `(unique, 0x10000656, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 574 | `0x71c914` | **INT_ADD** | `(unique, 0x10000a13, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 575 | `0x71c914` | **PTRSUB** | `(unique, 0x10000a17, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 576 | `0x71c914` | **INT_ADD** | `(unique, 0x10000bcf, 4)` | `(unique, 0x10000bcb, 4), (unique, 0x10000a13, 4)` | Integer addition |
| 577 | `0x71c914` | **CAST** | `(unique, 0x10000bcb, 4)` | `(unique, 0x10000a17, 4)` | Type cast without changing bit representation |
| 578 | `0x71c914` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x71c91b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000656, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point less-than |
| | | | | | |
| 580 | `0x71c924` | **CBRANCH** | `` | `(ram, 0x71c92e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x71c92c` | **BRANCH** | `` | `(ram, 0x71c930, 1)` | Unconditional jump to target address |
| 582 | `0x71c92c` | **COPY** | `(unique, 0x10000b15, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| 583 | `0x71c92c` | **COPY** | `(unique, 0x10000b17, 4)` | `(unique, 0x10000656, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x71c930` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 585 | `0x71c930` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(unique, 0x10000b15, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x71c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000b17, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x71c930` | **INT_ADD** | `(unique, 0x10000a23, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 588 | `0x71c930` | **PTRSUB** | `(unique, 0x10000a27, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 589 | `0x71c930` | **INT_ADD** | `(unique, 0x10000bd7, 4)` | `(unique, 0x10000bd3, 4), (unique, 0x10000a23, 4)` | Integer addition |
| 590 | `0x71c930` | **CAST** | `(unique, 0x10000bd3, 4)` | `(unique, 0x10000a27, 4)` | Type cast without changing bit representation |
| 591 | `0x71c930` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bd7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x71c93d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff48, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 593 | `0x71c940` | **CBRANCH** | `` | `(ram, 0x71c94d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x71c942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 595 | `0x71c942` | **INT_ADD** | `(unique, 0x10000a33, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 596 | `0x71c942` | **PTRSUB** | `(unique, 0x10000a37, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 597 | `0x71c942` | **INT_ADD** | `(unique, 0x10000bdf, 4)` | `(unique, 0x10000bdb, 4), (unique, 0x10000a33, 4)` | Integer addition |
| 598 | `0x71c942` | **CAST** | `(unique, 0x10000bdb, 4)` | `(unique, 0x10000a37, 4)` | Type cast without changing bit representation |
| 599 | `0x71c942` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bdf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x71c94d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 601 | `0x71c94d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000061a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 602 | `0x71c94d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x71c94d` | **INT_ADD** | `(unique, 0x10000a43, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 604 | `0x71c94d` | **PTRSUB** | `(unique, 0x10000a47, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 605 | `0x71c94d` | **INT_ADD** | `(unique, 0x10000be7, 4)` | `(unique, 0x10000be3, 4), (unique, 0x10000a43, 4)` | Integer addition |
| 606 | `0x71c94d` | **CAST** | `(unique, 0x10000be3, 4)` | `(unique, 0x10000a47, 4)` | Type cast without changing bit representation |
| 607 | `0x71c94d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000be7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x71c956` | **CBRANCH** | `` | `(ram, 0x71c95e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 609 | `0x71c95a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 610 | `0x71c95a` | **INT_ADD** | `(unique, 0x10000a53, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 611 | `0x71c95a` | **PTRSUB** | `(unique, 0x10000a57, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 612 | `0x71c95a` | **INT_ADD** | `(unique, 0x10000bef, 4)` | `(unique, 0x10000beb, 4), (unique, 0x10000a53, 4)` | Integer addition |
| 613 | `0x71c95a` | **CAST** | `(unique, 0x10000beb, 4)` | `(unique, 0x10000a57, 4)` | Type cast without changing bit representation |
| 614 | `0x71c95a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000bef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x71c95e` | **MULTIEQUAL** | `(unique, 0x1000063a, 4)` | `(unique, 0x1000061a, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x71c95e` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 617 | `0x71c95f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 618 | `0x71c966` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 2), (const, 0x6, 2)` | Signed integer less-than (<) |
| 619 | `0x71c966` | **CBRANCH** | `` | `(ram, 0x71c910, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x71c96c` | **INT_ADD** | `(unique, 0x10000bf3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 621 | `0x71c96c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 622 | `0x71c96c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x71c96f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 624 | `0x71c971` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 625 | `0x71c974` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 626 | `0x71c974` | **FLOAT_SUB** | `(unique, 0x10000674, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 627 | `0x71c974` | **PTRSUB** | `(unique, 0x10000a67, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 628 | `0x71c974` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a67, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x71c97f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 630 | `0x71c97f` | **FLOAT_SUB** | `(unique, 0x10000646, 4)` | `(unique, 0x1000063a, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 631 | `0x71c97f` | **PTRSUB** | `(unique, 0x10000a77, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 632 | `0x71c97f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a77, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 633 | `0x71c987` | **CBRANCH** | `` | `(ram, 0x71c98e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 634 | `0x71c989` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 635 | `0x71c98c` | **BRANCH** | `` | `(ram, 0x71c991, 1)` | Unconditional jump to target address |
| | | | | | |
| 636 | `0x71c98e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 637 | `0x71c991` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 638 | `0x71c999` | **CALL** | `` | `(ram, 0x506ee0, 8), (const, 0x7e, 4), (register, 0x0, 4)` | Direct function call |
| 639 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x71c999` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)