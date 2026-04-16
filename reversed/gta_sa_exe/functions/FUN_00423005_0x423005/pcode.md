_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00423005`

> **Function:** `FUN_00423005` | **Entry:** `0x423005` | **Total ops:** 887

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_00422f80` | `0x422f80` | — | [method.md](../FUN_00422f80_0x422f80/method.md) | No |
| `FUN_006cac20` | `0x6cac20` | — | [method.md](../FUN_006cac20_0x6cac20/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| uint | uint | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x423005` | **COPY** | `(unique, 0x100005ad, 4)` | `(unique, 0x100005db, 4)` | Direct copy/assignment of a value |
| 1 | `0x423005` | **CAST** | `(unique, 0x100005db, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x42300e` | **INT_ADD** | `(unique, 0x100005e3, 4)` | `(unique, 0x100005df, 4), (const, 0x20, 4)` | Integer addition |
| 3 | `0x42300e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x42300e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x42300e` | **CAST** | `(unique, 0x100005df, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x42300e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x423012` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 8 | `0x42301c` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 9 | `0x423026` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 10 | `0x423030` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (const, 0x3e8, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 11 | `0x423032` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x423034` | **CBRANCH** | `` | `(ram, 0x423232, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x42303a` | **INT_ADD** | `(unique, 0x100005eb, 4)` | `(unique, 0x100005e7, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x42303a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x42303a` | **CAST** | `(unique, 0x100005e7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 16 | `0x42303a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x42303d` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x42303d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x42303d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x423040` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 21 | `0x423040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x423040` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x423045` | **CALL** | `(unique, 0x100005f7, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 24 | `0x423045` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x423045` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x423045` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x423045` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x423045` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x423045` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x423045` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x423045` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x423045` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005f7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x42304a` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(unique, 0x10000601, 4), (const, 0x3bb, 4)` | Integer addition |
| 34 | `0x42304a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x42304a` | **CAST** | `(unique, 0x10000601, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 36 | `0x42304a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x423051` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(unique, 0x10000609, 4), (const, 0x9b4, 4)` | Integer addition |
| 38 | `0x423051` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x423051` | **CAST** | `(unique, 0x10000609, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 40 | `0x423051` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x42305a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x423061` | **CBRANCH** | `` | `(ram, 0x423085, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x423063` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x423064` | **CBRANCH** | `` | `(ram, 0x423077, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x423066` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x12, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x423067` | **CBRANCH** | `` | `(ram, 0x423089, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x423069` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| | | | | | |
| 48 | `0x42306f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 49 | `0x423071` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 50 | `0x423075` | **BRANCH** | `` | `(ram, 0x423089, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x423077` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| | | | | | |
| 52 | `0x42307d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x42307f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 54 | `0x423083` | **BRANCH** | `` | `(ram, 0x423089, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x423085` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 56 | `0x423089` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(unique, 0x10000611, 4), (const, 0x9b4, 4)` | Integer addition |
| 57 | `0x423089` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x423089` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4), (unique, 0xa90...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x423089` | **CAST** | `(unique, 0x10000611, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 60 | `0x423089` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x42308f` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(unique, 0x10000619, 4), (const, 0x9ac, 4)` | Integer addition |
| 62 | `0x42308f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x43fa000...` | Store value to memory address |
| 63 | `0x42308f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x42308f` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x42308f` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x42308f` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x42308f` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x42308f` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x42308f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x42308f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x42308f` | **CAST** | `(unique, 0x10000619, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 72 | `0x42308f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x423099` | **FLOAT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x42309f` | **INT_ADD** | `(unique, 0x10000625, 4)` | `(unique, 0x10000621, 4), (const, 0x9b8, 4)` | Integer addition |
| 75 | `0x42309f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 76 | `0x42309f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x42309f` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x42309f` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x42309f` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x42309f` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x42309f` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x42309f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x42309f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x42309f` | **CAST** | `(unique, 0x10000621, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 85 | `0x42309f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4230a5` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| 87 | `0x4230a5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 88 | `0x4230a9` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 89 | `0x4230b1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 90 | `0x4230b4` | **CBRANCH** | `` | `(ram, 0x4230d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4230c0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 92 | `0x4230c0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 93 | `0x4230c0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x4230c6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 95 | `0x4230ce` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 96 | `0x4230d1` | **CBRANCH** | `` | `(ram, 0x4230c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4230d3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 98 | `0x4230d3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 99 | `0x4230d3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x4230de` | **CBRANCH** | `` | `(ram, 0x4230f3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x4230e0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 102 | `0x4230e0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 103 | `0x4230e0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x4230e6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 105 | `0x4230e6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 106 | `0x4230f1` | **CBRANCH** | `` | `(ram, 0x4230e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x4230f3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 108 | `0x4230f3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 109 | `0x4230f3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x423100` | **CBRANCH** | `` | `(ram, 0x423104, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x423100` | **COPY** | `(unique, 0x100005b1, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x423102` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 113 | `0x423104` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f060a92, 4)` | P-code operation |
| 114 | `0x423104` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 115 | `0x423104` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0x100005b1, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x42310f` | **CBRANCH** | `` | `(ram, 0x42311d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x423113` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x42311b` | **BRANCH** | `` | `(ram, 0x423127, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x42311d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc00000, 4)` | P-code operation |
| 120 | `0x42311d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x423123` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 122 | `0x423127` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x423127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x423130` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 125 | `0x423130` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x423130` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x423130` | **MULTIEQUAL** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x423130` | **MULTIEQUAL** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x423130` | **MULTIEQUAL** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x423130` | **MULTIEQUAL** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x423130` | **MULTIEQUAL** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x423130` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x423130` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x423135` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x423135` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x423135` | **MULTIEQUAL** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x423135` | **MULTIEQUAL** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x423135` | **MULTIEQUAL** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x423135` | **MULTIEQUAL** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x423135` | **MULTIEQUAL** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x423135` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x423135` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x42313a` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x10000629, 4), (const, 0x2, 4)` | Signed integer division |
| 144 | `0x42313a` | **CAST** | `(unique, 0x10000629, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x42313c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000059, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 146 | `0x42313c` | **INT_AND** | `(unique, 0x10000059, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 147 | `0x42313f` | **CBRANCH** | `` | `(ram, 0x423151, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x423145` | **INT2FLOAT** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 149 | `0x423149` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000075, 4), (const, 0x3e860a92, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x42314f` | **BRANCH** | `` | `(ram, 0x42315f, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x423155` | **INT2FLOAT** | `(unique, 0x10000071, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 152 | `0x423159` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000071, 4), (const, 0xbe860a92, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x42315f` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000069, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x423167` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000065, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x423173` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000065, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 156 | `0x42317e` | **CBRANCH** | `` | `(ram, 0x42318f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x42318a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000065, 4)` | Floating-point less-than |
| | | | | | |
| 158 | `0x42318d` | **CBRANCH** | `` | `(ram, 0x4231af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x42319b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000065, 4)` | Floating-point less-than |
| | | | | | |
| 160 | `0x42319e` | **CBRANCH** | `` | `(ram, 0x4231b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x4231a4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000065, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| | | | | | |
| 162 | `0x4231ad` | **CBRANCH** | `` | `(ram, 0x4231b3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x4231af` | **COPY** | `(unique, 0x1000038f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x4231b1` | **BRANCH** | `` | `(ram, 0x4231b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x4231b3` | **COPY** | `(unique, 0x1000038e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x4231b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x4231b5` | **MULTIEQUAL** | `(unique, 0x1000038d, 1)` | `(unique, 0x1000038f, 1), (unique, 0x1000038e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x4231b7` | **CBRANCH** | `` | `(ram, 0x4231bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x4231bb` | **CBRANCH** | `` | `(ram, 0x4231c8, 1), (unique, 0x1000038d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x4231bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x4231c2` | **CBRANCH** | `` | `(ram, 0x4231e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4231c6` | **CBRANCH** | `` | `(ram, 0x4231e5, 1), (unique, 0x10000390, 1)` | Conditional branch based on boolean condition |
| 173 | `0x4231c6` | **BOOL_NEGATE** | `(unique, 0x10000390, 1)` | `(unique, 0x1000038d, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 174 | `0x4231ce` | **CALL** | `(unique, 0x1000062d, 10)` | `(ram, 0x422f80, 8), (stack, 0x4, 4), (unique, 0x1000007d, 4)` | Direct function call |
| 175 | `0x4231ce` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe62, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4231ce` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xe62, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4231ce` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xe62, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4231ce` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xe62, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4231ce` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xe62, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4231ce` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xe62, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4231ce` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe62, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4231ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe62, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4231ce` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000062d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4231d3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x43160000, 4)` | P-code operation |
| 185 | `0x4231d3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 186 | `0x4231e1` | **CBRANCH** | `` | `(ram, 0x4231f1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x4231e5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 188 | `0x4231e5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4231e5` | **MULTIEQUAL** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4231e5` | **MULTIEQUAL** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4231e5` | **MULTIEQUAL** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4231e5` | **MULTIEQUAL** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4231e5` | **MULTIEQUAL** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4231e5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4231e5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x4231e9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000667, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 197 | `0x4231e9` | **CBRANCH** | `` | `(ram, 0x423135, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4231e9` | **CAST** | `(unique, 0x10000667, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4231f5` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x10000065, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x4231fb` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(unique, 0x10000637, 4), (const, 0x9b4, 4)` | Integer addition |
| 201 | `0x4231fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x4231fb` | **FLOAT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000cf, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 203 | `0x4231fb` | **CAST** | `(unique, 0x10000637, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 204 | `0x4231fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x423201` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(unique, 0x1000063f, 4), (const, 0x9b8, 4)` | Integer addition |
| 206 | `0x423201` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 207 | `0x423201` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x423201` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x423201` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x423201` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x423201` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x423201` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x423201` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x423201` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x423201` | **CAST** | `(unique, 0x1000063f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 216 | `0x423201` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x423207` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(unique, 0x10000647, 4), (const, 0x9b0, 4)` | Integer addition |
| 218 | `0x423207` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 219 | `0x423207` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 220 | `0x423207` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 221 | `0x423207` | **CAST** | `(unique, 0x10000647, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 222 | `0x423207` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x42320d` | **INT_ADD** | `(unique, 0x10000653, 4)` | `(unique, 0x1000064f, 4), (const, 0x9a8, 4)` | Integer addition |
| 224 | `0x42320d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x42320d` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 226 | `0x42320d` | **CAST** | `(unique, 0x1000064f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 227 | `0x42320d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x423215` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 229 | `0x423218` | **CBRANCH** | `` | `(ram, 0x423222, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x42321c` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(unique, 0x10000657, 4), (const, 0x9a8, 4)` | Integer addition |
| 231 | `0x42321c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 232 | `0x42321c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 233 | `0x42321c` | **CAST** | `(unique, 0x10000657, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 234 | `0x42321c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x423222` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(unique, 0x1000065f, 4), (const, 0x9ac, 4)` | Integer addition |
| 236 | `0x423222` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 237 | `0x423222` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 238 | `0x423222` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x423222` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x423222` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x423222` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x423222` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x423222` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x423222` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x423222` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x423222` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x423222` | **CAST** | `(unique, 0x1000065f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 248 | `0x423222` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x423228` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 250 | `0x423228` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x423228` | **MULTIEQUAL** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x423228` | **MULTIEQUAL** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x423228` | **MULTIEQUAL** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x423228` | **MULTIEQUAL** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x423228` | **MULTIEQUAL** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x423228` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x423228` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x42322c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 259 | `0x42322c` | **CBRANCH** | `` | `(ram, 0x423130, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x423232` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(unique, 0x1000066b, 4), (const, 0x42c, 4)` | Integer addition |
| 261 | `0x423232` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x423232` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x423232` | **MULTIEQUAL** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x423232` | **MULTIEQUAL** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x423232` | **MULTIEQUAL** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x423232` | **MULTIEQUAL** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x423232` | **MULTIEQUAL** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x423232` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x423232` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x423232` | **CAST** | `(unique, 0x1000066b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 271 | `0x423232` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x423238` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 273 | `0x42323a` | **CBRANCH** | `` | `(ram, 0x423247, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x423241` | **COPY** | `(stack, 0x4, 4)` | `(ram, 0x8a5b54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x423245` | **BRANCH** | `` | `(ram, 0x42324f, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x423247` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x42000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x42324f` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(unique, 0x100005ad, 4), (const, 0x14, 4)` | Integer addition |
| 278 | `0x42324f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x42324f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x42324f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x423252` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 282 | `0x423252` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x423252` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x423255` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 285 | `0x423255` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x423255` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x42325a` | **CALL** | `(unique, 0x1000067f, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 288 | `0x42325a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x42325a` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x42325a` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x42325a` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x42325a` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x42325a` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x42325a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x42325a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x42325a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000067f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x42325f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 298 | `0x423263` | **INT_ADD** | `(unique, 0x10000689, 4)` | `(unique, 0x100005ad, 4), (const, 0x14, 4)` | Integer addition |
| 299 | `0x423263` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x423263` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x423266` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x423266` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x42326c` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(unique, 0x100005ad, 4), (const, 0x48, 4)` | Integer addition |
| 304 | `0x42326c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x42326c` | **FLOAT_MULT** | `(unique, 0x100000f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 306 | `0x42326c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x42326f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x42326f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x423272` | **INT_ADD** | `(unique, 0x10000691, 4)` | `(unique, 0x100005ad, 4), (const, 0x44, 4)` | Integer addition |
| 310 | `0x423272` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x423272` | **FLOAT_MULT** | `(unique, 0x1000010f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 312 | `0x423272` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x423275` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x1000010f, 4), (unique, 0x100000f7, 4)` | Floating-point addition |
| | | | | | |
| 314 | `0x423277` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x100000ff, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x423281` | **INT_ADD** | `(unique, 0x10000695, 4)` | `(unique, 0x100005ad, 4), (const, 0x7d4, 4)` | Integer addition |
| 316 | `0x423281` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x423281` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x423287` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 319 | `0x423292` | **CBRANCH** | `` | `(ram, 0x4232cd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x423294` | **INT_ADD** | `(unique, 0x10000699, 4)` | `(unique, 0x100005ad, 4), (const, 0x7d8, 4)` | Integer addition |
| 321 | `0x423294` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 322 | `0x423294` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000699, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x42329a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 324 | `0x4232a5` | **CBRANCH** | `` | `(ram, 0x4232cd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x4232a7` | **INT_ADD** | `(unique, 0x1000069d, 4)` | `(unique, 0x100005ad, 4), (const, 0x7dc, 4)` | Integer addition |
| 326 | `0x4232a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 327 | `0x4232a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x4232ad` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 329 | `0x4232b8` | **CBRANCH** | `` | `(ram, 0x4232cd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x4232ba` | **INT_ADD** | `(unique, 0x100006a1, 4)` | `(unique, 0x100005ad, 4), (const, 0x7e0, 4)` | Integer addition |
| 331 | `0x4232ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 332 | `0x4232ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x4232c0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 334 | `0x4232cb` | **CBRANCH** | `` | `(ram, 0x4232d8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x4232d2` | **INT_ADD** | `(unique, 0x100006a5, 4)` | `(unique, 0x100005ad, 4), (const, 0x9c0, 4)` | Integer addition |
| 336 | `0x4232d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 337 | `0x4232d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4232d2` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4232d2` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4232d2` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4232d2` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4232d2` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4232d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4232d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4232d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x4232d8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4232d8` | **MULTIEQUAL** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4232d8` | **MULTIEQUAL** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4232d8` | **MULTIEQUAL** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4232d8` | **MULTIEQUAL** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4232d8` | **MULTIEQUAL** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4232d8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4232d8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x4232de` | **INT_ADD** | `(unique, 0x100006a9, 4)` | `(unique, 0x100005ad, 4), (const, 0x9c0, 4)` | Integer addition |
| 355 | `0x4232de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 356 | `0x4232de` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 357 | `0x4232de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x4232ea` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100006ad, 4), (const, 0xfa1, 4)` | Unsigned integer less-than (<) |
| 359 | `0x4232ea` | **CBRANCH** | `` | `(ram, 0x423374, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 360 | `0x4232ea` | **CAST** | `(unique, 0x100006ad, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x4232f0` | **INT_ADD** | `(unique, 0x100006b9, 4)` | `(unique, 0x100005ad, 4), (const, 0x9cc, 4)` | Integer addition |
| 362 | `0x4232f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 363 | `0x4232f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x4232f6` | **COPY** | `(unique, 0x10000541, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x4232f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f800000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 366 | `0x4232fd` | **CBRANCH** | `` | `(ram, 0x423306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x423301` | **CALL** | `` | `(ram, 0x6cac20, 8)` | Direct function call |
| 368 | `0x423301` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x423301` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x423301` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x423301` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x423301` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x423301` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x423301` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x423301` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x423306` | **INT_ADD** | `(unique, 0x100006bd, 4)` | `(unique, 0x100005ad, 4), (const, 0x4c, 4)` | Integer addition |
| 377 | `0x423306` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x423306` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x423306` | **MULTIEQUAL** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x423306` | **MULTIEQUAL** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x423306` | **MULTIEQUAL** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x423306` | **MULTIEQUAL** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x423306` | **MULTIEQUAL** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x423306` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x423306` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x423306` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x423309` | **INT_ADD** | `(unique, 0x100006c1, 4)` | `(unique, 0x100005ad, 4), (const, 0x14, 4)` | Integer addition |
| 388 | `0x423309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x423309` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x42330c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x42330e` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0xa900, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 392 | `0x423314` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x423317` | **CBRANCH** | `` | `(ram, 0x42331c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x423319` | **INT_ADD** | `(unique, 0x100006c5, 4)` | `(unique, 0x100005ad, 4), (const, 0x4, 4)` | Integer addition |
| 395 | `0x423319` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x42331c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x42331c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x42331c` | **FLOAT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000157, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 399 | `0x42331c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x423326` | **CALL** | `(unique, 0x100006c9, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 401 | `0x423326` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x423326` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x423326` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x423326` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x423326` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x423326` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x423326` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x423326` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x423326` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006c9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x42332d` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(unique, 0x100005ad, 4), (const, 0x9bc, 4)` | Integer addition |
| 411 | `0x42332d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 412 | `0x42332d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 413 | `0x42332d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 414 | `0x42332d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x423333` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| | | | | | |
| 416 | `0x423339` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 417 | `0x423339` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 418 | `0x42333f` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 419 | `0x423341` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 420 | `0x423343` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 421 | `0x423347` | **INT_ADD** | `(unique, 0x100006d7, 4)` | `(unique, 0x100005ad, 4), (const, 0x9bc, 4)` | Integer addition |
| 422 | `0x423347` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 423 | `0x423347` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 424 | `0x423347` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x423347` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x423347` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x423347` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x423347` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x423347` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x423347` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x423347` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x423347` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x42334d` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(unique, 0x100005ad, 4), (const, 0x9ac, 4)` | Integer addition |
| 434 | `0x42334d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 435 | `0x42334d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x423353` | **FLOAT_SUB** | `(unique, 0x10000399, 4)` | `(unique, 0xa900, 4), (unique, 0x1000015b, 4)` | Floating-point subtraction |
| | | | | | |
| 437 | `0x423357` | **FLOAT_MULT** | `(unique, 0x1000039d, 4)` | `(unique, 0x10000399, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 438 | `0x42335d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000039d, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than |
| | | | | | |
| 439 | `0x423368` | **CBRANCH** | `` | `(ram, 0x42339d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x42336c` | **COPY** | `(unique, 0x100003c9, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x423372` | **BRANCH** | `` | `(ram, 0x4233b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 442 | `0x423378` | **COPY** | `(unique, 0x10000540, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x42337a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0x10000107, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 444 | `0x423383` | **CBRANCH** | `` | `(ram, 0x423391, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x423385` | **INT_ADD** | `(unique, 0x100006b5, 4)` | `(unique, 0x100005ad, 4), (const, 0x98c, 4)` | Integer addition |
| 446 | `0x423385` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 447 | `0x423385` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x423385` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x423385` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x423385` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x423385` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x423385` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x423385` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x423385` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x423385` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x42338f` | **BRANCH** | `` | `(ram, 0x4233e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 457 | `0x423391` | **INT_ADD** | `(unique, 0x100006b1, 4)` | `(unique, 0x100005ad, 4), (const, 0x98c, 4)` | Integer addition |
| 458 | `0x423391` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3eccccc...` | Store value to memory address |
| 459 | `0x423391` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x423391` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x423391` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x423391` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x423391` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x423391` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x423391` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x423391` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x423391` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x42339b` | **BRANCH** | `` | `(ram, 0x4233e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 469 | `0x4233a5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000039d, 4), (const, 0xbecccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 470 | `0x4233a8` | **CBRANCH** | `` | `(ram, 0x4233b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x4233ac` | **COPY** | `(unique, 0x100003c5, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x4233b2` | **MULTIEQUAL** | `(unique, 0x100003a1, 4)` | `(unique, 0x100003c9, 4), (unique, 0x1000039d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 473 | `0x4233b6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000107, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 474 | `0x4233bf` | **CBRANCH** | `` | `(ram, 0x4233d6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x4233c1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e800000, 4), (unique, 0x100003a1, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 476 | `0x4233cc` | **CBRANCH** | `` | `(ram, 0x4233d6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x4233d0` | **COPY** | `(unique, 0x100003bd, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x4233d6` | **MULTIEQUAL** | `(unique, 0x100003a9, 4)` | `(unique, 0x100003a1, 4), (unique, 0x100003a1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4233d6` | **FLOAT_SUB** | `(unique, 0x100003ad, 4)` | `(unique, 0x100003a9, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 480 | `0x4233da` | **FLOAT_MULT** | `(unique, 0x100003b1, 4)` | `(unique, 0x100003ad, 4), (ram, 0x8a5b50, 4)` | Floating-point multiplication |
| | | | | | |
| 481 | `0x4233e0` | **INT_ADD** | `(unique, 0x100006df, 4)` | `(unique, 0x100005ad, 4), (const, 0x98c, 4)` | Integer addition |
| 482 | `0x4233e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 483 | `0x4233e0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4233e0` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4233e0` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4233e0` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4233e0` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4233e0` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4233e0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4233e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4233e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x4233e6` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(unique, 0x100005ad, 4), (const, 0x9b8, 4)` | Integer addition |
| 493 | `0x4233e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 494 | `0x4233e6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x4233e6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x4233e6` | **MULTIEQUAL** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x4233e6` | **MULTIEQUAL** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x4233e6` | **MULTIEQUAL** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x4233e6` | **MULTIEQUAL** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x4233e6` | **MULTIEQUAL** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x4233e6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x4233e6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x4233e6` | **MULTIEQUAL** | `(unique, 0x1000053e, 1)` | `(unique, 0x10000541, 1), (unique, 0x10000540, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x4233e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x4233ec` | **FLOAT_SUB** | `(unique, 0x100003e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 506 | `0x4233f0` | **FLOAT_LESS** | `(unique, 0x1000059f, 1)` | `(unique, 0x100005a0, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 507 | `0x4233fb` | **CBRANCH** | `` | `(ram, 0x423413, 1), (unique, 0x1000059f, 1)` | Conditional branch based on boolean condition |
| 508 | `0x4233fb` | **MULTIEQUAL** | `(unique, 0x100005a0, 4)` | `(unique, 0x100003e0, 4), (unique, 0x100003ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 509 | `0x423400` | **FLOAT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x100005a0, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 510 | `0x42341b` | **FLOAT_LESS** | `(unique, 0x10000579, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000057a, 4)` | Floating-point less-than |
| | | | | | |
| 511 | `0x42341e` | **CBRANCH** | `` | `(ram, 0x423433, 1), (unique, 0x10000579, 1)` | Conditional branch based on boolean condition |
| 512 | `0x42341e` | **MULTIEQUAL** | `(unique, 0x1000057a, 4)` | `(unique, 0x10000528, 4), (unique, 0x100005a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x423420` | **FLOAT_SUB** | `(unique, 0x10000528, 4)` | `(unique, 0x1000057a, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 514 | `0x423435` | **CBRANCH** | `` | `(ram, 0x423490, 1), (unique, 0x1000053e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x423439` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(unique, 0x100005ad, 4), (const, 0x9a4, 4)` | Integer addition |
| 516 | `0x423439` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 517 | `0x423439` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x42343f` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 519 | `0x423443` | **FLOAT_NEG** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 520 | `0x423445` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(unique, 0x1000018f, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 521 | `0x423451` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000193, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 522 | `0x423458` | **CBRANCH** | `` | `(ram, 0x423464, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x42345c` | **COPY** | `(unique, 0x100001af, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x423462` | **BRANCH** | `` | `(ram, 0x42347b, 1)` | Unconditional jump to target address |
| | | | | | |
| 525 | `0x42346e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000193, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 526 | `0x423471` | **CBRANCH** | `` | `(ram, 0x42347b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x423475` | **COPY** | `(unique, 0x100001ab, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x42347b` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(unique, 0x100005ad, 4), (const, 0x988, 4)` | Integer addition |
| 529 | `0x42347b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 530 | `0x42347b` | **MULTIEQUAL** | `(unique, 0x100001a7, 4)` | `(unique, 0x100001af, 4), (unique, 0x10000193, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x42347b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x42347b` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x42347b` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x42347b` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x42347b` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x42347b` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x42347b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x42347b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x42347b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x423481` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(unique, 0x100005ad, 4), (const, 0x990, 4)` | Integer addition |
| 541 | `0x423481` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 542 | `0x423481` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x423481` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x423481` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x423481` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x423481` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x423481` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x423481` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x423481` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x423481` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x42348b` | **BRANCH** | `` | `(ram, 0x423704, 1)` | Unconditional jump to target address |
| | | | | | |
| 552 | `0x423490` | **FLOAT_NEG** | `(unique, 0x10000404, 4)` | `(unique, 0x1000057a, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 553 | `0x423492` | **FLOAT_MULT** | `(unique, 0x10000408, 4)` | `(unique, 0x10000404, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 554 | `0x42349e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000408, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 555 | `0x4234a5` | **CBRANCH** | `` | `(ram, 0x4234b1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x4234a9` | **COPY** | `(unique, 0x1000051c, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x4234af` | **BRANCH** | `` | `(ram, 0x4234c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 558 | `0x4234bb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000408, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| | | | | | |
| 559 | `0x4234be` | **CBRANCH** | `` | `(ram, 0x4234c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x4234c2` | **COPY** | `(unique, 0x10000518, 4)` | `(const, 0xbf666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x4234c8` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x100005ad, 4), (const, 0x42c, 4)` | Integer addition |
| 562 | `0x4234c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 563 | `0x4234c8` | **MULTIEQUAL** | `(unique, 0x1000040c, 4)` | `(unique, 0x1000051c, 4), (unique, 0x10000408, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x4234c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x4234ce` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 566 | `0x4234d0` | **CBRANCH** | `` | `(ram, 0x423529, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x4234d8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f333333, 4), (unique, 0x1000040c, 4)` | Floating-point less-than |
| | | | | | |
| 568 | `0x4234df` | **CBRANCH** | `` | `(ram, 0x42350c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x4234e3` | **COPY** | `(unique, 0x1000050c, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 570 | `0x4234e3` | **COPY** | `(unique, 0x100005d3, 4)` | `(unique, 0x1000050c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x4234eb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x10000504, 4)` | Floating-point less-than-or-equal |
| 572 | `0x4234eb` | **MULTIEQUAL** | `(unique, 0x1000041c, 4)` | `(unique, 0x100004fc, 4), (unique, 0x1000040c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x4234eb` | **MULTIEQUAL** | `(unique, 0x10000504, 4)` | `(unique, 0x100005cb, 4), (unique, 0x100005cf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 574 | `0x4234f6` | **CBRANCH** | `` | `(ram, 0x42353c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 575 | `0x4234f8` | **FLOAT_MULT** | `(unique, 0x10000424, 4)` | `(unique, 0x1000041c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 576 | `0x4234fe` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(unique, 0x100005ad, 4), (const, 0x988, 4)` | Integer addition |
| 577 | `0x4234fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 578 | `0x4234fe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4234fe` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4234fe` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4234fe` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4234fe` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4234fe` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4234fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4234fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4234fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x423504` | **COPY** | `(unique, 0x100004f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x42350a` | **BRANCH** | `` | `(ram, 0x423544, 1)` | Unconditional jump to target address |
| | | | | | |
| 589 | `0x423516` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0xbf333333, 4), (unique, 0x1000040c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 590 | `0x423519` | **CBRANCH** | `` | `(ram, 0x423529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x42351d` | **COPY** | `(unique, 0x100004fc, 4)` | `(const, 0xbf333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x423525` | **COPY** | `(unique, 0x10000500, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x423527` | **BRANCH** | `` | `(ram, 0x4234eb, 1)` | Unconditional jump to target address |
| 594 | `0x423527` | **COPY** | `(unique, 0x100005cb, 4)` | `(unique, 0x10000500, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 595 | `0x423529` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000040c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 596 | `0x423534` | **CBRANCH** | `` | `(ram, 0x4234e9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 597 | `0x423534` | **COPY** | `(unique, 0x100005d7, 4)` | `(unique, 0x1000040c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x423538` | **FLOAT_NEG** | `(unique, 0x10000418, 4)` | `(unique, 0x1000040c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 599 | `0x42353a` | **BRANCH** | `` | `(ram, 0x4234eb, 1)` | Unconditional jump to target address |
| 600 | `0x42353a` | **COPY** | `(unique, 0x100005cf, 4)` | `(unique, 0x10000418, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x42353c` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(unique, 0x100005ad, 4), (const, 0x988, 4)` | Integer addition |
| 602 | `0x42353c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 603 | `0x42353c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x42353c` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x42353c` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x42353c` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x42353c` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x42353c` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x42353c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x42353c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x42353c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x423542` | **FLOAT_NEG** | `(unique, 0x10000428, 4)` | `(unique, 0x1000041c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 613 | `0x423544` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x423544` | **MULTIEQUAL** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x423544` | **MULTIEQUAL** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x423544` | **MULTIEQUAL** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x423544` | **MULTIEQUAL** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x423544` | **MULTIEQUAL** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x423544` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x423544` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x423544` | **MULTIEQUAL** | `(unique, 0x1000042c, 4)` | `(unique, 0x100004f4, 4), (unique, 0x10000428, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 622 | `0x423548` | **FLOAT_MULT** | `(unique, 0x100004e0, 4)` | `(stack, 0x4, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 623 | `0x423552` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000107, 4), (unique, 0x100004e0, 4)` | Floating-point less-than |
| | | | | | |
| 624 | `0x423559` | **CBRANCH** | `` | `(ram, 0x42358c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x42355b` | **FLOAT_SUB** | `(unique, 0x100004d8, 4)` | `(unique, 0x100004e0, 4), (unique, 0x10000107, 4)` | Floating-point subtraction |
| | | | | | |
| 626 | `0x423563` | **FLOAT_MULT** | `(unique, 0x100004cc, 4)` | `(stack, 0x4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 627 | `0x423569` | **FLOAT_DIV** | `(unique, 0x100004c8, 4)` | `(unique, 0x100004d8, 4), (unique, 0x100004cc, 4)` | Floating-point division |
| | | | | | |
| 628 | `0x42356b` | **FLOAT_SUB** | `(unique, 0x100004c0, 4)` | `(const, 0x3f800000, 4), (unique, 0x100004c8, 4)` | Floating-point subtraction |
| | | | | | |
| 629 | `0x42357b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100004c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 630 | `0x42357e` | **CBRANCH** | `` | `(ram, 0x423588, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 631 | `0x423582` | **COPY** | `(unique, 0x100004bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x423588` | **FLOAT_MULT** | `(unique, 0x10000430, 4)` | `(unique, 0x100004b8, 4), (unique, 0x1000042c, 4)` | Floating-point multiplication |
| 633 | `0x423588` | **MULTIEQUAL** | `(unique, 0x100004b8, 4)` | `(unique, 0x100004c0, 4), (unique, 0x100004bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 634 | `0x42358a` | **BRANCH** | `` | `(ram, 0x42358e, 1)` | Unconditional jump to target address |
| | | | | | |
| 635 | `0x42358e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 636 | `0x42358e` | **MULTIEQUAL** | `(unique, 0x10000434, 4)` | `(unique, 0x10000430, 4), (unique, 0x1000042c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 637 | `0x423590` | **CBRANCH** | `` | `(ram, 0x4235ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x423592` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x423592` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 640 | `0x423592` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 641 | `0x423595` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 642 | `0x423595` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 643 | `0x423599` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 644 | `0x42359d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 645 | `0x42359f` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 646 | `0x4235a1` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 647 | `0x4235a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x4235a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 649 | `0x4235aa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 650 | `0x4235b5` | **CBRANCH** | `` | `(ram, 0x4235bd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x4235b7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 652 | `0x4235b7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 653 | `0x4235bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x4235bd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 655 | `0x4235bd` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x4235bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 657 | `0x4235c2` | **CALLOTHER** | `(unique, 0x100006ff, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 658 | `0x4235c2` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100006ff, 10)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x4235c4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 660 | `0x4235c8` | **BRANCH** | `` | `(ram, 0x4235d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 661 | `0x4235ca` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x4235d2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 663 | `0x4235e0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xb7cb5c, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 664 | `0x4235e3` | **CBRANCH** | `` | `(ram, 0x4235ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 665 | `0x4235e3` | **COPY** | `(unique, 0x100005c7, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x4235e5` | **COPY** | `(unique, 0x100004a4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 667 | `0x4235eb` | **BRANCH** | `` | `(ram, 0x4235f3, 1)` | Unconditional jump to target address |
| 668 | `0x4235eb` | **COPY** | `(unique, 0x100005c3, 4)` | `(unique, 0x100004a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 669 | `0x4235f3` | **MULTIEQUAL** | `(unique, 0x1000049c, 4)` | `(unique, 0x100005c3, 4), (unique, 0x100005c7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 670 | `0x4235f9` | **FLOAT_DIV** | `(unique, 0x10000498, 4)` | `(ram, 0x8a5b4c, 4), (unique, 0x1000049c, 4)` | Floating-point division |
| | | | | | |
| 671 | `0x4235ff` | **INT_ADD** | `(unique, 0x10000709, 4)` | `(unique, 0x100005ad, 4), (const, 0x99c, 4)` | Integer addition |
| 672 | `0x4235ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 673 | `0x4235ff` | **FLOAT_SUB** | `(unique, 0x100004ac, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 674 | `0x4235ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x423605` | **FLOAT_MULT** | `(unique, 0x10000494, 4)` | `(unique, 0x100004ac, 4), (unique, 0x10000498, 4)` | Floating-point multiplication |
| | | | | | |
| 676 | `0x423607` | **FLOAT_ADD** | `(unique, 0x1000048c, 4)` | `(unique, 0x10000494, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 677 | `0x42360b` | **FLOAT_SUB** | `(unique, 0x10000438, 4)` | `(unique, 0x10000434, 4), (unique, 0x1000048c, 4)` | Floating-point subtraction |
| | | | | | |
| 678 | `0x423617` | **FLOAT_LESS** | `(unique, 0x100005a4, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100005a5, 4)` | Floating-point less-than |
| | | | | | |
| 679 | `0x42361a` | **CBRANCH** | `` | `(ram, 0x423633, 1), (unique, 0x100005a4, 1)` | Conditional branch based on boolean condition |
| 680 | `0x42361a` | **MULTIEQUAL** | `(unique, 0x100005a5, 4)` | `(unique, 0x10000438, 4), (unique, 0x10000480, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 681 | `0x423620` | **FLOAT_SUB** | `(unique, 0x10000480, 4)` | `(unique, 0x100005a5, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |

---

[Next part →](pcode_2.md)