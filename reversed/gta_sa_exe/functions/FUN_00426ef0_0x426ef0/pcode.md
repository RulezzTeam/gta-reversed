_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00426ef0`

> **Function:** `FUN_00426ef0` | **Entry:** `0x426ef0` | **Total ops:** 1022

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b11` | `0x821b11` | — | [method.md](../FUN_00821b11_0x821b11/method.md) | No |
| `FUN_004515d0` | `0x4515d0` | — | [method.md](../FUN_004515d0_0x4515d0/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `thunk_FUN_01567ad0` | `0x422590` | — | [method.md](../thunk_FUN_01567ad0_0x422590/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0044db00` | `0x44db00` | — | [method.md](../FUN_0044db00_0x44db00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short[2] | short[2 | — |
| uint | uint | — |
| float10 | float10 | — |
| int | int | — |
| short | short | — |
| ushort | ushort | — |
| undefined4 * | undefined4 | — |
| float * | float | — |
| char | char | — |
| byte | byte | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426ef0` | **COPY** | `(unique, 0x10000456, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x426ef7` | **SUBPIECE** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x426ef7` | **COPY** | `(stack, 0xffffffffffffffc4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x426efe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x426f02` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x426f07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004a2, 4), (const, 0xfff...` | Store value to memory address |
| 6 | `0x426f07` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x426f07` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x426f07` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x426f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x426f07` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x426f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x426f07` | **CAST** | `(unique, 0x100004a2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x426f0c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x426f0f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x426f0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x426f10` | **CBRANCH** | `` | `(ram, 0x426f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x426f16` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(stack, 0x4, 4), (const, 0x45e, 4)` | Integer addition |
| 18 | `0x426f16` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x426f16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x426f1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x426f20` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x426f28` | **CBRANCH** | `` | `(ram, 0x426f36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x426f2e` | **CALL** | `` | `(ram, 0x821b11, 8), (unique, 0x17100, 2)` | Direct function call |
| 24 | `0x426f2e` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x426f2e` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x426f2e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x426f2e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x426f2e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x426f2e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x426f2e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x426f2e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x426f2e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x426f2e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x426f2e` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x426f36` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x426f36` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x426f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x426f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x426f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x426f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x426f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x426f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x426f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x426f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x426f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x426f3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x426f3f` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 48 | `0x426f3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x426f3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x426f45` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 51 | `0x426f45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x426f45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x426f53` | **CBRANCH** | `` | `(ram, 0x426f5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x426f55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x426f59` | **CBRANCH** | `` | `(ram, 0x426f63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x426f5b` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x426f63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x426f73` | **INT_RIGHT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 59 | `0x426f76` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x426f7a` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 61 | `0x426f7d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x426f81` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x426f84` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 64 | `0x426f87` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003d6, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 65 | `0x426f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004b2, 4)` | Load value from memory address |
| 66 | `0x426f87` | **PTRSUB** | `(unique, 0x100003d6, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x426f87` | **CAST** | `(unique, 0x100004b2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x426f8d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 69 | `0x426f8d` | **INT_ADD** | `(unique, 0x100004b6, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 70 | `0x426f8d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 71 | `0x426f8d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x426f8d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x426f92` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 74 | `0x426f94` | **INT_ADD** | `(unique, 0x100004ba, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 75 | `0x426f94` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x426f94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 77 | `0x426f94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x426f9e` | **INT_ADD** | `(unique, 0x100004be, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 79 | `0x426f9e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x426f9e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x426f9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x426fa2` | **INT2FLOAT** | `(unique, 0x10000061, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 83 | `0x426fa6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x426faa` | **INT_ADD** | `(unique, 0x100004c2, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 85 | `0x426faa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x426faa` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x426faa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x426fae` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000061, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x426fb6` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000446, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x426fb6` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 91 | `0x426fb6` | **INT_RIGHT** | `(unique, 0x10000446, 4)` | `(unique, 0x100004c6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x426fb6` | **CAST** | `(unique, 0x100004c6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x426fcb` | **INT2FLOAT** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 94 | `0x426fd7` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000071, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x426fe9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x426ff0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x426ff9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x427017` | **INT2FLOAT** | `(unique, 0x100000a9, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 99 | `0x42702c` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a9, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x427055` | **CALL** | `` | `(ram, 0x4515d0, 8), (const, 0x0, 4), (unique, 0x1000005d,...` | Direct function call |
| 101 | `0x427055` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x427055` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x427055` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x427055` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x427055` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x427055` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000047e, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x427055` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x427055` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x427055` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x427055` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x427055` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x427055` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x427055` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x427055` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x427055` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000005d, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x427055` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000006d, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x427055` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000a5, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x427055` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x427055` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x427055` | **COPY** | `(unique, 0x1000047e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x427060` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x427068` | **CBRANCH** | `` | `(ram, 0x427070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x42706a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x42706e` | **CBRANCH** | `` | `(ram, 0x4270ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x427070` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x427073` | **CBRANCH** | `` | `(ram, 0x4273fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x427079` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 128 | `0x427079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x427079` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x42707c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x42707e` | **CBRANCH** | `` | `(ram, 0x427085, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x427080` | **INT_ADD** | `(unique, 0x100004d2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 133 | `0x427080` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x427083` | **BRANCH** | `` | `(ram, 0x427088, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x427085` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 136 | `0x427085` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x427088` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x42708c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 139 | `0x42708c` | **FLOAT_SUB** | `(unique, 0x100000c3, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x427092` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x427092` | **FLOAT_SUB** | `(unique, 0x1000010b, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 142 | `0x427092` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x427097` | **FLOAT_MULT** | `(unique, 0x10000103, 4)` | `(unique, 0x1000010b, 4), (unique, 0x1000010b, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x42709b` | **FLOAT_MULT** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000c3, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x42709d` | **FLOAT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x100000d7, 4), (unique, 0x10000103, 4)` | Floating-point addition |
| | | | | | |
| 146 | `0x42709f` | **FLOAT_SQRT** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000db, 4)` | Floating-point square root |
| | | | | | |
| 147 | `0x4270a5` | **FLOAT_MULT** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000e3, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x4270ab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f3, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| | | | | | |
| 149 | `0x4270b4` | **CBRANCH** | `` | `(ram, 0x4273fa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4270ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x4270be` | **CBRANCH** | `` | `(ram, 0x4270ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 152 | `0x4270be` | **SUBPIECE** | `(register, 0xc, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 153 | `0x4270be` | **SUBPIECE** | `(stack, 0x6, 2)` | `(unique, 0x1000044a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 154 | `0x4270be` | **INT_RIGHT** | `(unique, 0x1000044a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 155 | `0x4270c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x4270c4` | **CBRANCH** | `` | `(ram, 0x42717a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x4270ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (register, 0xc, 2)` | Integer inequality comparison (!=) |
| 158 | `0x4270ce` | **SUBPIECE** | `(register, 0x4, 2)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 159 | `0x4270d1` | **CBRANCH** | `` | `(ram, 0x4270df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4270d1` | **SUBPIECE** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 161 | `0x4270d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0x6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x4270dd` | **CBRANCH** | `` | `(ram, 0x42711e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x4270df` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003da, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 164 | `0x4270df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004ea, 4)` | Load value from memory address |
| 165 | `0x4270df` | **PTRSUB** | `(unique, 0x100003da, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x4270df` | **CAST** | `(unique, 0x100004ea, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4270e5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 168 | `0x4270e5` | **INT_ADD** | `(unique, 0x100004ee, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 169 | `0x4270e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 170 | `0x4270e5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 171 | `0x4270e5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4270ea` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x4270ee` | **COPY** | `(register, 0xc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x4270f4` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x4270f8` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 176 | `0x4270fb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 177 | `0x4270fd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000041a, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 178 | `0x4270fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004f2, 4)` | Load value from memory address |
| 179 | `0x4270fd` | **PTRSUB** | `(unique, 0x1000041a, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x4270fd` | **CAST** | `(unique, 0x100004f2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x427103` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 182 | `0x427103` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 183 | `0x427103` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 184 | `0x427103` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Integer inequality comparison (!=) |
| 185 | `0x427103` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x427107` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 187 | `0x427107` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 188 | `0x42710a` | **CBRANCH** | `` | `(ram, 0x42711b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x427111` | **INT_ADD** | `(unique, 0x100004fa, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 190 | `0x427111` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x427111` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffe2, 2)` | Integer inequality comparison (!=) |
| 192 | `0x427111` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x427115` | **CBRANCH** | `` | `(ram, 0x427356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 194 | `0x427115` | **COPY** | `(unique, 0x10000462, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x42711b` | **INT_ADD** | `(register, 0xc, 2)` | `(register, 0xc, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 196 | `0x42711c` | **BRANCH** | `` | `(ram, 0x4270f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x42711e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x427124` | **CBRANCH** | `` | `(ram, 0x42717a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x42712a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (register, 0xc, 2)` | Integer inequality comparison (!=) |
| 200 | `0x42712a` | **SUBPIECE** | `(register, 0x4, 2)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 201 | `0x42712d` | **CBRANCH** | `` | `(ram, 0x427136, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 202 | `0x42712d` | **SUBPIECE** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 203 | `0x42712f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0x6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x427134` | **CBRANCH** | `` | `(ram, 0x42717a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x427136` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003e2, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 206 | `0x427136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004d6, 4)` | Load value from memory address |
| 207 | `0x427136` | **PTRSUB** | `(unique, 0x100003e2, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x427136` | **CAST** | `(unique, 0x100004d6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x42713c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 210 | `0x42713c` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 211 | `0x42713c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 212 | `0x42713c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 213 | `0x42713c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x427141` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x427145` | **COPY** | `(register, 0xc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x42714b` | **BRANCH** | `` | `(ram, 0x427150, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x427150` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x427154` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 219 | `0x427157` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 220 | `0x427159` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000041e, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 221 | `0x427159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004de, 4)` | Load value from memory address |
| 222 | `0x427159` | **PTRSUB** | `(unique, 0x1000041e, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x427159` | **CAST** | `(unique, 0x100004de, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x42715f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 225 | `0x42715f` | **INT_ADD** | `(unique, 0x100004e2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 226 | `0x42715f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 227 | `0x42715f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Integer inequality comparison (!=) |
| 228 | `0x42715f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x427163` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 230 | `0x427163` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 231 | `0x427166` | **CBRANCH** | `` | `(ram, 0x427177, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x42716d` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 233 | `0x42716d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x42716d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffe6, 2)` | Integer inequality comparison (!=) |
| 235 | `0x42716d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x427171` | **CBRANCH** | `` | `(ram, 0x427356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 237 | `0x427171` | **COPY** | `(unique, 0x10000466, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x427177` | **INT_ADD** | `(register, 0xc, 2)` | `(register, 0xc, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 239 | `0x427178` | **BRANCH** | `` | `(ram, 0x427150, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x42717a` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(unique, 0x10000456, 4), (const, 0x14, 4)` | Integer addition |
| 241 | `0x42717a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x42717a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x42717d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x42717f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 245 | `0x427182` | **CBRANCH** | `` | `(ram, 0x42732b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x427188` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 247 | `0x42718b` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(unique, 0x10000456, 4), (const, 0x4, 4)` | Integer addition |
| 248 | `0x42718b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x42718e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x42718e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x427195` | **INT_ADD** | `(unique, 0x1000050a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 252 | `0x427195` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x427195` | **FLOAT_SUB** | `(unique, 0x10000141, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 254 | `0x427195` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x4271a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 256 | `0x4271a0` | **FLOAT_SUB** | `(unique, 0x10000151, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 257 | `0x4271a5` | **CALL** | `(unique, 0x1000050e, 10)` | `(ram, 0x53cc70, 8), (unique, 0x10000151, 4), (unique, 0x1...` | Direct function call |
| 258 | `0x4271a5` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4271a5` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4271a5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4271a5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4271a5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4271a5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4271a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4271a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4271a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4271a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4271a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4271a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4271a5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4271a5` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4271a5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000050e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x4271aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003e6, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 274 | `0x4271aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000518, 4)` | Load value from memory address |
| 275 | `0x4271aa` | **PTRSUB** | `(unique, 0x100003e6, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x4271aa` | **CAST** | `(unique, 0x10000518, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x4271b0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 278 | `0x4271b4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 279 | `0x4271b4` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 280 | `0x4271b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 281 | `0x4271b4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x4271b8` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 283 | `0x4271bb` | **INT_ZEXT** | `(register, 0x0, 2)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 284 | `0x4271bb` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000044e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 285 | `0x4271bb` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 286 | `0x4271bb` | **INT_RIGHT** | `(unique, 0x1000044e, 4)` | `(unique, 0x10000520, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x4271bb` | **CAST** | `(unique, 0x10000520, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x4271bf` | **COPY** | `(register, 0xc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 289 | `0x4271bf` | **COPY** | `(register, 0xc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x4271c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x4271c7` | **PIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc6, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 292 | `0x4271ce` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x4271d6` | **COPY** | `(unique, 0x100003d4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x4271de` | **CBRANCH** | `` | `(ram, 0x427356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 295 | `0x4271de` | **COPY** | `(unique, 0x1000046a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x4271e4` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x4271e8` | **BRANCH** | `` | `(ram, 0x4271f0, 1)` | Unconditional jump to target address |
| 298 | `0x4271e8` | **COPY** | `(unique, 0x1000049c, 2)` | `(register, 0xc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x4271f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003ea, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 300 | `0x4271f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000524, 4)` | Load value from memory address |
| 301 | `0x4271f0` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4271f0` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4271f0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x4271f0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x4271f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x4271f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x4271f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x4271f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4271f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x4271f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x4271f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x4271f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x4271f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x4271f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x4271f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x4271f0` | **MULTIEQUAL** | `(unique, 0x100003d2, 2)` | `(unique, 0x100003d4, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4271f0` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(unique, 0x1000049c, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x4271f0` | **PTRSUB** | `(unique, 0x100003ea, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x4271f0` | **CAST** | `(unique, 0x10000524, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x4271fa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10, 4)` | Integer addition |
| 321 | `0x4271fa` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 322 | `0x4271fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 323 | `0x4271fa` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 324 | `0x4271fa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x4271ff` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 326 | `0x427201` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x1000052c, 4)` | Integer addition |
| 327 | `0x427201` | **CAST** | `(unique, 0x1000052c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x427205` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000422, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 329 | `0x427205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000530, 4)` | Load value from memory address |
| 330 | `0x427205` | **PTRSUB** | `(unique, 0x10000422, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x427205` | **CAST** | `(unique, 0x10000530, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x42720b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 333 | `0x42720b` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 334 | `0x42720b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 335 | `0x42720b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x42720e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (stack, 0xffffffffffffffcc, 2)` | Integer inequality comparison (!=) |
| 337 | `0x42720e` | **SUBPIECE** | `(register, 0x14, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 338 | `0x42720e` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 339 | `0x427217` | **SUBPIECE** | `(stack, 0xffffffffffffffda, 2)` | `(unique, 0x10000452, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 340 | `0x427217` | **INT_RIGHT** | `(unique, 0x10000452, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 341 | `0x42721c` | **CBRANCH** | `` | `(ram, 0x427231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 342 | `0x42721c` | **COPY** | `(unique, 0x1000049e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x42721e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffc...` | Integer inequality comparison (!=) |
| 344 | `0x42721e` | **SUBPIECE** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 345 | `0x427223` | **CBRANCH** | `` | `(ram, 0x427231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x427225` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 347 | `0x42722b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 348 | `0x42722b` | **CBRANCH** | `` | `(ram, 0x427335, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 349 | `0x42722b` | **COPY** | `(unique, 0x10000472, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 350 | `0x42722b` | **COPY** | `(unique, 0x10000496, 2)` | `(register, 0xc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x427231` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 352 | `0x427234` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 353 | `0x427234` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003ee, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 354 | `0x427234` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000538, 4)` | Load value from memory address |
| 355 | `0x427234` | **PTRSUB** | `(unique, 0x100003ee, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x427234` | **CAST** | `(unique, 0x10000538, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x42723b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 358 | `0x42723d` | **CBRANCH** | `` | `(ram, 0x427335, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 359 | `0x42723d` | **COPY** | `(unique, 0x10000476, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 360 | `0x42723d` | **COPY** | `(unique, 0x10000498, 2)` | `(register, 0xc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x427243` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffda, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 362 | `0x427246` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 363 | `0x427249` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 364 | `0x42724b` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 365 | `0x42724b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x42724b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 367 | `0x42724b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x42724f` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 369 | `0x42724f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x42724f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 371 | `0x42724f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x427257` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 373 | `0x427257` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x427257` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 375 | `0x427257` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x42725b` | **INT2FLOAT** | `(unique, 0x100001b3, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 377 | `0x427263` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x100001b3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 378 | `0x427269` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 379 | `0x427269` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x427269` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 381 | `0x427269` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x427270` | **INT2FLOAT** | `(unique, 0x100001af, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 383 | `0x427278` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(unique, 0x100001af, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x42727e` | **INT2FLOAT** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 385 | `0x427286` | **FLOAT_MULT** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001c3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 386 | `0x427290` | **INT2FLOAT** | `(unique, 0x100001cf, 4)` | `(unique, 0x1000054c, 4)` | P-code operation |
| 387 | `0x427290` | **CAST** | `(unique, 0x1000054c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x427294` | **FLOAT_MULT** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001cf, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 389 | `0x4272a0` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(unique, 0x1000016f, 4), (unique, 0x100001a7, 4)` | Floating-point subtraction |
| | | | | | |
| 390 | `0x4272ac` | **FLOAT_SUB** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001cb, 4)` | Floating-point subtraction |
| | | | | | |
| 391 | `0x4272b3` | **CALL** | `(unique, 0x10000550, 10)` | `(ram, 0x53cc70, 8), (unique, 0x100001d7, 4), (unique, 0x1...` | Direct function call |
| 392 | `0x4272b3` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4272b3` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4272b3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4272b3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4272b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4272b3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4272b3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x8, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4272b3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4272b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001cb, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4272b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4272b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4272b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001bf, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4272b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4272b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4272b3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000550, 10)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x4272b8` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| 408 | `0x4272b8` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 409 | `0x4272bf` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 410 | `0x4272c7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 411 | `0x4272ca` | **CBRANCH** | `` | `(ram, 0x4272e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x4272d0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 413 | `0x4272d0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 414 | `0x4272d0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 415 | `0x4272d6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 416 | `0x4272de` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 417 | `0x4272e1` | **CBRANCH** | `` | `(ram, 0x4272d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x4272e3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 419 | `0x4272e3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 420 | `0x4272e3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x4272ee` | **CBRANCH** | `` | `(ram, 0x427303, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x4272f0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 423 | `0x4272f0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 424 | `0x4272f0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x4272f6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 426 | `0x4272f6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 427 | `0x427301` | **CBRANCH** | `` | `(ram, 0x4272f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x427303` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 429 | `0x427303` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 430 | `0x427303` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 431 | `0x42730e` | **CBRANCH** | `` | `(ram, 0x427312, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x427310` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 433 | `0x427312` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 434 | `0x427312` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 435 | `0x427312` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point equality comparison |
| 436 | `0x427312` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 437 | `0x427318` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 438 | `0x42731b` | **CBRANCH** | `` | `(ram, 0x427333, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 439 | `0x42731b` | **COPY** | `(unique, 0x1000048e, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x427321` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 441 | `0x427329` | **BRANCH** | `` | `(ram, 0x427335, 1)` | Unconditional jump to target address |
| 442 | `0x427329` | **COPY** | `(unique, 0x1000047a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 443 | `0x427329` | **COPY** | `(unique, 0x1000049a, 2)` | `(unique, 0x100003d2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x42732b` | **INT_ADD** | `(unique, 0x10000502, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 445 | `0x42732b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x42732e` | **BRANCH** | `` | `(ram, 0x42718e, 1)` | Unconditional jump to target address |
| | | | | | |
| 447 | `0x427335` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x427335` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x427335` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (unique, 0xa900, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x427335` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000472, 4), (unique, 0x10000476, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x427335` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x427335` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x427335` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x427335` | **MULTIEQUAL** | `(unique, 0x10000492, 4)` | `(unique, 0x1000049e, 4), (unique, 0x1000049e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x427335` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x427335` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x427335` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x427335` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x427335` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x427335` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x427335` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x427335` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(unique, 0x10000496, 2), (unique, 0x10000498, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x427335` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000492, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x42733d` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x100003d2, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 465 | `0x42733e` | **INT_ADD** | `(unique, 0x1000055e, 4)` | `(unique, 0x1000055a, 4), (const, 0x1, 4)` | Integer addition |
| 466 | `0x42733e` | **CAST** | `(unique, 0x1000055a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 467 | `0x42733e` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x42733f` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 469 | `0x42734c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (stack, 0xffffffffffffffc8, 2)` | Signed integer less-than (<) |
| 470 | `0x42734c` | **CBRANCH** | `` | `(ram, 0x4271f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 471 | `0x42734c` | **COPY** | `(unique, 0x1000046e, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x427356` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(unique, 0x10000456, 4), (const, 0x390, 4)` | Integer addition |
| 473 | `0x427356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 474 | `0x427356` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000462, 4), (unique, 0x10000466, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x427356` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x427356` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x427356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x427356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x427356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x427356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x427356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x427356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x427356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x427356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x427356` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x427356` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x427356` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x427356` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x427356` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2), (register, 0xc, 2...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x427356` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x42735c` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(unique, 0x10000456, 4), (const, 0x394, 4)` | Integer addition |
| 492 | `0x42735c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 493 | `0x42735c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x427366` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(unique, 0x10000456, 4), (const, 0x390, 4)` | Integer addition |
| 495 | `0x427366` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 496 | `0x427366` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x427366` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x427366` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x42736c` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(unique, 0x10000456, 4), (const, 0x39c, 4)` | Integer addition |
| 500 | `0x42736c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 501 | `0x42736c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x427372` | **INT_ADD** | `(unique, 0x10000572, 4)` | `(unique, 0x10000456, 4), (const, 0x398, 4)` | Integer addition |
| 503 | `0x427372` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 504 | `0x427372` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x427372` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x427372` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x427378` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(unique, 0x10000456, 4), (const, 0x3a0, 4)` | Integer addition |
| 508 | `0x427378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 509 | `0x427378` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x42737e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 511 | `0x427380` | **INT_ADD** | `(unique, 0x1000057a, 4)` | `(unique, 0x10000456, 4), (const, 0x3b5, 4)` | Integer addition |
| 512 | `0x427380` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 513 | `0x427380` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x427386` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(unique, 0x10000456, 4), (const, 0x394, 4)` | Integer addition |
| 515 | `0x427386` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 516 | `0x427386` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x427386` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x427386` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x42738c` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(unique, 0x10000456, 4), (const, 0x3a6, 4)` | Integer addition |
| 520 | `0x42738c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 521 | `0x42738c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x427393` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(unique, 0x10000456, 4), (const, 0x39c, 4)` | Integer addition |
| 523 | `0x427393` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 524 | `0x427393` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x427393` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x427393` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x427399` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(unique, 0x10000456, 4), (const, 0x3a4, 4)` | Integer addition |
| 528 | `0x427399` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 529 | `0x427399` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x4273a0` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(unique, 0x10000456, 4), (const, 0x3a8, 4)` | Integer addition |
| 531 | `0x4273a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 532 | `0x4273a0` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4273a0` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4273a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x4273a7` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(unique, 0x10000456, 4), (const, 0x3b6, 4)` | Integer addition |
| 536 | `0x4273a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 537 | `0x4273a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x4273ad` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(unique, 0x10000456, 4), (const, 0x3a4, 4)` | Integer addition |
| 539 | `0x4273ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 540 | `0x4273ad` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4273ad` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4273ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x4273b4` | **INT_ADD** | `(unique, 0x1000059a, 4)` | `(unique, 0x10000456, 4), (const, 0x3b8, 4)` | Integer addition |
| 544 | `0x4273b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 545 | `0x4273b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x4273ba` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(unique, 0x10000456, 4), (const, 0x3b5, 4)` | Integer addition |
| 547 | `0x4273ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 548 | `0x4273ba` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4273ba` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4273ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x4273c0` | **INT_ADD** | `(unique, 0x100005a2, 4)` | `(unique, 0x10000456, 4), (const, 0x3b7, 4)` | Integer addition |
| 552 | `0x4273c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 553 | `0x4273c0` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4273c0` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4273c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x4273c6` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(unique, 0x10000456, 4), (const, 0x3b4, 4)` | Integer addition |
| 557 | `0x4273c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 558 | `0x4273c6` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4273c6` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4273c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x4273cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003de, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 562 | `0x4273cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005aa, 4)` | Load value from memory address |
| 563 | `0x4273cc` | **PTRSUB** | `(unique, 0x100003de, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 564 | `0x4273cc` | **CAST** | `(unique, 0x100005aa, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x4273d2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 566 | `0x4273d2` | **INT_ADD** | `(unique, 0x100005ae, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 567 | `0x4273d2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 568 | `0x4273d2` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 569 | `0x4273d2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x4273d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000426, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 571 | `0x4273d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005b2, 4)` | Load value from memory address |
| 572 | `0x4273d7` | **PTRSUB** | `(unique, 0x10000426, 4)` | `(const, 0x0, 4), (const, 0x96fdf4, 4)` | Pointer subtraction or struct field offset access |
| 573 | `0x4273d7` | **CAST** | `(unique, 0x100005b2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x4273dd` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 575 | `0x4273e0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 576 | `0x4273e2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 577 | `0x4273e2` | **INT_ADD** | `(unique, 0x100005b6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 578 | `0x4273e2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 579 | `0x4273e2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x4273e7` | **INT_ADD** | `(unique, 0x100005ba, 4)` | `(unique, 0x10000456, 4), (const, 0x3a6, 4)` | Integer addition |
| 581 | `0x4273e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 582 | `0x4273e7` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4273e7` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4273e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x4273ee` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x422590, 8), (unique, 0x10000456, 4)` | Direct function call |
| 586 | `0x4273ee` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4273ee` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4273ee` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4273ee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4273ee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4273ee` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4273ee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4273ee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4273ee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4273ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4273ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4273ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4273ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4273ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x4273f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 601 | `0x4273f8` | **CBRANCH** | `` | `(ram, 0x427404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x4273fa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 603 | `0x4273fa` | **COPY** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |
| 604 | `0x4273fa` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 605 | `0x4273fa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 606 | `0x4273fa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 607 | `0x427403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 608 | `0x427403` | **COPY** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |
| 609 | `0x427403` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 610 | `0x427403` | **COPY** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |
| 611 | `0x427403` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 612 | `0x427403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 613 | `0x427403` | **COPY** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |
| 614 | `0x427403` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 615 | `0x427403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 616 | `0x427404` | **INT_ADD** | `(unique, 0x100005be, 4)` | `(unique, 0x10000456, 4), (const, 0x394, 4)` | Integer addition |
| 617 | `0x427404` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 618 | `0x427404` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x42740f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 620 | `0x42740f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 621 | `0x427412` | **CBRANCH** | `` | `(ram, 0x427424, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x427414` | **CBRANCH** | `` | `(ram, 0x427450, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x42741b` | **INT_ADD** | `(unique, 0x100005c2, 4)` | `(unique, 0x10000456, 4), (const, 0x396, 4)` | Integer addition |
| 624 | `0x42741b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 625 | `0x42741b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x6, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 626 | `0x42741b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x427422` | **CBRANCH** | `` | `(ram, 0x427450, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x427424` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(unique, 0x10000456, 4), (const, 0x3a6, 4)` | Integer addition |
| 629 | `0x427424` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 630 | `0x427424` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x42742b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 632 | `0x427430` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 633 | `0x427435` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100001f7, 2)` | Zero-extend integer to a larger bit-width |
| 634 | `0x427435` | **INT_RIGHT** | `(unique, 0x100001f7, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 635 | `0x427438` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 636 | `0x42743b` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(unique, 0x10000456, 4), (const, 0x3b6, 4)` | Integer addition |
| 637 | `0x42743b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 638 | `0x42743b` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x42743b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x42743b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x427442` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 642 | `0x427442` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003f2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 643 | `0x427442` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005ce, 4)` | Load value from memory address |
| 644 | `0x427442` | **PTRSUB** | `(unique, 0x100003f2, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 645 | `0x427442` | **CAST** | `(unique, 0x100005ce, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x427449` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer addition |
| 647 | `0x427449` | **INT_ADD** | `(unique, 0x100005d2, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 648 | `0x427449` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 649 | `0x427449` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x42744e` | **BRANCH** | `` | `(ram, 0x42747d, 1)` | Unconditional jump to target address |
| | | | | | |
| 651 | `0x427450` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(unique, 0x10000456, 4), (const, 0x3a6, 4)` | Integer addition |
| 652 | `0x427450` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 653 | `0x427450` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x427457` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 655 | `0x42745c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 656 | `0x427461` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 657 | `0x427464` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000209, 2)` | Zero-extend integer to a larger bit-width |
| 658 | `0x427464` | **INT_RIGHT** | `(unique, 0x10000209, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 659 | `0x427467` | **INT_ADD** | `(unique, 0x100005da, 4)` | `(unique, 0x10000456, 4), (const, 0x3b6, 4)` | Integer addition |
| 660 | `0x427467` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 661 | `0x427467` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x427467` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x427467` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x42746e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 665 | `0x42746e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000416, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 666 | `0x42746e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005de, 4)` | Load value from memory address |
| 667 | `0x42746e` | **PTRSUB** | `(unique, 0x10000416, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 668 | `0x42746e` | **CAST** | `(unique, 0x100005de, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x427475` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer addition |
| 670 | `0x427475` | **INT_ADD** | `(unique, 0x100005e2, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 671 | `0x427475` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 672 | `0x427475` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x42747a` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 674 | `0x42747d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000213, 1), (const, 0x7, 1)` | Bitwise AND |
| 675 | `0x42747d` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x42747d` | **MULTIEQUAL** | `(unique, 0x10000213, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x42747d` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x42747d` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 679 | `0x427497` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(unique, 0x10000456, 4), (const, 0x3a4, 4)` | Integer addition |
| 680 | `0x427497` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 681 | `0x427497` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x42749e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 683 | `0x4274a1` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 684 | `0x4274a4` | **INT_ZEXT** | `(unique, 0x100005ea, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 685 | `0x4274a4` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100005ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x4274ab` | **INT_ADD** | `(unique, 0x100005ee, 4)` | `(unique, 0x10000456, 4), (const, 0x3a6, 4)` | Integer addition |
| 687 | `0x4274ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 688 | `0x4274ab` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 689 | `0x4274ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x4274b6` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(unique, 0x10000456, 4), (const, 0x3a4, 4)` | Integer addition |
| 691 | `0x4274b6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 692 | `0x4274b6` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 693 | `0x4274b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x4274bd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0xc, 2)` | Zero-extend integer to a larger bit-width |

---

[Next part →](pcode_2.md)