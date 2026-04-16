# P-code Listing: `FUN_00515d80`

> **Function:** `FUN_00515d80` | **Entry:** `0x515d80` | **Total ops:** 194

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
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x515d87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x515d89` | **CBRANCH** | `` | `(ram, 0x516003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x515d93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x515d95` | **CBRANCH** | `` | `(ram, 0x516003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x515d9b` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x515d9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x515d9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x515d9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x515da0` | **CBRANCH** | `` | `(ram, 0x515da7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x515da2` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 10 | `0x515da2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x515da5` | **BRANCH** | `` | `(ram, 0x515daa, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x515da7` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x515da7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x515daa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 15 | `0x515daa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x515dac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x515dac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x515daf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x515daf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x515db7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x515dbd` | **FLOAT_SUB** | `(unique, 0x10000020, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x515dc9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x515dd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x515dd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x515dd5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x515dd9` | **FLOAT_SUB** | `(unique, 0x10000030, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x515dde` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x515de7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x515de7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x515dea` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x515df2` | **FLOAT_SUB** | `(unique, 0x10000044, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x515df6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x515dfe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x515e0a` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 35 | `0x515e0a` | **INDIRECT** | `(ram, 0x8cc8c8, 4)` | `(ram, 0x8cc8c8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x515e0a` | **INDIRECT** | `(ram, 0x8cc8cc, 4)` | `(ram, 0x8cc8cc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x515e0a` | **INDIRECT** | `(ram, 0x8cc8d4, 4)` | `(ram, 0x8cc8d4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x515e0a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000020, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x515e0a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000030, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x515e0a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000044, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x515e0a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x515e0a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x515e0a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x515e0a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x515e0a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x515e0a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x515e0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x515e0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x515e0a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x515e16` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 51 | `0x515e16` | **INDIRECT** | `(ram, 0x8cc8c8, 4)` | `(ram, 0x8cc8c8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x515e16` | **INDIRECT** | `(ram, 0x8cc8cc, 4)` | `(ram, 0x8cc8cc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x515e16` | **INDIRECT** | `(ram, 0x8cc8d4, 4)` | `(ram, 0x8cc8d4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x515e16` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x515e16` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x515e16` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x515e16` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x515e16` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x515e16` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x515e16` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x515e16` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x515e16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x515e16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x515e16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x515e16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x515e1f` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(stack, 0xffffffffffffffe8, 4), (ram, 0x8cc8cc, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x515e2d` | **FLOAT_MULT** | `(unique, 0x10000173, 4)` | `(stack, 0xffffffffffffffec, 4), (ram, 0x8cc8cc, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x515e37` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(stack, 0xfffffffffffffff0, 4), (ram, 0x8cc8cc, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x515e43` | **FLOAT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x1000015f, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x515e4b` | **FLOAT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x10000173, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x515e57` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000187, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x515e5f` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 73 | `0x515e5f` | **INDIRECT** | `(ram, 0x8cc8c8, 4)` | `(ram, 0x8cc8c8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x515e5f` | **INDIRECT** | `(ram, 0x8cc8cc, 4)` | `(ram, 0x8cc8cc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x515e5f` | **INDIRECT** | `(ram, 0x8cc8d4, 4)` | `(ram, 0x8cc8d4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x515e5f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x515e5f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x515e5f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x515e5f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000163, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x515e5f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000177, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x515e5f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000058, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x515e5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x515e5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x515e5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000187, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x515e68` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf350481, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 86 | `0x515e73` | **CBRANCH** | `` | `(ram, 0x515ec2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x515e79` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xbf350481, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x515e81` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 89 | `0x515e89` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 90 | `0x515e8d` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x100000b0, 4), (unique, 0x10000070, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x515e8f` | **FLOAT_SQRT** | `(unique, 0x10000080, 4)` | `(unique, 0x10000078, 4)` | Floating-point square root |
| | | | | | |
| 92 | `0x515e91` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000080, 4), (const, 0x3fb50565, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x515e9f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000084, 4)` | Floating-point less-than |
| | | | | | |
| 94 | `0x515ea2` | **CBRANCH** | `` | `(ram, 0x515ebe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x515ea4` | **FLOAT_DIV** | `(unique, 0x10000088, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000084, 4)` | Floating-point division |
| | | | | | |
| 96 | `0x515eae` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000088, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x515eb4` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000088, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x515ebc` | **BRANCH** | `` | `(ram, 0x515edb, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x515ece` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 100 | `0x515ed1` | **CBRANCH** | `` | `(ram, 0x515ee4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x515ed3` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x515edb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000090, 4), (stack, 0xffffffffffffffd0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x515edb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000098, 4), (stack, 0xffffffffffffffd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x515edb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x515edf` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 106 | `0x515edf` | **INDIRECT** | `(ram, 0x8cc8c8, 4)` | `(ram, 0x8cc8c8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x515edf` | **INDIRECT** | `(ram, 0x8cc8cc, 4)` | `(ram, 0x8cc8cc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x515edf` | **INDIRECT** | `(ram, 0x8cc8d4, 4)` | `(ram, 0x8cc8d4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x515edf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x515edf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x515edf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x515edf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x515edf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x515edf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x515edf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x515edf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x515edf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x515ee4` | **MULTIEQUAL** | `(ram, 0x8cc8c8, 4)` | `(ram, 0x8cc8c8, 4), (ram, 0x8cc8c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x515ee4` | **MULTIEQUAL** | `(ram, 0x8cc8cc, 4)` | `(ram, 0x8cc8cc, 4), (ram, 0x8cc8cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x515ee4` | **MULTIEQUAL** | `(ram, 0x8cc8d4, 4)` | `(ram, 0x8cc8d4, 4), (ram, 0x8cc8d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x515ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x515ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x515ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x515ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x515ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x515ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x515eea` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(ram, 0x8cc8c8, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x515ef4` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(ram, 0x8cc8c8, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x515efe` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(ram, 0x8cc8c8, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x515f0a` | **FLOAT_SUB** | `(unique, 0x10000197, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000193, 4)` | Floating-point subtraction |
| | | | | | |
| 131 | `0x515f14` | **FLOAT_SUB** | `(unique, 0x100001ab, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100001a7, 4)` | Floating-point subtraction |
| | | | | | |
| 132 | `0x515f1e` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100001c3, 4)` | Floating-point subtraction |
| | | | | | |
| 133 | `0x515f22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x515f24` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0xa900, 4), (unique, 0x10000197, 4)` | Floating-point subtraction |
| | | | | | |
| 135 | `0x515f30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x515f30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x515f37` | **FLOAT_SUB** | `(unique, 0x100001af, 4)` | `(unique, 0xa900, 4), (unique, 0x100001ab, 4)` | Floating-point subtraction |
| | | | | | |
| 138 | `0x515f3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x515f3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x515f44` | **FLOAT_SUB** | `(unique, 0x100000f0, 4)` | `(unique, 0xa900, 4), (unique, 0x100000d8, 4)` | Floating-point subtraction |
| | | | | | |
| 141 | `0x515f5e` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000f0, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x515f66` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0x100001af, 4), (unique, 0x100001af, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x515f6a` | **FLOAT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x100001ef, 4), (unique, 0x100001cf, 4)` | Floating-point addition |
| | | | | | |
| 144 | `0x515f70` | **FLOAT_MULT** | `(unique, 0x100001e3, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000100, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x515f74` | **FLOAT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001e3, 4), (unique, 0x100001d3, 4)` | Floating-point addition |
| | | | | | |
| 146 | `0x515f76` | **FLOAT_SQRT** | `(unique, 0x100001db, 4)` | `(unique, 0x100001d7, 4)` | Floating-point square root |
| | | | | | |
| 147 | `0x515f7c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001db, 4), (ram, 0x8cc8d4, 4)` | Floating-point less-than |
| | | | | | |
| 148 | `0x515f87` | **CBRANCH** | `` | `(ram, 0x515fbe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x515f95` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100001db, 4)` | Floating-point less-than |
| | | | | | |
| 150 | `0x515f98` | **CBRANCH** | `` | `(ram, 0x515fbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x515fa0` | **FLOAT_DIV** | `(unique, 0x10000203, 4)` | `(ram, 0x8cc8d4, 4), (unique, 0x100001db, 4)` | Floating-point division |
| | | | | | |
| 152 | `0x515fa8` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000203, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x515fb2` | **FLOAT_MULT** | `(unique, 0x1000020b, 4)` | `(unique, 0x100001af, 4), (unique, 0x10000203, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x515fb8` | **FLOAT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0x10000203, 4), (unique, 0x100000f0, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x515fbc` | **BRANCH** | `` | `(ram, 0x515fc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x515fc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 157 | `0x515fc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000207, 4), (unique, 0x10000100, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x515fc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000020b, 4), (unique, 0x100001af, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x515fc2` | **MULTIEQUAL** | `(unique, 0x10000213, 4)` | `(unique, 0x1000020f, 4), (unique, 0x100000f0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x515fc8` | **FLOAT_SUB** | `(unique, 0x10000118, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x515fd4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x515fd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x515fd7` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 164 | `0x515fdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x515fdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x515fe6` | **FLOAT_SUB** | `(unique, 0x10000217, 4)` | `(unique, 0xa900, 4), (unique, 0x10000213, 4)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x515fe8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000118, 4)` | Store value to memory address |
| 168 | `0x515fe8` | **INDIRECT** | `(ram, 0x8cc8c8, 4)` | `(ram, 0x8cc8c8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x515fe8` | **INDIRECT** | `(ram, 0x8cc8cc, 4)` | `(ram, 0x8cc8cc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x515fe8` | **INDIRECT** | `(ram, 0x8cc8d4, 4)` | `(ram, 0x8cc8d4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x515fea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 172 | `0x515fea` | **INDIRECT** | `(ram, 0x8cc8c8, 4)` | `(ram, 0x8cc8c8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x515fea` | **INDIRECT** | `(ram, 0x8cc8cc, 4)` | `(ram, 0x8cc8cc, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x515fea` | **INDIRECT** | `(ram, 0x8cc8d4, 4)` | `(ram, 0x8cc8d4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x515fea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x515fed` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000026a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 177 | `0x515fed` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 178 | `0x515fed` | **INT_RIGHT** | `(unique, 0x1000026a, 4)` | `(unique, 0x1000027a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 179 | `0x515fed` | **CAST** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x515ff9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 181 | `0x515ff9` | **INDIRECT** | `(ram, 0x8cc8c8, 4)` | `(ram, 0x8cc8c8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x515ff9` | **INDIRECT** | `(ram, 0x8cc8cc, 4)` | `(ram, 0x8cc8cc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x515ff9` | **INDIRECT** | `(ram, 0x8cc8d4, 4)` | `(ram, 0x8cc8d4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x515ff9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x516000` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 186 | `0x516000` | **COPY** | `(ram, 0x8cc8c8, 4)` | `(ram, 0x8cc8c8, 4)` | Direct copy/assignment of a value |
| 187 | `0x516000` | **COPY** | `(ram, 0x8cc8cc, 4)` | `(ram, 0x8cc8cc, 4)` | Direct copy/assignment of a value |
| 188 | `0x516000` | **COPY** | `(ram, 0x8cc8d4, 4)` | `(ram, 0x8cc8d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x516003` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 190 | `0x516008` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 191 | `0x516008` | **COPY** | `(ram, 0x8cc8c8, 4)` | `(ram, 0x8cc8c8, 4)` | Direct copy/assignment of a value |
| 192 | `0x516008` | **COPY** | `(ram, 0x8cc8cc, 4)` | `(ram, 0x8cc8cc, 4)` | Direct copy/assignment of a value |
| 193 | `0x516008` | **COPY** | `(ram, 0x8cc8d4, 4)` | `(ram, 0x8cc8d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |