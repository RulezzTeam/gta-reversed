# P-code Listing: `FUN_0041ab20`

> **Function:** `FUN_0041ab20` | **Entry:** `0x41ab20` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00563f40` | `0x563f40` | — | [method.md](../FUN_00563f40_0x563f40/method.md) | No |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_00419f00` | `0x419f00` | — | [method.md](../FUN_00419f00_0x419f00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| float * | float | — |
| int * | int | — |
| char | char | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ab28` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x41ab2b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x41ab2e` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x41ab31` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 4 | `0x41ab3a` | **PTRSUB** | `(unique, 0x10000158, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x41ab3a` | **INT_MULT** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 6 | `0x41ab3a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000158, 4), (unique, 0x1000015c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x41ab42` | **LOAD** | `(unique, 0x1000019d, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x41ab42` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x41ab44` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x41ab46` | **INT_NOTEQUAL** | `(unique, 0x10000184, 1)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x41ab48` | **CBRANCH** | `` | `(ram, 0x41ac33, 1), (unique, 0x10000184, 1)` | Conditional branch based on boolean condition |
| 12 | `0x41ab48` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x41ab48` | **MULTIEQUAL** | `(unique, 0x10000185, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x41ab48` | **MULTIEQUAL** | `(unique, 0x10000187, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x41ab48` | **MULTIEQUAL** | `(unique, 0x1000018b, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x41ab48` | **MULTIEQUAL** | `(unique, 0x1000018f, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x41ab48` | **MULTIEQUAL** | `(unique, 0x10000193, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x41ab48` | **MULTIEQUAL** | `(unique, 0x10000197, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x41ab48` | **MULTIEQUAL** | `(unique, 0x10000199, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x41ab60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000180, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x41ab69` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 22 | `0x41ab69` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x41ab69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x10000197, 2)` | Integer inequality comparison (!=) |
| 24 | `0x41ab69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x41ab6d` | **CBRANCH** | `` | `(ram, 0x41ac26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x41ab74` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 27 | `0x41ab74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 28 | `0x41ab74` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x10000199, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x41ab74` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000197, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x41ab74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x41ab78` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x563f40, 8), (unique, 0x17200, 4)` | Direct function call |
| 32 | `0x41ab78` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x41ab78` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x41ab78` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000193, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x41ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000018f, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x41ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000018b, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x41ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000187, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x41ab80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x41ab82` | **CBRANCH** | `` | `(ram, 0x41ac26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x41ab88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd68, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x41ab8e` | **CBRANCH** | `` | `(ram, 0x41ac26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x41ab94` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 43 | `0x41ab94` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x41ab94` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x41ab94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x41ab98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 47 | `0x41ab98` | **PTRSUB** | `(unique, 0x10000154, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x41ab98` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000154, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x41ab9f` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 50 | `0x41ab9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x41ab9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x41aba2` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 53 | `0x41aba2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x41aba2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x41aba5` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x41abaa` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x41abac` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x41abae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x41abb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 60 | `0x41abb9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x41abb9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x41abb9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x41abb9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x41abb9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x41abb9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x41abb9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x41abb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x41abb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x41abc8` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 70 | `0x41abc8` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x41abc8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x41abc8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x41abc8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x41abc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x41abc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x41abcd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x41abcf` | **FLOAT_SUB** | `(unique, 0x10000062, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x41abd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x41abd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x41abd6` | **FLOAT_SUB** | `(unique, 0x1000010e, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| | | | | | |
| 81 | `0x41abda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x41abda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x41abdd` | **FLOAT_SUB** | `(unique, 0x100000e6, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x41abe5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x41abe5` | **FLOAT_ADD** | `(unique, 0x100000b6, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 86 | `0x41abe5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x41abea` | **FLOAT_MULT** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000e6, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x41abee` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x1000010e, 4), (unique, 0x1000010e, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x41abf0` | **FLOAT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000d6, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x41abf4` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000062, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x41abf6` | **FLOAT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (unique, 0x100000ce, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x41abfa` | **FLOAT_MULT** | `(unique, 0x10000096, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000b6, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x41ac0b` | **CBRANCH** | `` | `(ram, 0x41ac26, 1), (unique, 0x10000150, 1)` | Conditional branch based on boolean condition |
| 94 | `0x41ac0b` | **FLOAT_LESS** | `(unique, 0x10000150, 1)` | `(unique, 0x1000008a, 4), (unique, 0x10000096, 4)` | Floating-point less-than |
| | | | | | |
| 95 | `0x41ac18` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x419f00, 8), (stack, 0x14, 4), (stack, 0x18, 4), (...` | Direct function call |
| 96 | `0x41ac18` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x41ac18` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x41ac18` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x41ac18` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x41ac18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x41ac18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x41ac20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x41ac22` | **CBRANCH** | `` | `(ram, 0x41ac26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x41ac24` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x41ac26` | **LOAD** | `(unique, 0x100001b5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x41ac26` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x10000185, 1), (unique, 0x10000185, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x41ac26` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(unique, 0x10000199, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x41ac26` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000197, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x41ac26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000193, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x41ac26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000018f, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x41ac26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000018b, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x41ac26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000187, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x41ac26` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x41ac26` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x41ac33` | **COPY** | `(ram, 0xb7cd68, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| 116 | `0x41ac33` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000197, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x41ac34` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x10000185, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x41ac3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 119 | `0x41ac3a` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 120 | `0x41ac3a` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |