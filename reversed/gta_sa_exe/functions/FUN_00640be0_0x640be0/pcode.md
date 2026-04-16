# P-code Listing: `FUN_00640be0`

> **Function:** `FUN_00640be0` | **Entry:** `0x640be0` | **Total ops:** 163

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0063c340` | `0x63c340` | — | [method.md](../FUN_0063c340_0x63c340/method.md) | No |
| `FUN_0063b540` | `0x63b540` | — | [method.md](../FUN_0063b540_0x63b540/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00667cd0` | `0x667cd0` | — | [method.md](../FUN_00667cd0_0x667cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640be6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x640be8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x841fc1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x640bed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x640bed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x640bed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x640bed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x640c01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x640c07` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x385, 4)` | Signed integer less-than (<) |
| 8 | `0x640c07` | **CBRANCH** | `` | `(ram, 0x640e21, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x640c0d` | **CBRANCH** | `` | `(ram, 0x640cb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x640c13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x640c19` | **CBRANCH** | `` | `(ram, 0x640c63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x640c1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x640c1e` | **CBRANCH** | `` | `(ram, 0x640e2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x640c26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x60, 4)` | Direct function call |
| 15 | `0x640c26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000022a, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x640c26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x640c26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x640c26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x640c26` | **COPY** | `(unique, 0x1000022a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x640c32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x640c34` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x640c3c` | **CBRANCH** | `` | `(ram, 0x640e29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x640c42` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x640c42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x640c42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x640c4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63c340, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 27 | `0x640c4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x640c4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x640c4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x640c4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x640c56` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x640c60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x640c60` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x640c6a` | **CALL** | `` | `(ram, 0x63b540, 8), (stack, 0x8, 4)` | Direct function call |
| 35 | `0x640c6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000226, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x640c6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x640c6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x640c6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x640c6a` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x640c71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 41 | `0x640c71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x640c71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x640c71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x640c71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x640c7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x640c7f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x640c87` | **CBRANCH** | `` | `(ram, 0x640e29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x640c8d` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 49 | `0x640c8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x640c8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x640c9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 52 | `0x640c9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x640c9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x640c9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x640c9b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x640ca5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x640caf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x640caf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x640cb2` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 60 | `0x640cb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x640cb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x640cb5` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 63 | `0x640cb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x640cb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x640cb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x640cbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x640cc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x640cc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x640cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x640cc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x640ccb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x640cd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x640cd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x640cd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x640cd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x640ce3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 77 | `0x640ce3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000222, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x640ce3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x640ce3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x640ce3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x640ce3` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x640cec` | **INT2FLOAT** | `(unique, 0x100000a6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 83 | `0x640cf0` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x100000a6, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x640cf6` | **FLOAT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x640d00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 86 | `0x640d00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x640d00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x640d00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x640d00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x640d09` | **INT2FLOAT** | `(unique, 0x100000ba, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 91 | `0x640d0d` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ba, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x640d1b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b2, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 93 | `0x640d1e` | **CBRANCH** | `` | `(ram, 0x640d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x640d20` | **COPY** | `(unique, 0x100000c2, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x640d26` | **BRANCH** | `` | `(ram, 0x640d2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x640d28` | **COPY** | `(unique, 0x100000d2, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x640d2e` | **MULTIEQUAL** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x640d2e` | **FLOAT_MULT** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (unique, 0x1000009e, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x640d36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 100 | `0x640d36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x640d36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x640d36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x640d36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x640d3f` | **INT2FLOAT** | `(unique, 0x1000016a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 105 | `0x640d47` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 106 | `0x640d47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x640d47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x640d4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x640d4c` | **FLOAT_MULT** | `(unique, 0x100000de, 4)` | `(unique, 0x1000016a, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x640d52` | **FLOAT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000de, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x640d5c` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ca, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x640d64` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ca, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x640d70` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ca, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x640d7c` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (unique, 0x100000e2, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x640d82` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(unique, 0x17200, 4), (unique, 0x100000e2, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x640d8c` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0x17200, 4), (unique, 0x100000e2, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x640d92` | **FLOAT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000156, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x640da0` | **FLOAT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000106, 4), (unique, 0x10000172, 4)` | Floating-point addition |
| | | | | | |
| 119 | `0x640dac` | **FLOAT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x10000112, 4), (unique, 0x1000017e, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x640db4` | **CBRANCH** | `` | `(ram, 0x640dbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x640db6` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 122 | `0x640db6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x640db9` | **BRANCH** | `` | `(ram, 0x640dbe, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x640dbb` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x640dbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x640dbe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x640dc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 128 | `0x640dc4` | **FLOAT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000012e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x640dce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x640dce` | **FLOAT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x1000018a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 131 | `0x640dce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x640dd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x640dd9` | **FLOAT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x10000196, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 134 | `0x640dd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x640de0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x30, 4)` | Direct function call |
| 136 | `0x640de0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x640de0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001a2, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x640de0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001b2, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x640de0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001be, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x640de0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x640de0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x640de0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x640dec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x640dee` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x640df6` | **CBRANCH** | `` | `(ram, 0x640e29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x640e01` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x640e0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667cd0, 8), (const, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 148 | `0x640e0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x640e0a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x640e0a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x640e0a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x640e0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x640e0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x640e0a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x640e14` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x640e1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 157 | `0x640e1e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x640e2b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x640e2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x640e30` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x640e3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 162 | `0x640e3a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |