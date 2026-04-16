_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0071b100`

> **Function:** `FUN_0071b100` | **Entry:** `0x71b100` | **Total ops:** 762

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0071acf0` | `0x71acf0` | — | [method.md](../FUN_0071acf0_0x71acf0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0071ada0` | `0x71ada0` | — | [method.md](../FUN_0071ada0_0x71ada0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0071ae30` | `0x71ae30` | — | [method.md](../FUN_0071ae30_0x71ae30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| float[3] | float[3 | — |
| uint | uint | — |
| int | int | — |
| byte | byte | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71b108` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x71b10e` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 2 | `0x71b10e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x71b10e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x71b112` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 5 | `0x71b112` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x71b112` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x71b119` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 8 | `0x71b119` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x71b119` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x71b120` | **CBRANCH** | `` | `(ram, 0x71b127, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x71b122` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 12 | `0x71b122` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x71b125` | **BRANCH** | `` | `(ram, 0x71b12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x71b127` | **PTRSUB** | `(unique, 0x100004fb, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x71b127` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x71b12c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 17 | `0x71b12c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x71b12c` | **FLOAT_SUB** | `(unique, 0x1000004d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 19 | `0x71b12e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x71b12e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x71b131` | **FLOAT_SUB** | `(unique, 0x100000cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x71b135` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x71b135` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x71b138` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x71b138` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x71b13b` | **FLOAT_SUB** | `(unique, 0x100000a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x71b13f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x71b143` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x71b143` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x71b143` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x71b146` | **FLOAT_MULT** | `(unique, 0x1000009d, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a5, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x71b148` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 33 | `0x71b148` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x71b148` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x71b151` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000cd, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x71b157` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x100000b9, 4), (unique, 0x1000009d, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x71b163` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x1000004d, 4), (unique, 0x1000004d, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x71b165` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x71b167` | **FLOAT_SQRT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000071, 4)` | Floating-point square root |
| | | | | | |
| 40 | `0x71b173` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 41 | `0x71b173` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x71b173` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x71b173` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x71b173` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x71b173` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x71b173` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x71b173` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x71b173` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x71b173` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x71b178` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x71b17d` | **CALL** | `` | `(ram, 0x71acf0, 8), (unique, 0x7600, 4)` | Direct function call |
| 52 | `0x71b17d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x71b17d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x71b17d` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x71b17d` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x71b17d` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x71b17d` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x71b17d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x71b17d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x71b17d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x71b1c7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 62 | `0x71b1c7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x71b1c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x71b1c7` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x71b1c7` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x71b1c7` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x71b1c7` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x71b1c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x71b1c7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x71b1c7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x71b1cc` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 72 | `0x71b1d8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x7f8, 4), (ram, 0xc71b2c, 4)` | Signed integer less-than (<) |
| 73 | `0x71b1d8` | **CBRANCH** | `` | `(ram, 0x71b1e8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x71b1e6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3fb, 4), (ram, 0xc71b28, 4)` | Signed integer less-than (<) |
| 75 | `0x71b1e6` | **CBRANCH** | `` | `(ram, 0x71b1f3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x71b1e8` | **CALL** | `` | `(ram, 0x71ada0, 8)` | Direct function call |
| 77 | `0x71b1e8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x71b1e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x71b1e8` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x71b1e8` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x71b1e8` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x71b1e8` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x71b1e8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x71b1e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x71b1e8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x71b1f3` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(register, 0x4, 4), (const, 0x6f, 4)` | Integer addition |
| 87 | `0x71b1f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x71b1f3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x71b1f3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x71b1f3` | **MULTIEQUAL** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (ram, 0xc71b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x71b1f3` | **MULTIEQUAL** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (ram, 0xc71b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x71b1f3` | **MULTIEQUAL** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (ram, 0xc71b28, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x71b1f3` | **MULTIEQUAL** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (ram, 0xc71b2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x71b1f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x71b1f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x71b1f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x71b1f3` | **COPY** | `(unique, 0x100004eb, 4)` | `(ram, 0xc71b28, 4)` | Direct copy/assignment of a value |
| 98 | `0x71b1f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x71b1f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x71b1f8` | **CBRANCH** | `` | `(ram, 0x71b201, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x71b1fa` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x40, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 102 | `0x71b1fd` | **CBRANCH** | `` | `(ram, 0x71b201, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x71b1ff` | **COPY** | `(register, 0xc, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x71b201` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x71b206` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 106 | `0x71b209` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 107 | `0x71b20b` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 108 | `0x71b20e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 109 | `0x71b210` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 110 | `0x71b213` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 111 | `0x71b21b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 112 | `0x71b21b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x71b21b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x71b21b` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x71b21b` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x71b21b` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x71b21b` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x71b21b` | **PTRSUB** | `(unique, 0x100002e2, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x71b21b` | **INT_MULT** | `(unique, 0x1000036e, 4)` | `(ram, 0xc71b28, 4), (const, 0x9, 4)` | Integer multiplication |
| 120 | `0x71b21b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e2, 4), (unique, 0x1000036e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x71b221` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 122 | `0x71b221` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x71b221` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x71b221` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x71b221` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x71b221` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x71b221` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x71b221` | **PTRSUB** | `(unique, 0x10000312, 4)` | `(const, 0x0, 4), (const, 0xc4d994, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x71b221` | **INT_MULT** | `(unique, 0x10000376, 4)` | `(unique, 0x100004eb, 4), (const, 0x9, 4)` | Integer multiplication |
| 130 | `0x71b221` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000312, 4), (unique, 0x10000376, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x71b227` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 132 | `0x71b227` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x71b227` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x71b227` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x71b227` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x71b227` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x71b227` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x71b227` | **PTRSUB** | `(unique, 0x10000342, 4)` | `(const, 0x0, 4), (const, 0xc4d9b8, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x71b227` | **INT_MULT** | `(unique, 0x1000037e, 4)` | `(unique, 0x100004eb, 4), (const, 0x9, 4)` | Integer multiplication |
| 140 | `0x71b227` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000342, 4), (unique, 0x1000037e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x71b232` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f00000...` | Store value to memory address |
| 142 | `0x71b232` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x71b232` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x71b232` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x71b232` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x71b232` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x71b232` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x71b232` | **PTRSUB** | `(unique, 0x100002ea, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x71b232` | **INT_MULT** | `(unique, 0x10000386, 4)` | `(unique, 0x100004eb, 4), (const, 0x9, 4)` | Integer multiplication |
| 150 | `0x71b232` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ea, 4), (unique, 0x10000386, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x71b238` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f00000...` | Store value to memory address |
| 152 | `0x71b238` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x71b238` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x71b238` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x71b238` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x71b238` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x71b238` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x71b238` | **PTRSUB** | `(unique, 0x100002f2, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x71b238` | **INT_MULT** | `(unique, 0x1000038e, 4)` | `(unique, 0x100004eb, 4), (const, 0x9, 4)` | Integer multiplication |
| 160 | `0x71b238` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002f2, 4), (unique, 0x1000038e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x71b23e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f00000...` | Store value to memory address |
| 162 | `0x71b23e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x71b23e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x71b23e` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x71b23e` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x71b23e` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x71b23e` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x71b23e` | **PTRSUB** | `(unique, 0x1000031a, 4)` | `(const, 0x0, 4), (const, 0xc4d998, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x71b23e` | **INT_MULT** | `(unique, 0x10000396, 4)` | `(unique, 0x100004eb, 4), (const, 0x9, 4)` | Integer multiplication |
| 170 | `0x71b23e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000031a, 4), (unique, 0x10000396, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x71b249` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f19999...` | Store value to memory address |
| 172 | `0x71b249` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x71b249` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x71b249` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x71b249` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x71b249` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x71b249` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x71b249` | **PTRSUB** | `(unique, 0x10000322, 4)` | `(const, 0x0, 4), (const, 0xc4d99c, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x71b249` | **INT_MULT** | `(unique, 0x1000039e, 4)` | `(unique, 0x100004eb, 4), (const, 0x9, 4)` | Integer multiplication |
| 180 | `0x71b249` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000322, 4), (unique, 0x1000039e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x71b24f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f19999...` | Store value to memory address |
| 182 | `0x71b24f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x71b24f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x71b24f` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x71b24f` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x71b24f` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x71b24f` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x71b24f` | **PTRSUB** | `(unique, 0x1000034a, 4)` | `(const, 0x0, 4), (const, 0xc4d9bc, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x71b24f` | **INT_MULT** | `(unique, 0x100003a6, 4)` | `(unique, 0x100004eb, 4), (const, 0x9, 4)` | Integer multiplication |
| 190 | `0x71b24f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000034a, 4), (unique, 0x100003a6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x71b255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f19999...` | Store value to memory address |
| 192 | `0x71b255` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x71b255` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x71b255` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x71b255` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x71b255` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x71b255` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x71b255` | **PTRSUB** | `(unique, 0x10000352, 4)` | `(const, 0x0, 4), (const, 0xc4d9c0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x71b255` | **INT_MULT** | `(unique, 0x100003ae, 4)` | `(unique, 0x100004eb, 4), (const, 0x9, 4)` | Integer multiplication |
| 200 | `0x71b255` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000352, 4), (unique, 0x100003ae, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x71b265` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x71b29a` | **CALL** | `(unique, 0x10000513, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4)` | Direct function call |
| 203 | `0x71b29a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x71b29a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x71b29a` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x71b29a` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x71b29a` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x71b29a` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x71b29a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x71b29a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x71b29a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x71b29a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x71b29f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x71b2a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x71b2a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x71b2a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x71b2a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x71b2bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x71b2f2` | **CALL** | `(unique, 0x10000517, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4)` | Direct function call |
| 220 | `0x71b2f2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x71b2f2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x71b2f2` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x71b2f2` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x71b2f2` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x71b2f2` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x71b2f2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x71b2f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x71b2f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x71b2f2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x71b2f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 231 | `0x71b2f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x71b2f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x71b2fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x71b2fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x71b303` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 236 | `0x71b303` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x71b303` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 238 | `0x71b303` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x71b30e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 240 | `0x71b315` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x71b31d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000028a, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 242 | `0x71b31d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000051f, 4)` | Load value from memory address |
| 243 | `0x71b31d` | **PTRSUB** | `(unique, 0x1000028a, 4)` | `(const, 0x0, 4), (const, 0x8d5ce8, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x71b31d` | **CAST** | `(unique, 0x1000051f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x71b323` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 246 | `0x71b323` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000035a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 247 | `0x71b323` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000523, 4)` | Load value from memory address |
| 248 | `0x71b323` | **FLOAT_SUB** | `(unique, 0x1000017d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 249 | `0x71b323` | **PTRSUB** | `(unique, 0x1000035a, 4)` | `(const, 0x0, 4), (const, 0xc71b30, 4)` | Pointer subtraction or struct field offset access |
| 250 | `0x71b323` | **CAST** | `(unique, 0x10000523, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x71b32e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000292, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x71b32e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000527, 4)` | Load value from memory address |
| 253 | `0x71b32e` | **PTRSUB** | `(unique, 0x10000292, 4)` | `(const, 0x0, 4), (const, 0x8d5cec, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x71b32e` | **CAST** | `(unique, 0x10000527, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x71b338` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 256 | `0x71b338` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000035e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 257 | `0x71b338` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000052b, 4)` | Load value from memory address |
| 258 | `0x71b338` | **FLOAT_SUB** | `(unique, 0x10000189, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 259 | `0x71b338` | **PTRSUB** | `(unique, 0x1000035e, 4)` | `(const, 0x0, 4), (const, 0xc71b34, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x71b338` | **CAST** | `(unique, 0x1000052b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x71b345` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x71b34a` | **CALL** | `(unique, 0x1000052f, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4)` | Direct function call |
| 263 | `0x71b34a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x71b34a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x71b34a` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x71b34a` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x71b34a` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x71b34a` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x71b34a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x71b34a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x71b34a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x71b34a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000017d, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x71b34a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x71b34a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000189, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x71b34a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x71b34f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x71b351` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x71b351` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x71b354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x71b354` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x71b373` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 282 | `0x71b373` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x71b373` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x71b373` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x71b373` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x71b373` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x71b373` | **PTRSUB** | `(unique, 0x100002ca, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 288 | `0x71b373` | **INT_MULT** | `(unique, 0x100003da, 4)` | `(ram, 0xc71b28, 4), (const, 0x9, 4)` | Integer multiplication |
| 289 | `0x71b373` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ca, 4), (unique, 0x100003da, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x71b37d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 291 | `0x71b37d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x71b37d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x71b37d` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x71b37d` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x71b37d` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x71b37d` | **PTRSUB** | `(unique, 0x100002d2, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x71b37d` | **INT_MULT** | `(unique, 0x100003e2, 4)` | `(ram, 0xc71b28, 4), (const, 0x9, 4)` | Integer multiplication |
| 298 | `0x71b37d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d2, 4), (unique, 0x100003e2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x71b387` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 300 | `0x71b387` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x71b387` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x71b387` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x71b387` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x71b387` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x71b387` | **PTRSUB** | `(unique, 0x100002da, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 306 | `0x71b387` | **INT_MULT** | `(unique, 0x100003ea, 4)` | `(ram, 0xc71b28, 4), (const, 0x9, 4)` | Integer multiplication |
| 307 | `0x71b387` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002da, 4), (unique, 0x100003ea, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x71b391` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 309 | `0x71b391` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x71b391` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x71b391` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x71b391` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x71b391` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x71b391` | **PTRSUB** | `(unique, 0x100002fa, 4)` | `(const, 0x0, 4), (const, 0xc4d97c, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x71b391` | **INT_MULT** | `(unique, 0x100003f2, 4)` | `(ram, 0xc71b28, 4), (const, 0x9, 4)` | Integer multiplication |
| 316 | `0x71b391` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002fa, 4), (unique, 0x100003f2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x71b39b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 318 | `0x71b39b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x71b39b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x71b39b` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x71b39b` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x71b39b` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x71b39b` | **PTRSUB** | `(unique, 0x10000302, 4)` | `(const, 0x0, 4), (const, 0xc4d980, 4)` | Pointer subtraction or struct field offset access |
| 324 | `0x71b39b` | **INT_MULT** | `(unique, 0x100003fa, 4)` | `(ram, 0xc71b28, 4), (const, 0x9, 4)` | Integer multiplication |
| 325 | `0x71b39b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000302, 4), (unique, 0x100003fa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x71b3a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 327 | `0x71b3a5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x71b3a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x71b3a5` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x71b3a5` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x71b3a5` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x71b3a5` | **PTRSUB** | `(unique, 0x1000030a, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x71b3a5` | **INT_MULT** | `(unique, 0x10000402, 4)` | `(ram, 0xc71b28, 4), (const, 0x9, 4)` | Integer multiplication |
| 334 | `0x71b3a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000030a, 4), (unique, 0x10000402, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x71b3af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 336 | `0x71b3af` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x71b3af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x71b3af` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x71b3af` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x71b3af` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x71b3af` | **PTRSUB** | `(unique, 0x1000032a, 4)` | `(const, 0x0, 4), (const, 0xc4d9a0, 4)` | Pointer subtraction or struct field offset access |
| 342 | `0x71b3af` | **INT_MULT** | `(unique, 0x1000040a, 4)` | `(ram, 0xc71b28, 4), (const, 0x9, 4)` | Integer multiplication |
| 343 | `0x71b3af` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000032a, 4), (unique, 0x1000040a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x71b3b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 345 | `0x71b3b9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x71b3b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x71b3b9` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x71b3b9` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x71b3b9` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x71b3b9` | **PTRSUB** | `(unique, 0x10000332, 4)` | `(const, 0x0, 4), (const, 0xc4d9a4, 4)` | Pointer subtraction or struct field offset access |
| 351 | `0x71b3b9` | **INT_MULT** | `(unique, 0x10000412, 4)` | `(ram, 0xc71b28, 4), (const, 0x9, 4)` | Integer multiplication |
| 352 | `0x71b3b9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000332, 4), (unique, 0x10000412, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x71b3c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 354 | `0x71b3c3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x71b3c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x71b3c3` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x71b3c3` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x71b3c3` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x71b3c3` | **PTRSUB** | `(unique, 0x1000033a, 4)` | `(const, 0x0, 4), (const, 0xc4d9a8, 4)` | Pointer subtraction or struct field offset access |
| 360 | `0x71b3c3` | **INT_MULT** | `(unique, 0x1000041a, 4)` | `(ram, 0xc71b28, 4), (const, 0x9, 4)` | Integer multiplication |
| 361 | `0x71b3c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000033a, 4), (unique, 0x1000041a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x71b3ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 363 | `0x71b3ce` | **SUBPIECE** | `(register, 0x4, 2)` | `(ram, 0xc71b28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 364 | `0x71b3ce` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x71b3ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x71b3ce` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x71b3ce` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x71b3ce` | **PTRSUB** | `(unique, 0x1000029a, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x71b3ce` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000029a, 4), (ram, 0xc71b2c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x71b3d6` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 371 | `0x71b3d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 372 | `0x71b3d9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x71b3d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x71b3d9` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x71b3d9` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x71b3d9` | **PTRSUB** | `(unique, 0x100002a2, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x71b3d9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002a2, 4), (ram, 0xc71b2c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x71b3e1` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x4, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 379 | `0x71b3e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 2)` | Store value to memory address |
| 380 | `0x71b3e4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x71b3e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x71b3e4` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x71b3e4` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x71b3e4` | **PTRSUB** | `(unique, 0x100002aa, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 385 | `0x71b3e4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002aa, 4), (ram, 0xc71b2c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x71b3ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 387 | `0x71b3ec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x71b3ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x71b3ec` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x71b3ec` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x71b3ec` | **PTRSUB** | `(unique, 0x100002b2, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 392 | `0x71b3ec` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002b2, 4), (ram, 0xc71b2c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x71b3f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 2)` | Store value to memory address |
| 394 | `0x71b3f4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x71b3f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x71b3f4` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x71b3f4` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x71b3f4` | **PTRSUB** | `(unique, 0x100002ba, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 399 | `0x71b3f4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002ba, 4), (ram, 0xc71b2c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x71b3fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 401 | `0x71b3fc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x71b3fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x71b3fc` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x71b3fc` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x71b3fc` | **PTRSUB** | `(unique, 0x100002c2, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 406 | `0x71b3fc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002c2, 4), (ram, 0xc71b2c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x71b404` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 408 | `0x71b407` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc71b28, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 409 | `0x71b415` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(register, 0x4, 4), (const, 0x6e, 4)` | Integer addition |
| 410 | `0x71b415` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x71b415` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x71b41b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 413 | `0x71b41d` | **CBRANCH** | `` | `(ram, 0x71b60e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x71b42f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xbf8, 4), (ram, 0xc71b24, 4)` | Signed integer less-than (<) |
| 415 | `0x71b42f` | **CBRANCH** | `` | `(ram, 0x71b43f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x71b43d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5fb, 4), (ram, 0xc71b20, 4)` | Signed integer less-than (<) |
| 417 | `0x71b43d` | **CBRANCH** | `` | `(ram, 0x71b450, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x71b43f` | **CALL** | `` | `(ram, 0x71ae30, 8)` | Direct function call |
| 419 | `0x71b43f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x71b43f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x71b43f` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x71b43f` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x71b43f` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(register, 0x4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x71b43f` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(register, 0x0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x71b43f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x71b43f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x71b43f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x71b43f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x71b43f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x71b43f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x71b450` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x71b450` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x71b450` | **MULTIEQUAL** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (ram, 0xc71b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x71b450` | **MULTIEQUAL** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (ram, 0xc71b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x71b450` | **MULTIEQUAL** | `(ram, 0xc71b28, 4)` | `(register, 0x4, 4), (ram, 0xc71b28, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x71b450` | **MULTIEQUAL** | `(ram, 0xc71b2c, 4)` | `(register, 0x0, 4), (ram, 0xc71b2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x71b450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x71b450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x71b450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x71b450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x71b450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x71b450` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x71b450` | **COPY** | `(unique, 0x100004e3, 4)` | `(ram, 0xc71b20, 4)` | Direct copy/assignment of a value |
| 444 | `0x71b450` | **COPY** | `(unique, 0x100004e7, 4)` | `(ram, 0xc71b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x71b454` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x71b45e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41f00000, 4), (unique, 0x10000079, 4)` | Floating-point less-than |
| | | | | | |
| 447 | `0x71b461` | **CBRANCH** | `` | `(ram, 0x71b486, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x71b47f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 449 | `0x71b47f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x71b47f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x71b47f` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x71b47f` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x71b47f` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x71b47f` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x71b47f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x71b47f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x71b47f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x71b47f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x71b47f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x71b47f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x71b484` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 462 | `0x71b486` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x71b486` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x71b486` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x71b486` | **MULTIEQUAL** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (ram, 0xc71b28, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x71b486` | **MULTIEQUAL** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (ram, 0xc71b2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x71b48b` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 468 | `0x71b48e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 469 | `0x71b490` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 470 | `0x71b493` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 471 | `0x71b495` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 472 | `0x71b498` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 473 | `0x71b4a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 474 | `0x71b4a0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x71b4a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x71b4a0` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x71b4a0` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x71b4a0` | **PTRSUB** | `(unique, 0x100002e6, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 479 | `0x71b4a0` | **INT_MULT** | `(unique, 0x1000043a, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 480 | `0x71b4a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e6, 4), (unique, 0x1000043a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x71b4a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 482 | `0x71b4a6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x71b4a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x71b4a6` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x71b4a6` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x71b4a6` | **PTRSUB** | `(unique, 0x10000316, 4)` | `(const, 0x0, 4), (const, 0xc4d994, 4)` | Pointer subtraction or struct field offset access |
| 487 | `0x71b4a6` | **INT_MULT** | `(unique, 0x10000442, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 488 | `0x71b4a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000316, 4), (unique, 0x10000442, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x71b4ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 490 | `0x71b4ac` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x71b4ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x71b4ac` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x71b4ac` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x71b4ac` | **PTRSUB** | `(unique, 0x10000346, 4)` | `(const, 0x0, 4), (const, 0xc4d9b8, 4)` | Pointer subtraction or struct field offset access |
| 495 | `0x71b4ac` | **INT_MULT** | `(unique, 0x1000044a, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 496 | `0x71b4ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000346, 4), (unique, 0x1000044a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 497 | `0x71b4b2` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 498 | `0x71b4b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x71b4b2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 500 | `0x71b4b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x71b4b9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 502 | `0x71b4b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000027a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 503 | `0x71b4b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000053b, 4)` | Load value from memory address |
| 504 | `0x71b4b9` | **PTRSUB** | `(unique, 0x1000027a, 4)` | `(const, 0x0, 4), (const, 0x8d5cd8, 4)` | Pointer subtraction or struct field offset access |
| 505 | `0x71b4b9` | **CAST** | `(unique, 0x1000053b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x71b4c0` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 507 | `0x71b4c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x71b4c0` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 509 | `0x71b4c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x71b4c3` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001cd, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 511 | `0x71b4c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 512 | `0x71b4c9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x71b4c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x71b4c9` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x71b4c9` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x71b4c9` | **PTRSUB** | `(unique, 0x100002ee, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x71b4c9` | **INT_MULT** | `(unique, 0x10000452, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 518 | `0x71b4c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ee, 4), (unique, 0x10000452, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x71b4cf` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 520 | `0x71b4cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x71b4cf` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 522 | `0x71b4cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x71b4d6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 524 | `0x71b4d6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000027e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 525 | `0x71b4d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000547, 4)` | Load value from memory address |
| 526 | `0x71b4d6` | **PTRSUB** | `(unique, 0x1000027e, 4)` | `(const, 0x0, 4), (const, 0x8d5cdc, 4)` | Pointer subtraction or struct field offset access |
| 527 | `0x71b4d6` | **CAST** | `(unique, 0x10000547, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x71b4dd` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 529 | `0x71b4dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x71b4dd` | **FLOAT_MULT** | `(unique, 0x100001e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 531 | `0x71b4dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x71b4e0` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001e5, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 533 | `0x71b4e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 534 | `0x71b4e6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x71b4e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x71b4e6` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x71b4e6` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x71b4e6` | **PTRSUB** | `(unique, 0x100002f6, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 539 | `0x71b4e6` | **INT_MULT** | `(unique, 0x1000045a, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 540 | `0x71b4e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002f6, 4), (unique, 0x1000045a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x71b4ec` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 542 | `0x71b4ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x71b4ec` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 544 | `0x71b4ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x71b4f3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 546 | `0x71b4f3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000282, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 547 | `0x71b4f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000553, 4)` | Load value from memory address |
| 548 | `0x71b4f3` | **PTRSUB** | `(unique, 0x10000282, 4)` | `(const, 0x0, 4), (const, 0x8d5ce0, 4)` | Pointer subtraction or struct field offset access |
| 549 | `0x71b4f3` | **CAST** | `(unique, 0x10000553, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x71b4fa` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 551 | `0x71b4fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x71b4fa` | **FLOAT_MULT** | `(unique, 0x100001fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 553 | `0x71b4fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x71b4fd` | **FLOAT_MULT** | `(unique, 0x10000201, 4)` | `(unique, 0x100001fd, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 555 | `0x71b503` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 556 | `0x71b503` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x71b503` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x71b503` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x71b503` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x71b503` | **PTRSUB** | `(unique, 0x1000031e, 4)` | `(const, 0x0, 4), (const, 0xc4d998, 4)` | Pointer subtraction or struct field offset access |
| 561 | `0x71b503` | **INT_MULT** | `(unique, 0x10000462, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 562 | `0x71b503` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000031e, 4), (unique, 0x10000462, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 563 | `0x71b509` | **INT_ADD** | `(unique, 0x1000055b, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 564 | `0x71b509` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x71b509` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 566 | `0x71b509` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x71b510` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 568 | `0x71b510` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000286, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 569 | `0x71b510` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000055f, 4)` | Load value from memory address |
| 570 | `0x71b510` | **PTRSUB** | `(unique, 0x10000286, 4)` | `(const, 0x0, 4), (const, 0x8d5ce4, 4)` | Pointer subtraction or struct field offset access |
| 571 | `0x71b510` | **CAST** | `(unique, 0x1000055f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x71b517` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 573 | `0x71b517` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 574 | `0x71b517` | **FLOAT_MULT** | `(unique, 0x10000215, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 575 | `0x71b517` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x71b51a` | **FLOAT_MULT** | `(unique, 0x10000219, 4)` | `(unique, 0x10000215, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 577 | `0x71b520` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 578 | `0x71b520` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x71b520` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x71b520` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x71b520` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x71b520` | **PTRSUB** | `(unique, 0x10000326, 4)` | `(const, 0x0, 4), (const, 0xc4d99c, 4)` | Pointer subtraction or struct field offset access |
| 583 | `0x71b520` | **INT_MULT** | `(unique, 0x1000046a, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 584 | `0x71b520` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000326, 4), (unique, 0x1000046a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 585 | `0x71b526` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 586 | `0x71b526` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x71b526` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 588 | `0x71b526` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x71b52d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 590 | `0x71b52d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000028e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 591 | `0x71b52d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000056b, 4)` | Load value from memory address |
| 592 | `0x71b52d` | **PTRSUB** | `(unique, 0x1000028e, 4)` | `(const, 0x0, 4), (const, 0x8d5ce8, 4)` | Pointer subtraction or struct field offset access |
| 593 | `0x71b52d` | **CAST** | `(unique, 0x1000056b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x71b534` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 595 | `0x71b534` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x71b534` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 597 | `0x71b534` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x71b537` | **FLOAT_MULT** | `(unique, 0x10000231, 4)` | `(unique, 0x1000022d, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 599 | `0x71b53d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 600 | `0x71b53d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x71b53d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x71b53d` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x71b53d` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x71b53d` | **PTRSUB** | `(unique, 0x1000034e, 4)` | `(const, 0x0, 4), (const, 0xc4d9bc, 4)` | Pointer subtraction or struct field offset access |
| 605 | `0x71b53d` | **INT_MULT** | `(unique, 0x10000472, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 606 | `0x71b53d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000034e, 4), (unique, 0x10000472, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 607 | `0x71b543` | **INT_ADD** | `(unique, 0x10000573, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 608 | `0x71b543` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 609 | `0x71b543` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 610 | `0x71b543` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x71b54e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 612 | `0x71b54e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000296, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 613 | `0x71b54e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000577, 4)` | Load value from memory address |
| 614 | `0x71b54e` | **PTRSUB** | `(unique, 0x10000296, 4)` | `(const, 0x0, 4), (const, 0x8d5cec, 4)` | Pointer subtraction or struct field offset access |
| 615 | `0x71b54e` | **CAST** | `(unique, 0x10000577, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x71b559` | **INT_ADD** | `(unique, 0x1000057b, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 617 | `0x71b559` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x71b559` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 619 | `0x71b559` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x71b55c` | **FLOAT_MULT** | `(unique, 0x10000249, 4)` | `(unique, 0x10000245, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 621 | `0x71b562` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 622 | `0x71b562` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x71b562` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x71b562` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x71b562` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x71b562` | **PTRSUB** | `(unique, 0x10000356, 4)` | `(const, 0x0, 4), (const, 0xc4d9c0, 4)` | Pointer subtraction or struct field offset access |
| 627 | `0x71b562` | **INT_MULT** | `(unique, 0x1000047a, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 628 | `0x71b562` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000356, 4), (unique, 0x1000047a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x71b568` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 630 | `0x71b568` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x71b568` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x71b568` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x71b568` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x71b568` | **PTRSUB** | `(unique, 0x100002ce, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 635 | `0x71b568` | **INT_MULT** | `(unique, 0x10000482, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 636 | `0x71b568` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ce, 4), (unique, 0x10000482, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 637 | `0x71b572` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 638 | `0x71b572` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x71b572` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x71b572` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x71b572` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x71b572` | **PTRSUB** | `(unique, 0x100002d6, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 643 | `0x71b572` | **INT_MULT** | `(unique, 0x1000048a, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 644 | `0x71b572` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d6, 4), (unique, 0x1000048a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 645 | `0x71b57c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 646 | `0x71b57c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x71b57c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x71b57c` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x71b57c` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x71b57c` | **PTRSUB** | `(unique, 0x100002de, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 651 | `0x71b57c` | **INT_MULT** | `(unique, 0x10000492, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 652 | `0x71b57c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002de, 4), (unique, 0x10000492, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 653 | `0x71b586` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 654 | `0x71b586` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x71b586` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x71b586` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x71b586` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x71b586` | **PTRSUB** | `(unique, 0x100002fe, 4)` | `(const, 0x0, 4), (const, 0xc4d97c, 4)` | Pointer subtraction or struct field offset access |
| 659 | `0x71b586` | **INT_MULT** | `(unique, 0x1000049a, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 660 | `0x71b586` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002fe, 4), (unique, 0x1000049a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 661 | `0x71b590` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 662 | `0x71b590` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x71b590` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x71b590` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x71b590` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x71b590` | **PTRSUB** | `(unique, 0x10000306, 4)` | `(const, 0x0, 4), (const, 0xc4d980, 4)` | Pointer subtraction or struct field offset access |
| 667 | `0x71b590` | **INT_MULT** | `(unique, 0x100004a2, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 668 | `0x71b590` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000306, 4), (unique, 0x100004a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 669 | `0x71b59a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 670 | `0x71b59a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x71b59a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x71b59a` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x71b59a` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x71b59a` | **PTRSUB** | `(unique, 0x1000030e, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 675 | `0x71b59a` | **INT_MULT** | `(unique, 0x100004aa, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 676 | `0x71b59a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000030e, 4), (unique, 0x100004aa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 677 | `0x71b5a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 678 | `0x71b5a4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x71b5a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x71b5a4` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x71b5a4` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x71b5a4` | **PTRSUB** | `(unique, 0x1000032e, 4)` | `(const, 0x0, 4), (const, 0xc4d9a0, 4)` | Pointer subtraction or struct field offset access |
| 683 | `0x71b5a4` | **INT_MULT** | `(unique, 0x100004b2, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 684 | `0x71b5a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000032e, 4), (unique, 0x100004b2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 685 | `0x71b5ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 686 | `0x71b5ae` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x71b5ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x71b5ae` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x71b5ae` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x71b5ae` | **PTRSUB** | `(unique, 0x10000336, 4)` | `(const, 0x0, 4), (const, 0xc4d9a4, 4)` | Pointer subtraction or struct field offset access |
| 691 | `0x71b5ae` | **INT_MULT** | `(unique, 0x100004ba, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 692 | `0x71b5ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000336, 4), (unique, 0x100004ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 693 | `0x71b5b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 694 | `0x71b5b4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x71b5b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x71b5b4` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x71b5b4` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x71b5b4` | **PTRSUB** | `(unique, 0x1000033e, 4)` | `(const, 0x0, 4), (const, 0xc4d9a8, 4)` | Pointer subtraction or struct field offset access |
| 699 | `0x71b5b4` | **INT_MULT** | `(unique, 0x100004c2, 4)` | `(unique, 0x100004e3, 4), (const, 0x9, 4)` | Integer multiplication |
| 700 | `0x71b5b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000033e, 4), (unique, 0x100004c2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 701 | `0x71b5ba` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000265, 2), (const, 0xfc00, 2)` | Integer addition |
| | | | | | |
| 702 | `0x71b5c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 703 | `0x71b5c0` | **SUBPIECE** | `(unique, 0x10000265, 2)` | `(unique, 0x100004e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 704 | `0x71b5c0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x71b5c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x71b5c0` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x71b5c0` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x71b5c0` | **PTRSUB** | `(unique, 0x1000029e, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 709 | `0x71b5c0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000029e, 4), (unique, 0x100004e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 710 | `0x71b5c8` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x10000265, 2), (const, 0xfc01, 2)` | Integer addition |
| | | | | | |
| 711 | `0x71b5ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 712 | `0x71b5ce` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x71b5ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x71b5ce` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x71b5ce` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x71b5ce` | **PTRSUB** | `(unique, 0x100002a6, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 717 | `0x71b5ce` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002a6, 4), (unique, 0x100004e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 718 | `0x71b5d6` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x10000265, 2), (const, 0xfc02, 2)` | Integer addition |
| | | | | | |
| 719 | `0x71b5dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 720 | `0x71b5dc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x71b5dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x71b5dc` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x71b5dc` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x71b5dc` | **PTRSUB** | `(unique, 0x100002ae, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 725 | `0x71b5dc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002ae, 4), (unique, 0x100004e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 726 | `0x71b5e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 727 | `0x71b5e4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x71b5e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x71b5e4` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x71b5e4` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x71b5e4` | **PTRSUB** | `(unique, 0x100002b6, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 732 | `0x71b5e4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002b6, 4), (unique, 0x100004e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 733 | `0x71b5ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 734 | `0x71b5ec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x71b5ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x71b5ec` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x71b5ec` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x71b5ec` | **PTRSUB** | `(unique, 0x100002be, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 739 | `0x71b5ec` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002be, 4), (unique, 0x100004e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 740 | `0x71b5f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 741 | `0x71b5f4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x71b5f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x71b5f4` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x71b5f4` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x71b5f4` | **PTRSUB** | `(unique, 0x100002c6, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 746 | `0x71b5f4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002c6, 4), (unique, 0x100004e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 747 | `0x71b5fc` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100004e7, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 748 | `0x71b5ff` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x100004e3, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 749 | `0x71b60e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x71b60e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x71b60e` | **MULTIEQUAL** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x71b60e` | **MULTIEQUAL** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x71b60e` | **MULTIEQUAL** | `(ram, 0xc71b28, 4)` | `(register, 0x4, 4), (ram, 0xc71b28, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x71b60e` | **MULTIEQUAL** | `(ram, 0xc71b2c, 4)` | `(register, 0x0, 4), (ram, 0xc71b2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 755 | `0x71b614` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 756 | `0x71b614` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 757 | `0x71b614` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 758 | `0x71b614` | **COPY** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4)` | Direct copy/assignment of a value |
| 759 | `0x71b614` | **COPY** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4)` | Direct copy/assignment of a value |
| 760 | `0x71b614` | **COPY** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4)` | Direct copy/assignment of a value |
| 761 | `0x71b614` | **COPY** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_LESS** | Floating-point less-than |

---

[Next part →](pcode_2.md)