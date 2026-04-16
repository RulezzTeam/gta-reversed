# P-code Listing: `FUN_00616cd0`

> **Function:** `FUN_00616cd0` | **Entry:** `0x616cd0` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `0x7f18b0` | — | [method.md](../FUN_007f18b0_0x7f18b0/method.md) | No |
| `FUN_00616cd0` | `0x616cd0` | — | [method.md](../FUN_00616cd0_0x616cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x616cd6` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x616cd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x616cd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x616cda` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x616cda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x616cda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x616cdd` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 7 | `0x616cdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x616cdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x616ce0` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 10 | `0x616ce0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x616ce0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x616ce5` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x616ce9` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x616ceb` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (unique, 0x10000152, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x616cef` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x616cf1` | **FLOAT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x1000014a, 4), (unique, 0x100000d6, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x616cf5` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x616cf7` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x10000142, 4), (unique, 0x100000da, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x616cf9` | **FLOAT_DIV** | `(unique, 0x100000e2, 4)` | `(ram, 0x858ca0, 4), (unique, 0x100000de, 4)` | Floating-point division |
| | | | | | |
| 20 | `0x616d09` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 21 | `0x616d09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x616d09` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000e2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 23 | `0x616d09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x616d0e` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x616d0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x616d0e` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 27 | `0x616d0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x616d17` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 29 | `0x616d17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x616d17` | **FLOAT_MULT** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000e2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 31 | `0x616d17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x616d1c` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 33 | `0x616d1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x616d1c` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0x100000e6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 35 | `0x616d1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x616d27` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 37 | `0x616d27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x616d27` | **FLOAT_MULT** | `(unique, 0x1000001a, 4)` | `(unique, 0x100000ea, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 39 | `0x616d27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x616d30` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 41 | `0x616d30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x616d30` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 43 | `0x616d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x616d39` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 45 | `0x616d39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x616d39` | **FLOAT_MULT** | `(unique, 0x10000116, 4)` | `(unique, 0x100000e6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 47 | `0x616d39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x616d44` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x616d44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x616d44` | **FLOAT_MULT** | `(unique, 0x10000026, 4)` | `(unique, 0x100000ea, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 51 | `0x616d44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x616d4d` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 53 | `0x616d4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x616d4d` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000ee, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 55 | `0x616d4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x616d54` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x616d54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x616d54` | **FLOAT_MULT** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000ee, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 59 | `0x616d54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x616d5b` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 61 | `0x616d5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x616d5b` | **FLOAT_MULT** | `(unique, 0x1000011a, 4)` | `(unique, 0x100000e6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 63 | `0x616d5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x616d62` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 65 | `0x616d62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x616d62` | **FLOAT_MULT** | `(unique, 0x10000032, 4)` | `(unique, 0x100000ea, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 67 | `0x616d62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x616d69` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x100000f6, 4), (unique, 0x10000026, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x616d6d` | **FLOAT_SUB** | `(unique, 0x1000006a, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000066, 4)` | Floating-point subtraction |
| | | | | | |
| 70 | `0x616d7b` | **FLOAT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x100000f2, 4), (unique, 0x10000032, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x616d83` | **FLOAT_SUB** | `(unique, 0x1000011e, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000001a, 4)` | Floating-point subtraction |
| | | | | | |
| 72 | `0x616d8b` | **FLOAT_SUB** | `(unique, 0x10000052, 4)` | `(unique, 0x10000032, 4), (unique, 0x100000f2, 4)` | Floating-point subtraction |
| | | | | | |
| 73 | `0x616d8f` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 74 | `0x616d8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x616d92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x616d94` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 77 | `0x616d94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x616d94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x616d9b` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 80 | `0x616d9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x616d9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x616da6` | **FLOAT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x100000f6, 4), (unique, 0x10000116, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x616db3` | **FLOAT_SUB** | `(unique, 0x1000007e, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000007a, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x616db9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x616dc2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 86 | `0x616dca` | **FLOAT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x100000fa, 4), (unique, 0x10000112, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x616dce` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x616dde` | **FLOAT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000001a, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x616dea` | **FLOAT_SUB** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000fa, 4), (unique, 0x10000112, 4)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x616df6` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x10000026, 4), (unique, 0x10000116, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x616dfa` | **FLOAT_SUB** | `(unique, 0x100000b6, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000b2, 4)` | Floating-point subtraction |
| | | | | | |
| 92 | `0x616e04` | **CALL** | `` | `(ram, 0x7f18b0, 8), (unique, 0x6600, 4), (unique, 0x7600,...` | Direct function call |
| 93 | `0x616e04` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x616e04` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000006a, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x616e04` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000042, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x616e04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000011e, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x616e04` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x616e04` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000052, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x616e04` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000007e, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x616e04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000096, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x616e04` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000122, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x616e04` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000a6, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x616e04` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000b6, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x616e04` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x616e04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x616e04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x616e09` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 108 | `0x616e09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x616e09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x616e0f` | **INT_NOTEQUAL** | `(unique, 0x1000015f, 1)` | `(unique, 0x1000015b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x616e11` | **CBRANCH** | `` | `(ram, 0x616e22, 1), (unique, 0x1000015f, 1)` | Conditional branch based on boolean condition |
| 112 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x10000160, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x10000168, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x10000170, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x10000174, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x1000017c, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x10000184, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x10000188, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x1000018c, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x10000190, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x10000194, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x616e11` | **MULTIEQUAL** | `(unique, 0x10000198, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x616e16` | **CALL** | `` | `(ram, 0x616cd0, 8), (unique, 0x6600, 4)` | Direct function call |
| 128 | `0x616e16` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000160, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x616e16` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000168, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x616e16` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000016c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x616e16` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000170, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x616e16` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000174, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x616e16` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000178, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x616e16` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000017c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x616e16` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000180, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x616e16` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000184, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x616e16` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000188, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x616e16` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000018c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x616e16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000190, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x616e16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000194, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x616e16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000198, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x616e1b` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x1000015b, 4), (const, 0x4, 4)` | Integer addition |
| 143 | `0x616e1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x616e1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x616e22` | **COPY** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000160, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x616e27` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 147 | `0x616e27` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |