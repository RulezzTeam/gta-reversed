# P-code Listing: `FUN_00722c40`

> **Function:** `FUN_00722c40` | **Entry:** `0x722c40` | **Total ops:** 367

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e250` | `0x56e250` | — | [method.md](../FUN_0056e250_0x56e250/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1 | undefined1 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x722c49` | **CALL** | `(unique, 0x100003ad, 4)` | `(ram, 0x56e250, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x722c49` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x722c49` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x722c52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x722c52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x722c55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x722c55` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x722c58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x722c5e` | **FLOAT_SUB** | `(unique, 0x1000003e, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x722c62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x722c69` | **FLOAT_SUB** | `(unique, 0x1000007a, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x722c6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x722c6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x722c79` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x722c7b` | **FLOAT_MULT** | `(unique, 0x10000072, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000007a, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x722c7d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x722c81` | **PTRSUB** | `(unique, 0x100003b1, 4)` | `(const, 0x0, 4), (const, 0xc7f15c, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x722c81` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x722c86` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0x1000003e, 4), (unique, 0x1000003e, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x722c88` | **FLOAT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000072, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x722c8a` | **FLOAT_SQRT** | `(unique, 0x1000005e, 4)` | `(unique, 0x10000056, 4)` | Floating-point square root |
| | | | | | |
| 21 | `0x722c94` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x100003b5, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 22 | `0x722c94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x722c94` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x722c94` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x722c94` | **CAST** | `(unique, 0x100003b5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 26 | `0x722c94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x722c97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x722c99` | **CBRANCH** | `` | `(ram, 0x722ca3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x722c9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x722c9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x722ca1` | **CBRANCH** | `` | `(ram, 0x722cb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x722ca3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x722ca6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x722cac` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100003d1, 4), (const, 0xc7f85c, 4)` | Signed integer less-than (<) |
| 35 | `0x722cac` | **CBRANCH** | `` | `(ram, 0x722c94, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 36 | `0x722cac` | **CAST** | `(unique, 0x100003d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x722cba` | **PTRSUB** | `(unique, 0x1000029b, 4)` | `(const, 0x0, 4), (const, 0xc7f158, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x722cba` | **INT_MULT** | `(unique, 0x100002af, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| 39 | `0x722cba` | **PTRADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x1000029b, 4), (unique, 0x100002af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 40 | `0x722cba` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x722cc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x722cc6` | **CBRANCH** | `` | `(ram, 0x722cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x722cc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x722ccc` | **CBRANCH** | `` | `(ram, 0x722cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x722cce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x722cd2` | **CBRANCH** | `` | `(ram, 0x722d72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x722cd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x722cd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x722ce4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x722cf3` | **CALL** | `(unique, 0x100003c1, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 51 | `0x722cf3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x722cf3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x722cf3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x722cf3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x722cf3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x722cf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x722cfb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x722d08` | **CALL** | `(unique, 0x100003c5, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 59 | `0x722d08` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x722d08` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x722d08` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x722d08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x722d08` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x722d0f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x722d16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 66 | `0x722d16` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x722d16` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x722d16` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x722d16` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x722d1f` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 71 | `0x722d1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x722d1f` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 73 | `0x722d1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x722d22` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x722d2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 76 | `0x722d2d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x722d2d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x722d2d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x722d2d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x722d36` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x722d36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x722d36` | **FLOAT_SUB** | `(unique, 0x10000241, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 83 | `0x722d36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x722d3c` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0x10000241, 4), (unique, 0x100000d4, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x722d44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 86 | `0x722d44` | **FLOAT_SUB** | `(unique, 0x10000259, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x722d4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 88 | `0x722d4a` | **FLOAT_SUB** | `(unique, 0x10000265, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 89 | `0x722d4c` | **FLOAT_MULT** | `(unique, 0x10000255, 4)` | `(unique, 0x10000265, 4), (unique, 0x10000259, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x722d4e` | **FLOAT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x10000255, 4), (unique, 0x10000245, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x722d50` | **FLOAT_SQRT** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000249, 4)` | Floating-point square root |
| | | | | | |
| 92 | `0x722d52` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000024d, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 93 | `0x722d5d` | **CBRANCH** | `` | `(ram, 0x722d72, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x722d61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x722d67` | **INT_ZEXT** | `(register, 0x8, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 96 | `0x722d6a` | **INT_ADD** | `(unique, 0x7100, 2)` | `(unique, 0x100001c7, 2), (const, 0x6, 2)` | Integer addition |
| 97 | `0x722d6a` | **INT_MULT** | `(unique, 0x100001c7, 2)` | `(register, 0x8, 2), (const, 0x2, 2)` | Integer multiplication |
| | | | | | |
| 98 | `0x722d72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x722d72` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x722d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x722d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x722d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x722d72` | **MULTIEQUAL** | `(unique, 0x1000028d, 2)` | `(stack, 0x8, 2), (stack, 0x8, 2), (unique, 0x7100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x722d74` | **CBRANCH** | `` | `(ram, 0x722f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x722d7a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x722d7a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x722d7a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x722d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x722d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x722d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x722d7a` | **MULTIEQUAL** | `(unique, 0x1000028f, 2)` | `(unique, 0x1000028d, 2), (stack, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x722d7c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc7f158, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x722d81` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 114 | `0x722d81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x101, 2)` | Integer equality comparison (==) |
| 115 | `0x722d81` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x722d81` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x722d86` | **CBRANCH** | `` | `(ram, 0x722d95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x722d88` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x722d8b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 120 | `0x722d91` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100003d9, 4), (const, 0xc7f858, 4)` | Signed integer less-than (<) |
| 121 | `0x722d91` | **CBRANCH** | `` | `(ram, 0x722d81, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 122 | `0x722d91` | **CAST** | `(unique, 0x100003d9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x722d98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x722d98` | **PTRSUB** | `(unique, 0x10000297, 4)` | `(const, 0x0, 4), (const, 0xc7f158, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x722d98` | **INT_MULT** | `(unique, 0x100002cf, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| 126 | `0x722d98` | **PTRADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x10000297, 4), (unique, 0x100002cf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 127 | `0x722d98` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x722da0` | **CBRANCH** | `` | `(ram, 0x722f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x722da6` | **PTRSUB** | `(unique, 0x100003dd, 4)` | `(const, 0x0, 4), (const, 0xc7f188, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x722da6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x722da6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x722dab` | **BRANCH** | `` | `(ram, 0x722db0, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x722db0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x722db0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x722db4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 136 | `0x722db4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 137 | `0x722dbb` | **CBRANCH** | `` | `(ram, 0x722dd0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x722dbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x722dbf` | **CBRANCH** | `` | `(ram, 0x722dcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x722dc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 141 | `0x722dc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x722dc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x722dc8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 144 | `0x722dcb` | **CBRANCH** | `` | `(ram, 0x722dd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x722dcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x722dd0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x722dd4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x722dd4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 149 | `0x722dd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x722ddc` | **CBRANCH** | `` | `(ram, 0x722df2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x722dde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x722de0` | **CBRANCH** | `` | `(ram, 0x722def, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x722de2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x722de2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x722de5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x722de5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x722dea` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 158 | `0x722ded` | **CBRANCH** | `` | `(ram, 0x722df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x722def` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x722df2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x722df6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x722df6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 163 | `0x722df6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x722dfe` | **CBRANCH** | `` | `(ram, 0x722e14, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x722e00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x722e02` | **CBRANCH** | `` | `(ram, 0x722e11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x722e04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x722e04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x722e07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x722e07` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x722e0c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 172 | `0x722e0f` | **CBRANCH** | `` | `(ram, 0x722e14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x722e11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x722e14` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x722e18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x722e18` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 177 | `0x722e18` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x722e23` | **CBRANCH** | `` | `(ram, 0x722e3c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x722e25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x722e27` | **CBRANCH** | `` | `(ram, 0x722e39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x722e29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x722e29` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x722e2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x722e2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x722e34` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 186 | `0x722e37` | **CBRANCH** | `` | `(ram, 0x722e3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x722e39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x722e3c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x722e40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x722e40` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 191 | `0x722e40` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x722e4b` | **CBRANCH** | `` | `(ram, 0x722e67, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x722e4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x722e4f` | **CBRANCH** | `` | `(ram, 0x722e61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x722e51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x722e51` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x722e57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x722e57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x722e5c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 200 | `0x722e5f` | **CBRANCH** | `` | `(ram, 0x722e67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x722e61` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x722e67` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x6800...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x722e6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x722e6b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 205 | `0x722e6b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x722e76` | **CBRANCH** | `` | `(ram, 0x722e92, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x722e78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x722e7a` | **CBRANCH** | `` | `(ram, 0x722e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x722e7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x722e7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x722e82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x722e82` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x722e87` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 214 | `0x722e8a` | **CBRANCH** | `` | `(ram, 0x722e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x722e8c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x722e92` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x6800...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x722e96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x722e96` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 219 | `0x722e96` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x722ea1` | **CBRANCH** | `` | `(ram, 0x722ebd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x722ea3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x722ea5` | **CBRANCH** | `` | `(ram, 0x722eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x722ea7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 224 | `0x722ea7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x722ead` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x722ead` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x722eb2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 228 | `0x722eb5` | **CBRANCH** | `` | `(ram, 0x722ebd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x722eb7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x48, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x722ebd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x6800...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x722ec1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 232 | `0x722ec1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 233 | `0x722ec1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x62, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x722ecc` | **CBRANCH** | `` | `(ram, 0x722ee8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x722ece` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x722ed0` | **CBRANCH** | `` | `(ram, 0x722ee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x722ed2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x722ed2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x62, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x722ed8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x722ed8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x722edd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 242 | `0x722ee0` | **CBRANCH** | `` | `(ram, 0x722ee8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x722ee2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x56, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x722ee8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x6800...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x722ee8` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x70, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x722ef4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100003e1, 4), (const, 0xc7f888, 4)` | Signed integer less-than (<) |
| 247 | `0x722ef4` | **CBRANCH** | `` | `(ram, 0x722db0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 248 | `0x722ef4` | **CAST** | `(unique, 0x100003e1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x722efa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x722efc` | **CBRANCH** | `` | `(ram, 0x722fa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x722f02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e5, 4), (const, 0x101...` | Store value to memory address |
| 252 | `0x722f02` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x722f02` | **CAST** | `(unique, 0x100003e5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x722f07` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x722f07` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x722f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x722f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x722f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x722f07` | **MULTIEQUAL** | `(unique, 0x10000291, 2)` | `(unique, 0x1000028f, 2), (unique, 0x1000028f, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x722f13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 261 | `0x722f13` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x722f13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x722f1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e9, 4), (stack, 0x18, 1)` | Store value to memory address |
| 264 | `0x722f1a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x722f1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 266 | `0x722f1a` | **CAST** | `(unique, 0x100003e9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x722f21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 268 | `0x722f21` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x722f21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x722f28` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(unique, 0x100003ed, 4), (const, 0x9, 4)` | Integer addition |
| 271 | `0x722f28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 272 | `0x722f28` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x722f28` | **CAST** | `(unique, 0x100003ed, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 274 | `0x722f28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x722f30` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(unique, 0x100003f5, 4), (const, 0xb, 4)` | Integer addition |
| 276 | `0x722f30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 1)` | Store value to memory address |
| 277 | `0x722f30` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x722f30` | **CAST** | `(unique, 0x100003f5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 279 | `0x722f30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x722f33` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x100003fd, 4), (const, 0xa, 4)` | Integer addition |
| 281 | `0x722f33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 1)` | Store value to memory address |
| 282 | `0x722f33` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x722f33` | **CAST** | `(unique, 0x100003fd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 284 | `0x722f33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x722f36` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x10000405, 4), (const, 0xe, 4)` | Integer addition |
| 286 | `0x722f36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 2)` | Store value to memory address |
| 287 | `0x722f36` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x722f36` | **CAST** | `(unique, 0x10000405, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 289 | `0x722f36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x722f3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 291 | `0x722f3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x722f42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 293 | `0x722f42` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x722f44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x722f44` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x722f47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 297 | `0x722f47` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x722f47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x722f4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x722f4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x722f4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 302 | `0x722f4d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x722f4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x722f54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 305 | `0x722f56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x722f5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 307 | `0x722f5b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x722f5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x722f5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x722f60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 311 | `0x722f60` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x722f60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x722f63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x722f63` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x722f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 316 | `0x722f66` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x722f66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x722f6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 319 | `0x722f6d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x722f6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x722f75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040d, 4), (unique, 0x10...` | Store value to memory address |
| 322 | `0x722f75` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x722f75` | **CAST** | `(unique, 0x1000040d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x722f7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000411, 4), (stack, 0x28, 2)` | Store value to memory address |
| 325 | `0x722f7d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x722f7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 327 | `0x722f7d` | **CAST** | `(unique, 0x10000411, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x722f85` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x10000415, 4), (const, 0x2, 4)` | Integer addition |
| 329 | `0x722f85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 330 | `0x722f85` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x722f85` | **CAST** | `(unique, 0x10000415, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 332 | `0x722f85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x722f89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 334 | `0x722f89` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x722f89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x722f8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 337 | `0x722f8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x722f8e` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 339 | `0x722f90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 340 | `0x722f90` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x722f92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x722f92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x722f95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x722f95` | **FLOAT_SUB** | `(unique, 0x100001ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 345 | `0x722f95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x722f98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 347 | `0x722f98` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x722f98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x722f9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x722f9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x722f9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x722f9e` | **FLOAT_SUB** | `(unique, 0x100001b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 353 | `0x722f9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x722fa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 355 | `0x722fa1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x722fa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x722fa4` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 358 | `0x722fa4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x722fa4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x722fa4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x722fa4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x722fa9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x722fa9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 364 | `0x722faa` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x722fb2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 366 | `0x722fb2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |