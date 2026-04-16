# P-code Listing: `FUN_00693440`

> **Function:** `FUN_00693440` | **Entry:** `0x693440` | **Total ops:** 109

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x693440` | **COPY** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x693448` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x693448` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x693448` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x69344b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x69344d` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x69344d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x69344d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x693450` | **FLOAT_MULT** | `(unique, 0x10000016, 4)` | `(unique, 0xa900, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x69345d` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x69345d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x69345d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x693460` | **FLOAT_MULT** | `(unique, 0x10000026, 4)` | `(unique, 0xa900, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x69346a` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 14 | `0x69346a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x69346a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x69346d` | **FLOAT_MULT** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x693473` | **CBRANCH** | `` | `(ram, 0x69347a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x693475` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x693475` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x693478` | **BRANCH** | `` | `(ram, 0x69347d, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x69347a` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x69347a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x69347d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x69347d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x69347d` | **FLOAT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x10000032, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 26 | `0x69347d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x693488` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x693488` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x10000026, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 29 | `0x693488` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x693493` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x693493` | **FLOAT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000016, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x69349f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x6934a8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x6934ad` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000036, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x6934b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x6934b8` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6934c8` | **FLOAT_SUB** | `(unique, 0x100000a6, 4)` | `(unique, 0x1000004a, 4), (const, 0x3fc00000, 4)` | Floating-point subtraction |
| | | | | | |
| 38 | `0x6934d2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 39 | `0x6934d2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6934d2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000007e, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6934d2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000062, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6934d2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000004a, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6934d2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x6934da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x6934dc` | **CBRANCH** | `` | `(ram, 0x69352f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x6934de` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x10000128, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x6934de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x6934de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6934e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x6934e3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 51 | `0x6934e6` | **CBRANCH** | `` | `(ram, 0x6934eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6934e8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 53 | `0x6934eb` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 54 | `0x6934eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x6934eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6934eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6934ee` | **FLOAT_SUB** | `(unique, 0x100000ba, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x6934f4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ba, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point less-than |
| 59 | `0x6934f4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000ba, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point equality comparison |
| | | | | | |
| 60 | `0x6934fa` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x6934fd` | **CBRANCH** | `` | `(ram, 0x693508, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x6934ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x53, 4)` | Store value to memory address |
| 63 | `0x6934ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x693506` | **BRANCH** | `` | `(ram, 0x693536, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x693508` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x69350a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 67 | `0x69350d` | **CBRANCH** | `` | `(ram, 0x693512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x69350f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 69 | `0x693512` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 70 | `0x693512` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x693512` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x693512` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x693515` | **FLOAT_SUB** | `(unique, 0x100000ca, 4)` | `(unique, 0xa900, 4), (const, 0x3f333333, 4)` | Floating-point subtraction |
| | | | | | |
| 74 | `0x69351b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ca, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point less-than |
| 75 | `0x69351b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000ca, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point equality comparison |
| | | | | | |
| 76 | `0x693521` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x693524` | **CBRANCH** | `` | `(ram, 0x69352f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x693526` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x52, 4)` | Store value to memory address |
| 79 | `0x693526` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x69352d` | **BRANCH** | `` | `(ram, 0x693536, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x69352f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x51, 4)` | Store value to memory address |
| 82 | `0x69352f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x693536` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x69353a` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 85 | `0x69353a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x69353a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 87 | `0x69353a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x69353a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x69353a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x69353a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x69353a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x69353d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x135, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x693542` | **CBRANCH** | `` | `(ram, 0x69357b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x693544` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x693544` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x693547` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x53, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x69354a` | **CBRANCH** | `` | `(ram, 0x69355d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x693552` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3eddddd...` | Store value to memory address |
| 99 | `0x693552` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x69355a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 101 | `0x69355d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x52, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x693560` | **CBRANCH** | `` | `(ram, 0x693573, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x693568` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3ebbbbb...` | Store value to memory address |
| 104 | `0x693568` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x693570` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 106 | `0x693578` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f19999...` | Store value to memory address |
| 107 | `0x693578` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x693580` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |