# P-code Listing: `FUN_0072fc70`

> **Function:** `FUN_0072fc70` | **Entry:** `0x72fc70` | **Total ops:** 131

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2d20` | `0x7f2d20` | — | [method.md](../FUN_007f2d20_0x7f2d20/method.md) | No |
| `FUN_007f2cf0` | `0x7f2cf0` | — | [method.md](../FUN_007f2cf0_0x7f2cf0/method.md) | No |
| `FUN_007ee410` | `0x7ee410` | — | [method.md](../FUN_007ee410_0x7ee410/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72fc78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x72fc7a` | **CBRANCH** | `` | `(ram, 0x72fd7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x72fc82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2d20, 8)` | Direct function call |
| 3 | `0x72fc82` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x72fc82` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x72fc82` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x72fc82` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x72fc82` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x72fc82` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x72fc82` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x72fc82` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x72fc82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x72fc88` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x72fc8d` | **CALL** | `` | `(ram, 0x7f2cf0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 14 | `0x72fc8d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x72fc8d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x72fc8d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x72fc8d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x72fc8d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x72fc8d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x72fc8d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x72fc8d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x72fc8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x72fc92` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 24 | `0x72fc92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x72fc92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x72fc99` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 27 | `0x72fc99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x72fc99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x72fc9c` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x72fc9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x72fc9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x72fca2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x72fca4` | **CBRANCH** | `` | `(ram, 0x72fcdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x72fca6` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x72fca6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x72fcab` | **CBRANCH** | `` | `(ram, 0x72fcbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x72fcb1` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x72fcb9` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x72fcbd` | **BRANCH** | `` | `(ram, 0x72fcc7, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x72fcbf` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x72fcc3` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x72fcc7` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x72fcc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x72fcc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x72fccf` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x72fcd7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x72fcdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x72fcdb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x72fcdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x72fcdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x72fcdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x72fcdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x72fcdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x72fcde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x72fce0` | **CBRANCH** | `` | `(ram, 0x72fce7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x72fce2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x72fce2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 58 | `0x72fce2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x72fce5` | **CBRANCH** | `` | `(ram, 0x72fcf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x72fce7` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 61 | `0x72fce7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x72fce7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x72fcea` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 64 | `0x72fcea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 65 | `0x72fcea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x72fcea` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x72fcea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x72fced` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 69 | `0x72fced` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 70 | `0x72fced` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x72fced` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x72fced` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x72fcf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x72fcf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x72fcf3` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 76 | `0x72fcf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 77 | `0x72fcf3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x72fcf3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x72fcf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x72fcf6` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 81 | `0x72fcf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 82 | `0x72fcf6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x72fcf6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x72fcf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x72fcf9` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1, 1)` | Bitwise AND |
| 86 | `0x72fcf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 87 | `0x72fcf9` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x72fcf9` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x72fcfe` | **CBRANCH** | `` | `(ram, 0x72fd16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x72fd08` | **FLOAT_DIV** | `(unique, 0x1000003b, 4)` | `(stack, 0xc, 4), (stack, 0x10, 4)` | Floating-point division |
| | | | | | |
| 91 | `0x72fd0c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x72fd14` | **BRANCH** | `` | `(ram, 0x72fd5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x72fd16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x72fd16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x72fd19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x72fd19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x72fd26` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 98 | `0x72fd26` | **CBRANCH** | `` | `(ram, 0x72fd42, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x72fd28` | **INT2FLOAT** | `(unique, 0x10000057, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 100 | `0x72fd30` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x72fd34` | **FLOAT_MULT** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000057, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x72fd38` | **FLOAT_DIV** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4), (unique, 0x10000053, 4)` | Floating-point division |
| 103 | `0x72fd38` | **INT2FLOAT** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 104 | `0x72fd40` | **BRANCH** | `` | `(ram, 0x72fd5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x72fd42` | **INT2FLOAT** | `(unique, 0x1000006b, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 106 | `0x72fd4a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x72fd4e` | **FLOAT_MULT** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000006b, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x72fd52` | **FLOAT_DIV** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000067, 4)` | Floating-point division |
| 109 | `0x72fd52` | **INT2FLOAT** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 110 | `0x72fd5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x72fd5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000004f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x72fd5a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x72fd60` | **CALL** | `` | `(ram, 0x7ee410, 8), (stack, 0x4, 4), (unique, 0x7600, 4)` | Direct function call |
| 114 | `0x72fd60` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x72fd60` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x72fd60` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x72fd60` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x72fd60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x72fd60` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x72fd60` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x72fd60` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x72fd65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x72fd65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x72fd71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x72fd71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x72fd7c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x72fd7c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x72fd80` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 129 | `0x72fd80` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 130 | `0x72fd80` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **FLOAT_DIV** | Floating-point division |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |