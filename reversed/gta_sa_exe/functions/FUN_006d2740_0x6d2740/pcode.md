# P-code Listing: `FUN_006d2740`

> **Function:** `FUN_006d2740` | **Entry:** `0x6d2740` | **Total ops:** 144

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2777` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x6d2777` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d2777` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d2780` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 4 | `0x6d2780` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6d27e2` | **CALL** | `(unique, 0x10000255, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 6 | `0x6d27e2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6d27e2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000255, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6d27e7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 9 | `0x6d27f6` | **CALL** | `(unique, 0x1000025f, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 10 | `0x6d27f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6d27f6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000025f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6d27fb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 13 | `0x6d280a` | **CALL** | `(unique, 0x10000269, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 14 | `0x6d280a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6d280a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000269, 10)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6d2810` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x6d2815` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 18 | `0x6d281a` | **CALL** | `(unique, 0x10000273, 4)` | `(ram, 0x59c810, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 19 | `0x6d281a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6d281a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6d2823` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x6d2827` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 23 | `0x6d2827` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x6d2829` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x6d2829` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x6d282c` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 27 | `0x6d282c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 28 | `0x6d282c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6d282c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6d282f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6d282f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x6d2832` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 33 | `0x6d2832` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x6d2832` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6d2832` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6d2835` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x6d2835` | **FLOAT_MULT** | `(unique, 0x1000011c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x6d2837` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x6d2837` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x6d2837` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6d283b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 42 | `0x6d283b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x6d2842` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x6d2846` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 45 | `0x6d2846` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x6d2846` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 47 | `0x6d2846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6d284a` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 49 | `0x6d284a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 50 | `0x6d284a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6d284a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6d2851` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 53 | `0x6d2851` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6d2851` | **FLOAT_MULT** | `(unique, 0x1000015c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 55 | `0x6d2851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6d2854` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 57 | `0x6d2854` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 58 | `0x6d2854` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6d2854` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6d285b` | **FLOAT_SUB** | `(unique, 0x10000144, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 61 | `0x6d2861` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000130, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x6d2869` | **CALL** | `(unique, 0x10000293, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 63 | `0x6d2869` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6d2869` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6d286e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x6d2870` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 67 | `0x6d2870` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x6d2872` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x6d2872` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x6d2875` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 71 | `0x6d2875` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 72 | `0x6d2875` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6d2875` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6d2878` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x6d2878` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x6d287b` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 77 | `0x6d287b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x6d287b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6d287e` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 80 | `0x6d287e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 81 | `0x6d287e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6d287e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6d2881` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 84 | `0x6d2881` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x6d2881` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6d2884` | **FLOAT_MULT** | `(unique, 0x1000016c, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x6d288e` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 88 | `0x6d288e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x6d288e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6d2891` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x6d289b` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 92 | `0x6d289b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x6d289b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6d289e` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x6d28ac` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 96 | `0x6d28ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x6d28ac` | **FLOAT_MULT** | `(unique, 0x10000190, 4)` | `(unique, 0x10000140, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 98 | `0x6d28ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6d28bf` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 100 | `0x6d28bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x6d28bf` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(unique, 0x10000190, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 102 | `0x6d28bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6d28c8` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x6d28c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x6d28c8` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(unique, 0x10000190, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 106 | `0x6d28c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x6d28cf` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 108 | `0x6d28cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x6d28cf` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0x10000190, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 110 | `0x6d28cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6d28ff` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x100001c4, 4), (unique, 0x1...` | Direct function call |
| 112 | `0x6d28ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6d28ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001c4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6d28ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001b8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6d28ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001ac, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x6d2904` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 117 | `0x6d2904` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x6d2904` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6d290f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 120 | `0x6d2912` | **CBRANCH** | `` | `(ram, 0x6d2928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x6d2918` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 122 | `0x6d2918` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x6d2918` | **FLOAT_MULT** | `(unique, 0x100001e8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 124 | `0x6d2918` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x6d291b` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 126 | `0x6d291b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 127 | `0x6d291b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6d291b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6d2925` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 130 | `0x6d2925` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x6d292f` | **FLOAT_SUB** | `(unique, 0x100001f4, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 132 | `0x6d2933` | **FLOAT_MULT** | `(unique, 0x100001f8, 4)` | `(unique, 0x100001f4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x6d2939` | **FLOAT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001f8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x6d293d` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 135 | `0x6d293d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x6d293d` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0x100001fc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 137 | `0x6d293d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6d2940` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 139 | `0x6d2940` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 140 | `0x6d2940` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6d2940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x6d2949` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 143 | `0x6d2949` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |