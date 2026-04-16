# P-code Listing: `FUN_00411660`

> **Function:** `FUN_00411660` | **Entry:** `0x411660` | **Total ops:** 197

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
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| ushort * | ushort | — |
| int | int | — |
| short * | short | — |
| undefined2 | undefined2 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41166f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1 | `0x41166f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x411675` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 3 | `0x411675` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 4 | `0x411675` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x411679` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x411679` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x411680` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x411680` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x411680` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x411684` | **INT2FLOAT** | `(unique, 0x1000003a, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 11 | `0x411688` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x411688` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x411688` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x41168c` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0x1000003a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x41169a` | **INT2FLOAT** | `(unique, 0x1000004a, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 16 | `0x4116a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4116a2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4116a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4116a9` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x1000004a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x4116af` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 21 | `0x4116af` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 22 | `0x4116af` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x4116af` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x4116af` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4116b3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 26 | `0x4116b3` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 27 | `0x4116ba` | **INT2FLOAT** | `(unique, 0x10000056, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 28 | `0x4116c2` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 29 | `0x4116c2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4116c2` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4116c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4116c6` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x4116c6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4116c6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4116c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4116ca` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0x10000056, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x4116d4` | **INT2FLOAT** | `(unique, 0x10000092, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 38 | `0x4116dc` | **FLOAT_MULT** | `(unique, 0x1000005e, 4)` | `(unique, 0x10000092, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x4116e2` | **INT2FLOAT** | `(unique, 0x100000d6, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 40 | `0x4116ea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4116ea` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4116ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x4116f1` | **FLOAT_MULT** | `(unique, 0x1000009e, 4)` | `(unique, 0x100000d6, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x4116f7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 45 | `0x4116f7` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 46 | `0x4116f7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4116fa` | **INT2FLOAT** | `(unique, 0x100000e2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 48 | `0x4116fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 49 | `0x4116fe` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x411701` | **FLOAT_MULT** | `(unique, 0x100000de, 4)` | `(unique, 0x100000e2, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x41170f` | **INT2FLOAT** | `(unique, 0x100000ee, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 52 | `0x411713` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000ee, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x41171d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x41171d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x41171d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x411725` | **INT2FLOAT** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 57 | `0x411729` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000fa, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x411733` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x411733` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x411733` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x41173b` | **INT2FLOAT** | `(unique, 0x10000106, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 62 | `0x41173f` | **FLOAT_MULT** | `(unique, 0x10000102, 4)` | `(unique, 0x10000106, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x41174b` | **FLOAT_SUB** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000036, 4)` | Floating-point subtraction |
| | | | | | |
| 64 | `0x411753` | **FLOAT_SUB** | `(unique, 0x100000ce, 4)` | `(unique, 0x1000009e, 4), (unique, 0x10000046, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x41175f` | **FLOAT_SUB** | `(unique, 0x1000010e, 4)` | `(unique, 0x100000de, 4), (unique, 0x10000052, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x41176b` | **FLOAT_SUB** | `(unique, 0x1000011a, 4)` | `(unique, 0x100000ea, 4), (unique, 0x10000036, 4)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x411777` | **FLOAT_SUB** | `(unique, 0x10000126, 4)` | `(unique, 0x100000f6, 4), (unique, 0x10000046, 4)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x41177b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x411780` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x41178d` | **FLOAT_SUB** | `(unique, 0x10000136, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000052, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x411791` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x41179a` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 73 | `0x41179a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000008a, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x41179a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000ce, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x41179a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000010e, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x41179a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000011a, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x41179a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000126, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x41179a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000136, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x4117ba` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 80 | `0x4117ba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4117ba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4117ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4117ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4117ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4117ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x4117c9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 87 | `0x4117c9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4117c9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4117c9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4117c9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4117c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4117c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x4117db` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 94 | `0x4117de` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 95 | `0x4117de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4117de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4117de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4117de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4117de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4117de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x4117f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 102 | `0x4117f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x4117f4` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 104 | `0x4117f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4117f4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4117f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4117f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4117f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4117f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x411800` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 111 | `0x41180b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 112 | `0x41180b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x411815` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 114 | `0x411818` | **INT2FLOAT** | `(unique, 0x10000162, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 115 | `0x411820` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000162, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x41182a` | **INT2FLOAT** | `(unique, 0x1000016e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 117 | `0x41182e` | **FLOAT_MULT** | `(unique, 0x1000016a, 4)` | `(unique, 0x1000016e, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x411858` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 119 | `0x411858` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x411858` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x411858` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x411858` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x411858` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x411858` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x411858` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x41185d` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 127 | `0x41185d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 128 | `0x411863` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 129 | `0x411863` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x41186e` | **CBRANCH** | `` | `(ram, 0x411872, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x41186e` | **COPY** | `(unique, 0x100002a0, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x411870` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 133 | `0x411872` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0x100002a0, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x411876` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 135 | `0x41187c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000015e, 4)` | P-code operation |
| | | | | | |
| 136 | `0x411885` | **CBRANCH** | `` | `(ram, 0x411889, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x411887` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 138 | `0x411889` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x411891` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 140 | `0x411894` | **CBRANCH** | `` | `(ram, 0x4118f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x411896` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 142 | `0x411896` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 143 | `0x4118a3` | **CBRANCH** | `` | `(ram, 0x4118a7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4118a3` | **COPY** | `(unique, 0x10000296, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x4118a5` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 146 | `0x4118a7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0x10000296, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x4118ab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000016a, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 148 | `0x4118b1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000016a, 4)` | P-code operation |
| | | | | | |
| 149 | `0x4118ba` | **CBRANCH** | `` | `(ram, 0x4118be, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4118bc` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 151 | `0x4118be` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x4118c6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 153 | `0x4118c9` | **CBRANCH** | `` | `(ram, 0x4118f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x4118cb` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 155 | `0x4118d3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 156 | `0x4118d6` | **CBRANCH** | `` | `(ram, 0x4118e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x4118d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002da, 4), (const, 0x0, 1)` | Store value to memory address |
| 158 | `0x4118d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x4118d9` | **CAST** | `(unique, 0x100002da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x4118e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 161 | `0x4118e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d6, 4), (const, 0x1, 1)` | Store value to memory address |
| 162 | `0x4118e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x4118e6` | **CAST** | `(unique, 0x100002d6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4118ef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 165 | `0x4118f8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 166 | `0x411907` | **CBRANCH** | `` | `(ram, 0x41190b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x411907` | **COPY** | `(unique, 0x100002aa, 4)` | `(unique, 0x1000015e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x411909` | **FLOAT_NEG** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000015e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 169 | `0x41190b` | **MULTIEQUAL** | `(unique, 0x1000019e, 4)` | `(unique, 0x100002aa, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x41190f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000016a, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 171 | `0x41191e` | **CBRANCH** | `` | `(ram, 0x411922, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x41191e` | **COPY** | `(unique, 0x100002ae, 4)` | `(unique, 0x1000016a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x411920` | **FLOAT_NEG** | `(unique, 0x100001c2, 4)` | `(unique, 0x1000016a, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 174 | `0x411922` | **MULTIEQUAL** | `(unique, 0x100001be, 4)` | `(unique, 0x100002ae, 4), (unique, 0x100001c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x41192a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001be, 4), (unique, 0x1000019e, 4)` | Floating-point less-than |
| | | | | | |
| 176 | `0x41192d` | **CBRANCH** | `` | `(ram, 0x41195a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x41193b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000015e, 4)` | Floating-point less-than |
| | | | | | |
| 178 | `0x41193e` | **CBRANCH** | `` | `(ram, 0x41194d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x411941` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d2, 4), (const, 0x2, 1)` | Store value to memory address |
| 180 | `0x411941` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x411941` | **CAST** | `(unique, 0x100002d2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x41194a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 183 | `0x41194e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ce, 4), (const, 0x3, 1)` | Store value to memory address |
| 184 | `0x41194e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x41194e` | **CAST** | `(unique, 0x100002ce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x411957` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 187 | `0x411966` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000016a, 4)` | Floating-point less-than |
| | | | | | |
| 188 | `0x411969` | **CBRANCH** | `` | `(ram, 0x411978, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x41196c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ca, 4), (const, 0x4, 1)` | Store value to memory address |
| 190 | `0x41196c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x41196c` | **CAST** | `(unique, 0x100002ca, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x411975` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 193 | `0x411979` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002c6, 4), (const, 0x5, 1)` | Store value to memory address |
| 194 | `0x411979` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x411979` | **CAST** | `(unique, 0x100002c6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x411982` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |