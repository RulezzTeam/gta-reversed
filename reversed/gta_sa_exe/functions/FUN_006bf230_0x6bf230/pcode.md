# P-code Listing: `FUN_006bf230`

> **Function:** `FUN_006bf230` | **Entry:** `0x6bf230` | **Total ops:** 164

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf236` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x6bf236` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6bf236` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6bf239` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6bf23e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 5 | `0x6bf242` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x6bf247` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6bf24f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6bf257` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6bf25f` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x4, ...` | Direct function call |
| 10 | `0x6bf25f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6bf25f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6bf25f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6bf25f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6bf25f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6bf25f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6bf25f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6bf25f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6bf25f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x6bf264` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x6bf264` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6bf264` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6bf267` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 23 | `0x6bf26b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x6bf270` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x6bf275` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 26 | `0x6bf275` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6bf275` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6bf275` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6bf275` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6bf275` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6bf275` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6bf275` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6bf275` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6bf275` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x6bf27e` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x6bf27e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x6bf27e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6bf281` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 39 | `0x6bf281` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x6bf281` | **FLOAT_MULT** | `(unique, 0x1000003b, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 41 | `0x6bf281` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6bf284` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 43 | `0x6bf284` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6bf28e` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 45 | `0x6bf28e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x6bf28e` | **FLOAT_MULT** | `(unique, 0x10000063, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 47 | `0x6bf28e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6bf293` | **FLOAT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x10000063, 4), (unique, 0x1000003b, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x6bf299` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 50 | `0x6bf299` | **FLOAT_MULT** | `(unique, 0x10000057, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x6bf29b` | **FLOAT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x10000057, 4), (unique, 0x10000043, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x6bf2a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 53 | `0x6bf2a1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6bf2a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6bf2a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6bf2a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6bf2a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6bf2a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6bf2a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6bf2a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6bf2a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x6bf2ae` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 63 | `0x6bf2ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6bf2ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6bf2b1` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 66 | `0x6bf2b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x6bf2b1` | **COPY** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x6bf2b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6bf2b6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 70 | `0x6bf2b9` | **CBRANCH** | `` | `(ram, 0x6bf2c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x6bf2bd` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 72 | `0x6bf2bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6bf2bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6bf2c0` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 75 | `0x6bf2c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x6bf2c0` | **FLOAT_SUB** | `(unique, 0x100001b7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 77 | `0x6bf2c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6bf2c3` | **MULTIEQUAL** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (unique, 0x100001b7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x6bf2cb` | **FLOAT_SUB** | `(unique, 0x100001d3, 4)` | `(stack, 0x18, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 80 | `0x6bf2dd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 81 | `0x6bf2eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x6bf2eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x6bf2fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x6bf2fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x6bf2fd` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x6bf2fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x6bf2fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6bf302` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 89 | `0x6bf302` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6bf302` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x100001d3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 91 | `0x6bf302` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6bf30a` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 93 | `0x6bf30a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x6bf30a` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001d3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 95 | `0x6bf30a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6bf313` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 97 | `0x6bf313` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x6bf313` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0x100001d3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 99 | `0x6bf313` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6bf31a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 101 | `0x6bf31a` | **FLOAT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x10000207, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x6bf320` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000021f, 4)` | Store value to memory address |
| | | | | | |
| 103 | `0x6bf326` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6bf326` | **FLOAT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x100001fb, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 105 | `0x6bf326` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x6bf32d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 107 | `0x6bf32d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x6bf334` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x6bf334` | **FLOAT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x100001ef, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 110 | `0x6bf334` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x6bf33b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 112 | `0x6bf33b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x6bf342` | **FLOAT_SUB** | `(unique, 0x100001a7, 4)` | `(stack, 0x14, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 114 | `0x6bf348` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000083, 4), (unique, 0x1000004f, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x6bf34c` | **FLOAT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100001a7, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x6bf352` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100000bb, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x6bf358` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100000bb, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x6bf362` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100000bb, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x6bf36c` | **FLOAT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x1000021f, 4), (unique, 0x100000c7, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x6bf372` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000fb, 4)` | Store value to memory address |
| | | | | | |
| 121 | `0x6bf378` | **FLOAT_ADD** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000233, 4), (unique, 0x100000cf, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x6bf37c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 123 | `0x6bf37c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x6bf383` | **FLOAT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x1000023f, 4), (unique, 0x100000db, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x6bf38b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 126 | `0x6bf38b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x6bf392` | **FLOAT_SUB** | `(unique, 0x10000187, 4)` | `(stack, 0x1c, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x6bf39a` | **FLOAT_MULT** | `(unique, 0x10000163, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000187, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x6bf3a0` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000187, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x6bf3aa` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000187, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x6bf3b2` | **FLOAT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x100000fb, 4), (unique, 0x10000163, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x6bf3be` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000133, 4)` | Store value to memory address |
| | | | | | |
| 133 | `0x6bf3c0` | **FLOAT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0x1000024b, 4), (unique, 0x1000016f, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x6bf3c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 135 | `0x6bf3c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x6bf3cb` | **FLOAT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002ab, 4), (unique, 0x1000017b, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x6bf3cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 138 | `0x6bf3cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x6bf3d2` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x6bf3d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x6bf3d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x6bf3d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x6bf3d7` | **CBRANCH** | `` | `(ram, 0x6bf3de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x6bf3d9` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 145 | `0x6bf3d9` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6bf3dc` | **BRANCH** | `` | `(ram, 0x6bf3e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x6bf3de` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x6bf3de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6bf3e1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x6bf3e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 151 | `0x6bf3e6` | **FLOAT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x10000133, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 152 | `0x6bf3e8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100002df, 4)` | Store value to memory address |
| | | | | | |
| 153 | `0x6bf3ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x6bf3ec` | **FLOAT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x10000283, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 155 | `0x6bf3ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x6bf3ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 157 | `0x6bf3ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x6bf3f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x6bf3f2` | **FLOAT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x100002b7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 160 | `0x6bf3f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x6bf3f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 162 | `0x6bf3f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x6bf3fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |