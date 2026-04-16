# P-code Listing: `FUN_0049f045`

> **Function:** `FUN_0049f045` | **Entry:** `0x49f045` | **Total ops:** 157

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
| 0 | `0x49f048` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x49f04a` | **CBRANCH** | `` | `(ram, 0x49f051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x49f04c` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x49f04c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x49f04f` | **BRANCH** | `` | `(ram, 0x49f056, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x49f051` | **PTRSUB** | `(unique, 0x100002fd, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x49f051` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x49f056` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x49f056` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x49f05e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 10 | `0x49f05e` | **FLOAT_SUB** | `(unique, 0x10000021, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x49f060` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x49f060` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x49f063` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x49f063` | **FLOAT_SUB** | `(unique, 0x100000a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x49f063` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x49f066` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x49f066` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x49f069` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x49f069` | **FLOAT_SUB** | `(unique, 0x1000007d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 20 | `0x49f069` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x49f06e` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0x1000007d, 4), (unique, 0x1000007d, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x49f072` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a5, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x49f074` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000075, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x49f078` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000021, 4), (unique, 0x10000021, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x49f07a` | **FLOAT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x10000041, 4), (unique, 0x1000006d, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x49f08a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000045, 4), (const, 0x46afc800, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 27 | `0x49f08d` | **CBRANCH** | `` | `(ram, 0x49f2f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x49f09b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000045, 4), (const, 0x43610000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 29 | `0x49f09e` | **CBRANCH** | `` | `(ram, 0x49f0ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x49f0a0` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x49f0a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x49f0a7` | **CBRANCH** | `` | `(ram, 0x49f2f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x49f0b5` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(stack, 0x28, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x49f0dd` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 35 | `0x49f0dd` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x49f0dd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x49f0dd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x49f0dd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x49f0dd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x49f0dd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x49f0dd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x49f0dd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x49f0dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x49f0e9` | **FLOAT_MULT** | `(unique, 0x100002aa, 4)` | `(stack, 0x14, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x49f0fb` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x49f106` | **FLOAT_MULT** | `(unique, 0x100002b6, 4)` | `(stack, 0x18, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x49f117` | **FLOAT_MULT** | `(unique, 0x100002c2, 4)` | `(stack, 0x1c, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x49f121` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 49 | `0x49f121` | **CBRANCH** | `` | `(ram, 0x49f2f8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x49f127` | **INT2FLOAT** | `(unique, 0x10000101, 4)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 51 | `0x49f143` | **FLOAT_NEG** | `(unique, 0x10000109, 4)` | `(stack, 0x24, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 52 | `0x49f15b` | **FLOAT_SUB** | `(unique, 0x10000111, 4)` | `(stack, 0x24, 4), (unique, 0x10000109, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x49f166` | **INT2FLOAT** | `(unique, 0x10000129, 4)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| 54 | `0x49f166` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x49f166` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x49f166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x49f166` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x49f166` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x49f166` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x49f166` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x49f166` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x49f166` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x49f166` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x49f16c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x49f16e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x49f16e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x49f171` | **FLOAT_DIV** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000129, 4), (unique, 0x10000101, 4)` | Floating-point division |
| | | | | | |
| 68 | `0x49f175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x49f175` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x49f18f` | **FLOAT_SUB** | `(unique, 0x10000121, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000011d, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x49f19c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 72 | `0x49f19c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x49f19c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x49f19c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x49f19c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x49f19c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x49f19c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x49f19c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x49f19c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x49f19c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x49f1a5` | **INT2FLOAT** | `(unique, 0x10000161, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 82 | `0x49f1b1` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x10000161, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x49f1be` | **FLOAT_SUB** | `(unique, 0x10000155, 4)` | `(stack, 0x24, 4), (unique, 0x10000109, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x49f1c5` | **FLOAT_MULT** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000135, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x49f1c7` | **FLOAT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x1000013d, 4), (unique, 0x10000109, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x49f1ce` | **FLOAT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000145, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x49f1d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 88 | `0x49f1d6` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x49f1d6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x49f1d6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x49f1d6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x49f1d6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x49f1d6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x49f1d6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x49f1d6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x49f1d6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x49f1df` | **INT2FLOAT** | `(unique, 0x10000199, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 98 | `0x49f1e3` | **FLOAT_MULT** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000199, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x49f1f0` | **FLOAT_SUB** | `(unique, 0x1000018d, 4)` | `(stack, 0x24, 4), (unique, 0x10000109, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x49f1f4` | **FLOAT_MULT** | `(unique, 0x10000175, 4)` | `(unique, 0x1000018d, 4), (unique, 0x1000016d, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x49f1f6` | **FLOAT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000175, 4), (unique, 0x10000109, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x49f1fa` | **FLOAT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x1000017d, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x49f202` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 104 | `0x49f202` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x49f202` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x49f202` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x49f202` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x49f202` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x49f202` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x49f202` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x49f202` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x49f202` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x49f20b` | **INT2FLOAT** | `(unique, 0x100001d9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 114 | `0x49f20f` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001d9, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x49f215` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001a5, 4), (unique, 0x10000111, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x49f219` | **FLOAT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x100001a9, 4), (unique, 0x10000109, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x49f220` | **FLOAT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001ad, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x49f228` | **FLOAT_MULT** | `(unique, 0x100001e1, 4)` | `(unique, 0x10000149, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x49f237` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x10000181, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x49f242` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001b1, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x49f251` | **FLOAT_MULT** | `(unique, 0x100001f9, 4)` | `(unique, 0x100002aa, 4), (unique, 0x10000121, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x49f25c` | **FLOAT_MULT** | `(unique, 0x1000021d, 4)` | `(unique, 0x100002b6, 4), (unique, 0x10000121, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x49f267` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0x100002c2, 4), (unique, 0x10000121, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x49f272` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x49f274` | **FLOAT_SUB** | `(unique, 0x1000020d, 4)` | `(unique, 0xa900, 4), (unique, 0x100001f9, 4)` | Floating-point subtraction |
| | | | | | |
| 126 | `0x49f27a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x49f27a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x49f27d` | **FLOAT_SUB** | `(unique, 0x10000235, 4)` | `(unique, 0xa900, 4), (unique, 0x1000021d, 4)` | Floating-point subtraction |
| | | | | | |
| 129 | `0x49f287` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x49f287` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x49f28a` | **FLOAT_SUB** | `(unique, 0x10000251, 4)` | `(unique, 0xa900, 4), (unique, 0x10000245, 4)` | Floating-point subtraction |
| | | | | | |
| 132 | `0x49f2ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x49f2b0` | **FLOAT_MULT** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000121, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x49f2c1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x49f2c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x49f2d3` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 137 | `0x49f2d3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x49f2d3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x49f2d3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001e1, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x49f2d3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001ed, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x49f2d3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001c5, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x49f2d3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000020d, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x49f2d3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000235, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x49f2d3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000251, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x49f2d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000245, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x49f2df` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 147 | `0x49f2e6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 148 | `0x49f2e6` | **CBRANCH** | `` | `(ram, 0x49f166, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x49f2f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 150 | `0x49f2f3` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 151 | `0x49f2f3` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x49f2f8` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x49f2f8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x49f2fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 155 | `0x49f2fd` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 156 | `0x49f2fd` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |