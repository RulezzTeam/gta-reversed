# P-code Listing: `FUN_004e3520`

> **Function:** `FUN_004e3520` | **Entry:** `0x4e3520` | **Total ops:** 456

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_00691250` | `0x691250` | — | [method.md](../FUN_00691250_0x691250/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |
| `FUN_004ef880` | `0x4ef880` | — | [method.md](../FUN_004ef880_0x4ef880/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| short | short | — |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3522` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83bff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4e352d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4e352d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e352d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4e3549` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4e354e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4e3552` | **CBRANCH** | `` | `(ram, 0x4e367e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4e3558` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 8 | `0x4e3558` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x4e3558` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 10 | `0x4e3558` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4e3560` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 12 | `0x4e3560` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x4e3560` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4e3560` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4e3560` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4e3560` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4e3560` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4e3560` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4e3560` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4e3560` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4e3560` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000013a, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4e3560` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 23 | `0x4e3560` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4e3566` | **CBRANCH** | `` | `(ram, 0x4e356e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4e3568` | **COPY** | `(ram, 0xb613e5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4e356e` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 27 | `0x4e356e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x4e356e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4e356e` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4e356e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4e3575` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x4e3578` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x4e3578` | **INT_MULT** | `(unique, 0x100000de, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 34 | `0x4e3578` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000de, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x4e357d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 2)` | Store value to memory address |
| 36 | `0x4e357d` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e357d` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e357d` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e357d` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e357d` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4e357d` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e357d` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e357d` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e357d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4e3580` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x4e3580` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e3580` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e3580` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e3580` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e3580` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4e3580` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e3580` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e3580` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e3580` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4e3580` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0xb61c3c, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x4e3580` | **INT_MULT** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 57 | `0x4e3580` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000e6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x4e3583` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x4e3583` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4e3583` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4e3583` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e3583` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e3583` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e3583` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e3583` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4e3583` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4e3583` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4e3583` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0xb61c40, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x4e3583` | **INT_MULT** | `(unique, 0x100000ee, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 70 | `0x4e3583` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x4e3586` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 72 | `0x4e3586` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e3586` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e3586` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4e3586` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e3586` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e3586` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4e3586` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e3586` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4e3586` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4e3586` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(const, 0x0, 4), (const, 0xb61c44, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x4e3586` | **INT_MULT** | `(unique, 0x100000f6, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 83 | `0x4e3586` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000f6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x4e358a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 85 | `0x4e358a` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4e358a` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4e358a` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4e358a` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4e358a` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4e358a` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4e358a` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4e358a` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4e358a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4e358a` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4), (const, 0xb61c46, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x4e358a` | **INT_MULT** | `(unique, 0x100000fe, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 96 | `0x4e358a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000fe, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x4e358e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x4e358e` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4e358e` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4e358e` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4e358e` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4e358e` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4e358e` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4e358e` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4e358e` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4e358e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4e358e` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0xb61c48, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x4e358e` | **INT_MULT** | `(unique, 0x10000106, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 109 | `0x4e358e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4), (unique, 0x10000106, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x4e3591` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 111 | `0x4e3591` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4e3591` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4e3591` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4e3591` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4e3591` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4e3591` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4e3591` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4e3591` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4e3591` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4e3591` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0xb61c4c, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x4e3591` | **INT_MULT** | `(unique, 0x1000010e, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 122 | `0x4e3591` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4), (unique, 0x1000010e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x4e3595` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 124 | `0x4e3595` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4e3595` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4e3595` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4e3595` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4e3595` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4e3595` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4e3595` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4e3595` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4e3595` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4e3595` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0xb61c4e, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x4e3595` | **INT_MULT** | `(unique, 0x10000116, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 135 | `0x4e3595` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4), (unique, 0x10000116, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x4e3599` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4e3599` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 138 | `0x4e3599` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4e3599` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4e3599` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4e3599` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4e3599` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e3599` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4e3599` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4e3599` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4e3599` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4e3599` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(const, 0x0, 4), (const, 0xb61c51, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x4e359c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4e359c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x4e359c` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e359c` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4e359c` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4e359c` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4e359c` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4e359c` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4e359c` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4e359c` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4e359c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4e359c` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0xb61c52, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x4e359f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x4e359f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 162 | `0x4e359f` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4e359f` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4e359f` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4e359f` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4e359f` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4e359f` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4e359f` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4e359f` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4e359f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4e359f` | **PTRSUB** | `(unique, 0x100000ca, 4)` | `(const, 0x0, 4), (const, 0xb61c50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x4e35a2` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 173 | `0x4e35a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 174 | `0x4e35a2` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4e35a2` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4e35a2` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4e35a2` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4e35a2` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4e35a2` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4e35a2` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4e35a2` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4e35a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4e35a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4e35a8` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 185 | `0x4e35a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 186 | `0x4e35a8` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4e35a8` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4e35a8` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4e35a8` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4e35a8` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4e35a8` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4e35a8` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4e35a8` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4e35a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4e35a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x4e35af` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 197 | `0x4e35af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 198 | `0x4e35af` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4e35af` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4e35af` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4e35af` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4e35af` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4e35af` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4e35af` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4e35af` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4e35af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4e35af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x4e35b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613fd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x4e35bc` | **CBRANCH** | `` | `(ram, 0x4e35fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x4e35c3` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb61410, 4), (const, 0x294, 4)` | Integer addition |
| | | | | | |
| 211 | `0x4e35c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x4e35ca` | **CBRANCH** | `` | `(ram, 0x4e35dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x4e35cc` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 214 | `0x4e35cc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x4e35cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x4e35d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0xb61408, 2)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x4e35da` | **CBRANCH** | `` | `(ram, 0x4e3622, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x4e35e2` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb6140c, 4), (const, 0x294, 4)` | Integer addition |
| | | | | | |
| 219 | `0x4e35e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x4e35ea` | **CBRANCH** | `` | `(ram, 0x4e3632, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x4e35ec` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 222 | `0x4e35ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x4e35ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x4e35f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0xb61404, 2)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x4e35fa` | **BRANCH** | `` | `(ram, 0x4e3620, 1)` | Unconditional jump to target address |
| | | | | | |
| 226 | `0x4e35fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613fc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x4e3602` | **CBRANCH** | `` | `(ram, 0x4e3632, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x4e3609` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb61400, 4), (const, 0x294, 4)` | Integer addition |
| | | | | | |
| 229 | `0x4e360e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x4e3610` | **CBRANCH** | `` | `(ram, 0x4e3632, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x4e3612` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 232 | `0x4e3612` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x4e3612` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x4e3619` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61408, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x4e3620` | **CBRANCH** | `` | `(ram, 0x4e3632, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 236 | `0x4e3620` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4e3620` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x4e3622` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 239 | `0x4e3622` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x4e3628` | **PTRSUB** | `(unique, 0x100000a6, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x4e3628` | **INT_MULT** | `(unique, 0x1000011e, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 242 | `0x4e3628` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000a6, 4), (unique, 0x1000011e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x4e362d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x4, 2)` | Store value to memory address |
| 244 | `0x4e362d` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4e362d` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4e362d` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4e362d` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4e362d` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4e362d` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4e362d` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4e362d` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4e362d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x4e3632` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 254 | `0x4e3632` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x4e3632` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1), (ram, 0xb613e5, 1...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4e3632` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1), (ram, 0xb613fc, 1...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x4e3632` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1), (ram, 0xb613fd, 1...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x4e3632` | **MULTIEQUAL** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (ram, 0xb61400, 4), (ram, 0xb61400, 4...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x4e3632` | **MULTIEQUAL** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (ram, 0xb61404, 2), (ram, 0xb61404, 2...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4e3632` | **MULTIEQUAL** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (ram, 0xb61408, 2), (ram, 0xb61408, 2...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4e3632` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4), (ram, 0xb6140c, 4...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4e3632` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4), (ram, 0xb61410, 4...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4e3632` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4e3632` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x4e3635` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 266 | `0x4e3635` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 267 | `0x4e3635` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4e3635` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4e3635` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4e3635` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4e3635` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4e3635` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4e3635` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4e3635` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4e3635` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4e3635` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x4e363c` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 278 | `0x4e363c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 279 | `0x4e363c` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4e363c` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4e363c` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4e363c` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4e363c` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4e363c` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4e363c` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4e363c` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4e363c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4e363c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x4e3642` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 290 | `0x4e3642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 291 | `0x4e3642` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x4e3648` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x4e364a` | **CBRANCH** | `` | `(ram, 0x4e36ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x4e3655` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x3, 4)` | Direct function call |
| 295 | `0x4e3655` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4e3655` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4e3655` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4e3655` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4e3655` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4e3655` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4e3655` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4e3655` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4e3655` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4e3655` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4e3655` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4e3655` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x4e365a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 308 | `0x4e365c` | **CBRANCH** | `` | `(ram, 0x4e36ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x4e3670` | **CALL** | `` | `(ram, 0x681810, 8), (const, 0x3, 4)` | Direct function call |
| 310 | `0x4e3670` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4e3670` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4e3670` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4e3670` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4e3670` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4e3670` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4e3670` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4e3670` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4e3670` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4e3670` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4e3670` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4e3670` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x4e3677` | **CALL** | `` | `(ram, 0x691250, 8)` | Direct function call |
| 323 | `0x4e3677` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4e3677` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4e3677` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4e3677` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4e3677` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4e3677` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4e3677` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4e3677` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4e3677` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4e3677` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4e3677` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4e3677` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x4e367c` | **BRANCH** | `` | `(ram, 0x4e36ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x4e367e` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 337 | `0x4e367e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 338 | `0x4e367e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 339 | `0x4e367e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x4e3688` | **PTRSUB** | `(unique, 0x100000aa, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x4e3688` | **INT_MULT** | `(unique, 0x10000126, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 342 | `0x4e3688` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000aa, 4), (unique, 0x10000126, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x4e368d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x5, 2)` | Store value to memory address |
| 344 | `0x4e368d` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4e368d` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4e368d` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4e368d` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4e368d` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4e368d` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4e368d` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4e368d` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4e368d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000013e, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4e368d` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x4e3692` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 355 | `0x4e3692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x4e3692` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x4e3695` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 358 | `0x4e3695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 359 | `0x4e3695` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x4e369b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x9, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 361 | `0x4e369b` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x10000136, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 362 | `0x4e369b` | **INT_RIGHT** | `(unique, 0x10000136, 4)` | `(unique, 0x1000014e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 363 | `0x4e369b` | **CAST** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x4e369d` | **CBRANCH** | `` | `(ram, 0x4e36b3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x4e369f` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (const, 0x754, 4)` | Integer addition |
| 366 | `0x4e369f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 367 | `0x4e369f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 368 | `0x4e369f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x4e36a6` | **CBRANCH** | `` | `(ram, 0x4e36b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x4e36ac` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 371 | `0x4e36ac` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4e36ac` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4e36ac` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4e36ac` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4e36ac` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4e36ac` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4e36ac` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4e36ac` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4e36ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4e36ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4e36ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4e36ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x4e36b1` | **BRANCH** | `` | `(ram, 0x4e36ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 384 | `0x4e36b3` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(register, 0x4, 4), (const, 0x9b, 4)` | Integer addition |
| 385 | `0x4e36b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 386 | `0x4e36b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 387 | `0x4e36b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x4e36b9` | **CBRANCH** | `` | `(ram, 0x4e36ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x4e36bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 390 | `0x4e36bd` | **CBRANCH** | `` | `(ram, 0x4e36ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x4e36bf` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 392 | `0x4e36bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x4e36bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x4e36c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x4e36c4` | **CBRANCH** | `` | `(ram, 0x4e36cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x4e36c6` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 397 | `0x4e36c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x4e36c9` | **BRANCH** | `` | `(ram, 0x4e36ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 399 | `0x4e36cb` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 400 | `0x4e36cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x4e36ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 402 | `0x4e36ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 403 | `0x4e36d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x4e36d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x4e36da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x4e36da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x4e36e7` | **CALL** | `` | `(ram, 0x4ef880, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 408 | `0x4e36e7` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4e36e7` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4e36e7` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4e36e7` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4e36e7` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4e36e7` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4e36e7` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4e36e7` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4e36e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4e36e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4e36e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4e36e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x4e36ec` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1), (ram, 0xb613e5, 1...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x4e36ec` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1), (ram, 0xb613fc, 1...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x4e36ec` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1), (ram, 0xb613fd, 1...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x4e36ec` | **MULTIEQUAL** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (ram, 0xb61400, 4), (ram, 0xb61400, 4...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x4e36ec` | **MULTIEQUAL** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (ram, 0xb61404, 2), (ram, 0xb61404, 2...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x4e36ec` | **MULTIEQUAL** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (ram, 0xb61408, 2), (ram, 0xb61408, 2...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x4e36ec` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4), (ram, 0xb6140c, 4...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x4e36ec` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4), (ram, 0xb61410, 4...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4e36ec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4e36ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x4e36ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 431 | `0x4e36f0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x4e36f4` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 433 | `0x4e36f4` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4e36f4` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4e36f4` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4e36f4` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4e36f4` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4e36f4` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4e36f4` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4e36f4` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4e36f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4e36f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4e36f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4e36f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 445 | `0x4e36fe` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x4e3709` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 447 | `0x4e3709` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 448 | `0x4e3709` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 449 | `0x4e3709` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 450 | `0x4e3709` | **COPY** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4)` | Direct copy/assignment of a value |
| 451 | `0x4e3709` | **COPY** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2)` | Direct copy/assignment of a value |
| 452 | `0x4e3709` | **COPY** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2)` | Direct copy/assignment of a value |
| 453 | `0x4e3709` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 454 | `0x4e3709` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| 455 | `0x4e3709` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |