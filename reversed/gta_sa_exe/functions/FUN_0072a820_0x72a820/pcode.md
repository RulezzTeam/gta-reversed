# P-code Listing: `FUN_0072a820`

> **Function:** `FUN_0072a820` | **Entry:** `0x72a820` | **Total ops:** 115

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72a847` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f2b851f, 4), (const, 0x3f2...` | Direct function call |
| 1 | `0x72a847` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x72a847` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x72a847` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x72a847` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x72a847` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x72a847` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x72a847` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x72a851` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x72a853` | **CBRANCH** | `` | `(ram, 0x72a85a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x72a855` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 11 | `0x72a855` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x72a858` | **BRANCH** | `` | `(ram, 0x72a85f, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x72a85a` | **PTRSUB** | `(unique, 0x1000014d, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x72a85a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x72a85f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 16 | `0x72a85f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x72a867` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x72a86d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x72a86d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x72a870` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x72a870` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x72a877` | **FLOAT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000b9, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x72a895` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x72a89b` | **FLOAT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000cd, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x72a8ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 26 | `0x72a8ab` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x72a8ab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x72a8ab` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x72a8ab` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x72a8ab` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x72a8ab` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x72a8ab` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x72a8ab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100000bd, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x72a8ab` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000d1, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x72a8ab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x72a8ab` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000139, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x72a8ab` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000013d, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x72a8ab` | **COPY** | `(unique, 0x10000139, 4)` | `(unique, 0x100000bd, 4)` | Direct copy/assignment of a value |
| 39 | `0x72a8ab` | **COPY** | `(unique, 0x1000013d, 4)` | `(unique, 0x100000d1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x72a8b4` | **INT2FLOAT** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 41 | `0x72a8b8` | **FLOAT_MULT** | `(unique, 0x10000045, 4)` | `(unique, 0x10000061, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x72a8be` | **FLOAT_MULT** | `(unique, 0x10000049, 4)` | `(unique, 0x10000045, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x72a8c4` | **FLOAT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000049, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x72a8c8` | **FLOAT_SUB** | `(unique, 0x10000051, 4)` | `(unique, 0x1000004d, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x72a8d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 46 | `0x72a8d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x72a8d2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x72a8d2` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x72a8d2` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x72a8d2` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x72a8d2` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x72a8d2` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x72a8d2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000051, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x72a8d2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x72a8d2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x72a8d2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x72a8d2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x72a8db` | **INT2FLOAT** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 59 | `0x72a8df` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000089, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x72a8e5` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0x1000006d, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x72a8eb` | **FLOAT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x10000071, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x72a8ef` | **FLOAT_SUB** | `(unique, 0x10000079, 4)` | `(unique, 0x10000075, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x72a8f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 64 | `0x72a8f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x72a8f9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x72a8f9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x72a8f9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x72a8f9` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x72a8f9` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x72a8f9` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x72a8f9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x72a8f9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000079, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x72a8f9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x72a8f9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x72a8f9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x72a902` | **INT2FLOAT** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 77 | `0x72a912` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000fd, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x72a91d` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000e1, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x72a923` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x72a927` | **FLOAT_SUB** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000e9, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 81 | `0x72a937` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(ram, 0xc813e0, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x72a94f` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(ram, 0xc813e4, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x72a955` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x72a96a` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(ram, 0xc813e8, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x72a974` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x72a98b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x72a990` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 88 | `0x72a990` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x72a990` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x72a990` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x72a990` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x72a990` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x72a990` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x72a990` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x72a990` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x72a990` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x72a990` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000ed, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x72a990` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000105, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x72a990` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000111, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x72a990` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000011d, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x72a990` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000141, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x72a990` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000145, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x72a990` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000149, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x72a990` | **COPY** | `(unique, 0x10000141, 4)` | `(unique, 0x10000105, 4)` | Direct copy/assignment of a value |
| 105 | `0x72a990` | **COPY** | `(unique, 0x10000145, 4)` | `(unique, 0x10000111, 4)` | Direct copy/assignment of a value |
| 106 | `0x72a990` | **COPY** | `(unique, 0x10000149, 4)` | `(unique, 0x1000011d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x72a998` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 108 | `0x72a998` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 109 | `0x72a998` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 110 | `0x72a998` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 111 | `0x72a998` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 112 | `0x72a998` | **COPY** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4)` | Direct copy/assignment of a value |
| 113 | `0x72a998` | **COPY** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4)` | Direct copy/assignment of a value |
| 114 | `0x72a998` | **COPY** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |