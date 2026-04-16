# P-code Listing: `FUN_00542e20`

> **Function:** `FUN_00542e20` | **Entry:** `0x542e20` | **Total ops:** 266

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
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542e26` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x542e26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x542e26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x542e29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x542e29` | **INT_AND** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x542e2c` | **CBRANCH** | `` | `(ram, 0x542e3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x542e30` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 7 | `0x542e30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x542e30` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x542e30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x542e33` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 11 | `0x542e33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x542e33` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x542e33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x542e36` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 15 | `0x542e36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x542e36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x542e36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x542e3d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x542e3d` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x542e44` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x542e44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x542e44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x542e47` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 24 | `0x542e47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x542e47` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 26 | `0x542e47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x542e4b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x542e54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x542e5f` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 30 | `0x542e5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x542e5f` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 32 | `0x542e5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x542e6c` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 34 | `0x542e6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x542e6c` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 36 | `0x542e6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x542e73` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 38 | `0x542e73` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x542e73` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x542e73` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x542e73` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x542e73` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000122, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x542e73` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000012e, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x542e73` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000013a, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x542e7c` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x542e7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x542e7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x542e7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 49 | `0x542e7f` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x542e81` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x542e85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 52 | `0x542e85` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x542e87` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x542e87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x542e87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x542e8e` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 57 | `0x542e8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x542e8e` | **FLOAT_ADD** | `(unique, 0x10000045, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 59 | `0x542e8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x542e91` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 61 | `0x542e91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x542e91` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x542e91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x542e94` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 65 | `0x542e94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x542e94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x542e9b` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 68 | `0x542e9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x542e9b` | **FLOAT_ADD** | `(unique, 0x10000051, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 70 | `0x542e9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x542e9e` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 72 | `0x542e9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 73 | `0x542e9e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x542e9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x542ea1` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x542ea1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x542ea1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x542ea4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 79 | `0x542ea8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x542eae` | **CALL** | `(unique, 0x100001b7, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 81 | `0x542eae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x542eae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x542eae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x542eae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x542eae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x542eb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x542ebd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x542ebd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x542ec4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x542ec4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x542ec7` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 92 | `0x542ec7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x542ec7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x542ece` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 95 | `0x542ece` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x542ece` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 97 | `0x542ece` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x542ed1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x542ed5` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 100 | `0x542ed5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 101 | `0x542ed5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x542ed5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x542ed8` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x542ed8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x542ed8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x542edf` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 107 | `0x542edf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x542edf` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 109 | `0x542edf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x542ee2` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 111 | `0x542ee2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 112 | `0x542ee2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x542ee2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x542ee5` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x542ee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x542ee5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x542eec` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 118 | `0x542eec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x542eec` | **FLOAT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 120 | `0x542eec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x542eef` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 122 | `0x542eef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 123 | `0x542eef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x542eef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x542ef2` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 126 | `0x542ef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x542ef2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x542ef5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 129 | `0x542ef9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x542eff` | **CALL** | `(unique, 0x100001e3, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 131 | `0x542eff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x542eff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x542eff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x542eff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x542eff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x542eff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x542eff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x542eff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x542f04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 140 | `0x542f0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x542f0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x542f15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x542f15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x542f18` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 145 | `0x542f18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x542f18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x542f1f` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 148 | `0x542f1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x542f1f` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 150 | `0x542f1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x542f25` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 152 | `0x542f25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 153 | `0x542f25` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x542f25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x542f28` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 156 | `0x542f28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x542f28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x542f2f` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 159 | `0x542f2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x542f2f` | **FLOAT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 161 | `0x542f2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x542f32` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 163 | `0x542f32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 164 | `0x542f32` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x542f32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x542f35` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 167 | `0x542f35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x542f35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x542f3c` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 170 | `0x542f3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x542f3c` | **FLOAT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 172 | `0x542f3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x542f3f` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 174 | `0x542f3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 175 | `0x542f3f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x542f3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x542f42` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 178 | `0x542f42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x542f42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x542f45` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x60, 1)` | Bitwise AND |
| 181 | `0x542f45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x542f47` | **CBRANCH** | `` | `(ram, 0x542fd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x542f4d` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 184 | `0x542f4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x542f4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x542f53` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 187 | `0x542f53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x542f53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x542f56` | **FLOAT_NEG** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 190 | `0x542f58` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x542f61` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 192 | `0x542f61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x542f61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x542f68` | **FLOAT_NEG** | `(unique, 0x100000d1, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 195 | `0x542f6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x542f72` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 197 | `0x542f72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x542f72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x542f79` | **FLOAT_NEG** | `(unique, 0x100000dd, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 200 | `0x542f7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 201 | `0x542f7f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x542f7f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x542f7f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x542f7f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x542f7f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x542f7f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x542f7f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x542f7f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000c5, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x542f7f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000d1, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x542f7f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000dd, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x542f85` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x542f8a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x542f8f` | **CALL** | `(unique, 0x1000021f, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 214 | `0x542f8f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x542f8f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x542f8f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x542f8f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x542f8f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x542f8f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x542f8f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x542f8f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x542f8f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x542f8f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x542f8f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x542f94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 226 | `0x542f9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x542f9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x542fa5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x542fa5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x542fa8` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 231 | `0x542fa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x542fa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x542faf` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 234 | `0x542faf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x542faf` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 236 | `0x542faf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x542fb5` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 238 | `0x542fb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 239 | `0x542fb5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x542fb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x542fb8` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 242 | `0x542fb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x542fb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x542fbf` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 245 | `0x542fbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x542fbf` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 247 | `0x542fbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x542fc2` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 249 | `0x542fc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 250 | `0x542fc2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x542fc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x542fc5` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 253 | `0x542fc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x542fc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x542fcc` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 256 | `0x542fcc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x542fcc` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 258 | `0x542fcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x542fcf` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 260 | `0x542fcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 261 | `0x542fcf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x542fcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x542fd2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x542fd6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 265 | `0x542fd6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |