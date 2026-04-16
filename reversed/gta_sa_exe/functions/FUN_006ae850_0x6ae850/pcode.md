_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006ae850`

> **Function:** `FUN_006ae850` | **Entry:** `0x6ae850` | **Total ops:** 1866

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053ffe0` | `0x53ffe0` | — | [method.md](../FUN_0053ffe0_0x53ffe0/method.md) | No |
| `FUN_0073b430` | `0x73b430` | — | [method.md](../FUN_0073b430_0x73b430/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0073fb10` | `0x73fb10` | — | [method.md](../FUN_0073fb10_0x73fb10/method.md) | No |
| `FUN_0073a3e0` | `0x73a3e0` | — | [method.md](../FUN_0073a3e0_0x73a3e0/method.md) | No |
| `FUN_00506f40` | `0x506f40` | — | [method.md](../FUN_00506f40_0x506f40/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0053fc50` | `0x53fc50` | — | [method.md](../FUN_0053fc50_0x53fc50/method.md) | No |
| `FUN_0053fc10` | `0x53fc10` | — | [method.md](../FUN_0053fc10_0x53fc10/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |
| `thunk_FUN_0040a181` | `0x73d1e0` | — | [method.md](../thunk_FUN_0040a181_0x73d1e0/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00736a50` | `0x736a50` | — | [method.md](../FUN_00736a50_0x736a50/method.md) | No |
| `FUN_004a0fa0` | `0x4a0fa0` | — | [method.md](../FUN_004a0fa0_0x4a0fa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| float * | float | — |
| float10 | float10 | — |
| float[5] | float[5 | — |
| short | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ae859` | **INT_ADD** | `(unique, 0x100006fa, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6ae859` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6ae859` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6ae85d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x234, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6ae862` | **CBRANCH** | `` | `(ram, 0x6ae9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6ae868` | **INT_ADD** | `(unique, 0x100006fe, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 6 | `0x6ae868` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6ae868` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6ae86b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 9 | `0x6ae86e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6ae871` | **CBRANCH** | `` | `(ram, 0x6ae9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6ae879` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 12 | `0x6ae879` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6ae879` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6ae879` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6ae879` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6ae879` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6ae879` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6ae879` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6ae879` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6ae879` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6ae879` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6ae879` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6ae879` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6ae879` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6ae879` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6ae879` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6ae879` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x6ae883` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ffe0, 8)` | Direct function call |
| 29 | `0x6ae883` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6ae883` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6ae883` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6ae883` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6ae883` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6ae883` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6ae883` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6ae883` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6ae883` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6ae883` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6ae883` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6ae883` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6ae883` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6ae883` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6ae883` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6ae883` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x6ae888` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x6ae88b` | **CBRANCH** | `` | `(ram, 0x6af0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6ae891` | **INT_ADD** | `(unique, 0x10000702, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 48 | `0x6ae891` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6ae891` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000702, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6ae8a2` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (ram, 0x8d316c, 4)` | Integer addition |
| | | | | | |
| 51 | `0x6ae8a6` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x10000706, 4)` | Unsigned integer less-than-or-equal (<=) |
| 52 | `0x6ae8a6` | **CBRANCH** | `` | `(ram, 0x6af0fa, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6ae8a6` | **CAST** | `(unique, 0x10000706, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6ae8b7` | **CALL** | `` | `(ram, 0x73b430, 8), (const, 0x26, 4), (const, 0x1388, 4)` | Direct function call |
| 55 | `0x6ae8b7` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6ae8b7` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6ae8b7` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6ae8b7` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6ae8b7` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6ae8b7` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6ae8b7` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6ae8b7` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6ae8b7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6ae8b7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6ae8b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6ae8b7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6ae8b7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6ae8b7` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6ae8b7` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6ae8b7` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x6ae8c2` | **INT_ADD** | `(unique, 0x1000070a, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 72 | `0x6ae8c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6ae8c2` | **FLOAT_MULT** | `(unique, 0x100004d5, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 74 | `0x6ae8c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6ae8da` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000070e, 4)` | Direct copy/assignment of a value |
| 76 | `0x6ae8da` | **CAST** | `(unique, 0x1000070e, 4)` | `(ram, 0x8d31a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6ae8e4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x6ae8e8` | **INT_ADD** | `(unique, 0x10000712, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 79 | `0x6ae8e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6ae8e8` | **FLOAT_MULT** | `(unique, 0x100004e1, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 81 | `0x6ae8e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000712, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6ae8eb` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(ram, 0x8d31a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x6ae8ef` | **INT_ADD** | `(unique, 0x10000716, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x6ae8ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x6ae8ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000716, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6ae8fd` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000071a, 4)` | Direct copy/assignment of a value |
| 87 | `0x6ae8fd` | **CAST** | `(unique, 0x1000071a, 4)` | `(ram, 0x8d31ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6ae901` | **INT_ADD** | `(unique, 0x1000071e, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 89 | `0x6ae901` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6ae901` | **FLOAT_MULT** | `(unique, 0x100004ed, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 91 | `0x6ae901` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6ae905` | **PTRSUB** | `(unique, 0x10000683, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x6ae905` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000683, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x6ae90e` | **CALL** | `(unique, 0x10000722, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 95 | `0x6ae90e` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6ae90e` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6ae90e` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6ae90e` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6ae90e` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6ae90e` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6ae90e` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6ae90e` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6ae90e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6ae90e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6ae90e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6ae90e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6ae90e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6ae90e` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6ae90e` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6ae90e` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6ae90e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100004d5, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6ae90e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100004e1, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6ae90e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100004ed, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6ae90e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6ae90e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6ae90e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6ae90e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000722, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6ae917` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 119 | `0x6ae917` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x6ae92c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x6ae92c` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 122 | `0x6ae92c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x6ae93d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x6ae93d` | **FLOAT_ADD** | `(unique, 0x100000fc, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 125 | `0x6ae93d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x6ae94c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x6ae951` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x6ae96a` | **CALL** | `` | `(ram, 0x73fb10, 8), (register, 0x4, 4), (unique, 0x7600, ...` | Direct function call |
| 129 | `0x6ae96a` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6ae96a` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6ae96a` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6ae96a` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6ae96a` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6ae96a` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6ae96a` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6ae96a` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6ae96a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6ae96a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6ae96a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6ae96a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6ae96a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6ae96a` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6ae96a` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6ae96a` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6ae96a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6ae96a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6ae96a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6ae96a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100000d0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6ae96a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000e8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6ae96a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100000fc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6ae96a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100006e6, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6ae96a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100006ea, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6ae96a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100006ee, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6ae96a` | **COPY** | `(unique, 0x100006e6, 4)` | `(unique, 0x100000d0, 4)` | Direct copy/assignment of a value |
| 155 | `0x6ae96a` | **COPY** | `(unique, 0x100006ea, 4)` | `(unique, 0x100000e8, 4)` | Direct copy/assignment of a value |
| 156 | `0x6ae96a` | **COPY** | `(unique, 0x100006ee, 4)` | `(unique, 0x100000fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x6ae974` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x6ae979` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x6ae983` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x6ae98b` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x6ae993` | **CALL** | `` | `(ram, 0x73a3e0, 8), (register, 0x4, 4), (unique, 0x7600, ...` | Direct function call |
| 162 | `0x6ae993` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6ae993` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6ae993` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6ae993` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6ae993` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6ae993` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6ae993` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6ae993` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6ae993` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6ae993` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6ae993` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6ae993` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6ae993` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6ae993` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6ae993` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6ae993` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6ae993` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6ae993` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6ae993` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6ae993` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6ae993` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6ae993` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6ae993` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6ae993` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6ae993` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6ae993` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6ae993` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x6ae9a5` | **CALL** | `` | `(ram, 0x506f40, 8), (const, 0x91, 4), (const, 0x26, 4), (...` | Direct function call |
| 190 | `0x6ae9a5` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6ae9a5` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6ae9a5` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6ae9a5` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6ae9a5` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6ae9a5` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6ae9a5` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6ae9a5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6ae9a5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6ae9a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6ae9a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6ae9a5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6ae9a5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6ae9a5` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6ae9a5` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6ae9a5` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6ae9a5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6ae9a5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6ae9a5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6ae9a5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6ae9a5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6ae9a5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6ae9a5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6ae9a5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6ae9a5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6ae9a5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6ae9a5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x6ae9b0` | **INT_ADD** | `(unique, 0x10000726, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 218 | `0x6ae9b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 219 | `0x6ae9b0` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6ae9b0` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6ae9b0` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6ae9b0` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6ae9b0` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6ae9b0` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6ae9b0` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6ae9b0` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6ae9b0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6ae9b0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6ae9b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6ae9b0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6ae9b0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6ae9b0` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6ae9b0` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6ae9b0` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6ae9b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000726, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x6ae9be` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 237 | `0x6ae9be` | **COPY** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4)` | Direct copy/assignment of a value |
| 238 | `0x6ae9be` | **COPY** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4)` | Direct copy/assignment of a value |
| 239 | `0x6ae9be` | **COPY** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4)` | Direct copy/assignment of a value |
| 240 | `0x6ae9be` | **COPY** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4)` | Direct copy/assignment of a value |
| 241 | `0x6ae9be` | **COPY** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4)` | Direct copy/assignment of a value |
| 242 | `0x6ae9be` | **COPY** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4)` | Direct copy/assignment of a value |
| 243 | `0x6ae9be` | **COPY** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4)` | Direct copy/assignment of a value |
| 244 | `0x6ae9be` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 245 | `0x6ae9be` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 246 | `0x6ae9be` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 247 | `0x6ae9be` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 248 | `0x6ae9be` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 249 | `0x6ae9be` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 250 | `0x6ae9be` | **COPY** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4)` | Direct copy/assignment of a value |
| 251 | `0x6ae9be` | **COPY** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4)` | Direct copy/assignment of a value |
| 252 | `0x6ae9be` | **COPY** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x6ae9bf` | **INT_ADD** | `(unique, 0x1000072a, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 254 | `0x6ae9bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x6ae9bf` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 256 | `0x6ae9bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 257 | `0x6ae9bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x6ae9c3` | **CBRANCH** | `` | `(ram, 0x6af0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x6ae9c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x6ae9cd` | **CBRANCH** | `` | `(ram, 0x6af0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x6ae9d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8b0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x6ae9da` | **CBRANCH** | `` | `(ram, 0x6af0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x6ae9e0` | **INT_ADD** | `(unique, 0x1000072e, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 264 | `0x6ae9e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 265 | `0x6ae9e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000072e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x6ae9e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x6ae9e8` | **CBRANCH** | `` | `(ram, 0x6af0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x6ae9ee` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 269 | `0x6ae9ee` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6ae9ee` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6ae9ee` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6ae9ee` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6ae9ee` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6ae9ee` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6ae9ee` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6ae9ee` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6ae9ee` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6ae9ee` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6ae9ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6ae9ee` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6ae9ee` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6ae9ee` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6ae9ee` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6ae9ee` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6ae9ee` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6ae9ee` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6ae9ee` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6ae9ee` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6ae9ee` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6ae9ee` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6ae9ee` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6ae9ee` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6ae9ee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6ae9ee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6ae9ee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x6ae9f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x6ae9f5` | **CBRANCH** | `` | `(ram, 0x6af0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x6aea01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 299 | `0x6aea01` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6aea01` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6aea01` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6aea01` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6aea01` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6aea01` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6aea01` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6aea01` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6aea01` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6aea01` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6aea01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6aea01` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6aea01` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6aea01` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6aea01` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6aea01` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6aea01` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6aea01` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6aea01` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6aea01` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6aea01` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6aea01` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6aea01` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6aea01` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6aea01` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6aea01` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6aea01` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x6aea08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 327 | `0x6aea0a` | **CBRANCH** | `` | `(ram, 0x6af0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x6aea10` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 329 | `0x6aea1d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 330 | `0x6aea1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| 331 | `0x6aea1d` | **PTRSUB** | `(unique, 0x10000595, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x6aea1d` | **INT_MULT** | `(unique, 0x100005cd, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 333 | `0x6aea1d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000595, 4), (unique, 0x100005cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x6aea25` | **CBRANCH** | `` | `(ram, 0x6aeb8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x6aea2b` | **PTRSUB** | `(unique, 0x10000599, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x6aea2b` | **INT_MULT** | `(unique, 0x100005d5, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 337 | `0x6aea2b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000599, 4), (unique, 0x100005d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x6aea31` | **LOAD** | `(unique, 0x1000074a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 339 | `0x6aea31` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000074a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x6aea33` | **LOAD** | `(unique, 0x1000074e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x6aea33` | **PTRSUB** | `(unique, 0x1000059d, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 342 | `0x6aea33` | **INT_MULT** | `(unique, 0x100005dd, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 343 | `0x6aea33` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000059d, 4), (unique, 0x100005dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 344 | `0x6aea33` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000074e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x6aea36` | **LOAD** | `(unique, 0x10000752, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x6aea36` | **PTRSUB** | `(unique, 0x100005a1, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 347 | `0x6aea36` | **INT_MULT** | `(unique, 0x100005e5, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 348 | `0x6aea36` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005a1, 4), (unique, 0x100005e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 349 | `0x6aea36` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000752, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x6aea3d` | **INT_ADD** | `(unique, 0x10000756, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 351 | `0x6aea3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x6aea3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000756, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x6aea41` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 354 | `0x6aea4a` | **PTRSUB** | `(unique, 0x1000068b, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x6aea4a` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x1000068b, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x6aea53` | **CALL** | `(unique, 0x1000075a, 4)` | `(ram, 0x59c810, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 357 | `0x6aea53` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6aea53` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6aea53` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6aea53` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6aea53` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6aea53` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6aea53` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6aea53` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6aea53` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6aea53` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6aea53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6aea53` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6aea53` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6aea53` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6aea53` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6aea53` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6aea53` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6aea53` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6aea53` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6aea53` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6aea53` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6aea53` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6aea53` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6aea53` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6aea53` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6aea53` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6aea53` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000075a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x6aea58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 385 | `0x6aea5e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 386 | `0x6aea62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x6aea62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x6aea65` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 389 | `0x6aea6b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 390 | `0x6aea6f` | **CALLOTHER** | `(unique, 0x1000075e, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 391 | `0x6aea6f` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000075e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x6aea71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x6aea71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x6aea7b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 395 | `0x6aea7f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 396 | `0x6aea83` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 397 | `0x6aea83` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 398 | `0x6aea87` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 399 | `0x6aea8b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 400 | `0x6aea8b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 401 | `0x6aea8f` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 402 | `0x6aea91` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 403 | `0x6aea97` | **CALLOTHER** | `(unique, 0x10000768, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 404 | `0x6aea97` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000768, 10)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x6aea99` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e860a92, 4)` | P-code operation |
| 406 | `0x6aea99` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 407 | `0x6aea9f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 408 | `0x6aeaa3` | **INT_ADD** | `(unique, 0x10000772, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 409 | `0x6aeaa3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 410 | `0x6aeaa3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 411 | `0x6aeaa3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000772, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x6aeaa9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 413 | `0x6aeaa9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 414 | `0x6aeab5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 415 | `0x6aeab8` | **CBRANCH** | `` | `(ram, 0x6aeac2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x6aeaba` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 417 | `0x6aeaba` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 418 | `0x6aeac0` | **BRANCH** | `` | `(ram, 0x6aeadf, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x6aeac2` | **INT_ADD** | `(unique, 0x10000776, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 420 | `0x6aeac2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 421 | `0x6aeac2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 422 | `0x6aeac2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000776, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x6aeac8` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 424 | `0x6aeac8` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 425 | `0x6aead0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 426 | `0x6aead7` | **CBRANCH** | `` | `(ram, 0x6aeadf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x6aead9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 428 | `0x6aead9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 429 | `0x6aeadf` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x6aeae1` | **INT_ADD** | `(unique, 0x1000077a, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 431 | `0x6aeae1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 432 | `0x6aeae1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 433 | `0x6aeae1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 434 | `0x6aeae1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000077a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x6aeaed` | **FLOAT_MULT** | `(unique, 0x100004fa, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 436 | `0x6aeaf7` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0x100004fa, 4)` | P-code operation |
| | | | | | |
| 437 | `0x6aeafd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 438 | `0x6aeb00` | **CBRANCH** | `` | `(ram, 0x6aeb12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x6aeb06` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100004fa, 4)` | P-code operation |
| | | | | | |
| 440 | `0x6aeb0a` | **INT_ADD** | `(unique, 0x10000782, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 441 | `0x6aeb0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 442 | `0x6aeb0a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 443 | `0x6aeb0a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 444 | `0x6aeb0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000782, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x6aeb10` | **BRANCH** | `` | `(ram, 0x6aeb2f, 1)` | Unconditional jump to target address |
| | | | | | |
| 446 | `0x6aeb12` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100004fa, 4)` | P-code operation |
| | | | | | |
| 447 | `0x6aeb16` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 448 | `0x6aeb1a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 449 | `0x6aeb21` | **CBRANCH** | `` | `(ram, 0x6aeb2f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x6aeb25` | **INT_ADD** | `(unique, 0x1000077e, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 451 | `0x6aeb25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 452 | `0x6aeb25` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 453 | `0x6aeb25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000077e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x6aeb2b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x100004fa, 4)` | P-code operation |
| 455 | `0x6aeb2b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 456 | `0x6aeb2f` | **INT_ADD** | `(unique, 0x10000786, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 457 | `0x6aeb2f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 458 | `0x6aeb2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 459 | `0x6aeb2f` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6aeb2f` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6aeb2f` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6aeb2f` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6aeb2f` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6aeb2f` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6aeb2f` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6aeb2f` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6aeb2f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6aeb2f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6aeb2f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6aeb2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6aeb2f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6aeb2f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6aeb2f` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6aeb2f` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6aeb2f` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6aeb2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000786, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x6aeb39` | **INT_ADD** | `(unique, 0x1000078a, 4)` | `(register, 0x4, 4), (const, 0x950, 4)` | Integer addition |
| 478 | `0x6aeb39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 479 | `0x6aeb39` | **FLOAT_SUB** | `(unique, 0x10000168, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 480 | `0x6aeb39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x6aeb45` | **FLOAT_MULT** | `(unique, 0x10000507, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 482 | `0x6aeb55` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000507, 4), (unique, 0x10000168, 4)` | Floating-point less-than |
| | | | | | |
| 483 | `0x6aeb58` | **CBRANCH** | `` | `(ram, 0x6aeb62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 484 | `0x6aeb58` | **COPY** | `(unique, 0x100006f6, 4)` | `(unique, 0x10000507, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x6aeb66` | **FLOAT_NEG** | `(unique, 0x10000184, 4)` | `(unique, 0x10000507, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 486 | `0x6aeb6a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000168, 4), (unique, 0x10000184, 4)` | Floating-point less-than |
| | | | | | |
| 487 | `0x6aeb71` | **CBRANCH** | `` | `(ram, 0x6aeb7f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x6aeb73` | **INT_ADD** | `(unique, 0x10000792, 4)` | `(register, 0x4, 4), (const, 0x950, 4)` | Integer addition |
| 489 | `0x6aeb73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 490 | `0x6aeb73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000792, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x6aeb79` | **FLOAT_SUB** | `(unique, 0x10000520, 4)` | `(unique, 0xa900, 4), (unique, 0x10000507, 4)` | Floating-point subtraction |
| | | | | | |
| 492 | `0x6aeb7d` | **BRANCH** | `` | `(ram, 0x6aebe5, 1)` | Unconditional jump to target address |
| | | | | | |
| 493 | `0x6aeb83` | **INT_ADD** | `(unique, 0x1000079a, 4)` | `(register, 0x4, 4), (const, 0x950, 4)` | Integer addition |
| 494 | `0x6aeb83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 495 | `0x6aeb83` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6aeb83` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6aeb83` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6aeb83` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6aeb83` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6aeb83` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6aeb83` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6aeb83` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6aeb83` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6aeb83` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6aeb83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6aeb83` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6aeb83` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6aeb83` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6aeb83` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6aeb83` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6aeb83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x6aeb89` | **BRANCH** | `` | `(ram, 0x6aebeb, 1)` | Unconditional jump to target address |
| | | | | | |
| 513 | `0x6aeb8d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc50, 8)` | Direct function call |
| 514 | `0x6aeb8d` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6aeb8d` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6aeb8d` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6aeb8d` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6aeb8d` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6aeb8d` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6aeb8d` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6aeb8d` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6aeb8d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6aeb8d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6aeb8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6aeb8d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6aeb8d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6aeb8d` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6aeb8d` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6aeb8d` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6aeb8d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6aeb8d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6aeb8d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6aeb8d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6aeb8d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6aeb8d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6aeb8d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6aeb8d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6aeb8d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6aeb8d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6aeb8d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x6aeb92` | **INT_SEXT** | `(unique, 0x10000732, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 542 | `0x6aeb92` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000732, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x6aeb9b` | **INT2FLOAT** | `(unique, 0x1000056d, 4)` | `(unique, 0x10000736, 4)` | P-code operation |
| 544 | `0x6aeb9b` | **CAST** | `(unique, 0x10000736, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x6aeb9f` | **FLOAT_MULT** | `(unique, 0x10000551, 4)` | `(unique, 0x1000056d, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 546 | `0x6aeba5` | **FLOAT_MULT** | `(unique, 0x10000555, 4)` | `(unique, 0x10000551, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 547 | `0x6aebab` | **FLOAT_MULT** | `(unique, 0x10000559, 4)` | `(unique, 0x10000555, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 548 | `0x6aebb1` | **INT_ADD** | `(unique, 0x1000073a, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 549 | `0x6aebb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 550 | `0x6aebb1` | **FLOAT_SUB** | `(unique, 0x1000055d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000559, 4)` | Floating-point subtraction |
| 551 | `0x6aebb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000073a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x6aebb7` | **INT_ADD** | `(unique, 0x1000073e, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 553 | `0x6aebb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 554 | `0x6aebb7` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6aebb7` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6aebb7` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6aebb7` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6aebb7` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6aebb7` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6aebb7` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6aebb7` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6aebb7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6aebb7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6aebb7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6aebb7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6aebb7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6aebb7` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6aebb7` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6aebb7` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6aebb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000073e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x6aebbd` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 572 | `0x6aebbd` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6aebbd` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6aebbd` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6aebbd` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6aebbd` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6aebbd` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6aebbd` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6aebbd` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6aebbd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6aebbd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6aebbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6aebbd` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6aebbd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6aebbd` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6aebbd` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6aebbd` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6aebbd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6aebbd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6aebbd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6aebbd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6aebbd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6aebbd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6aebbd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6aebbd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x4, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6aebbd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6aebbd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6aebbd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6aebbd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x6aebc2` | **INT_SEXT** | `(unique, 0x10000742, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 601 | `0x6aebc2` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000742, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x6aebc9` | **INT2FLOAT** | `(unique, 0x10000548, 4)` | `(unique, 0x10000746, 4)` | P-code operation |
| 603 | `0x6aebc9` | **CAST** | `(unique, 0x10000746, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x6aebcd` | **FLOAT_MULT** | `(unique, 0x10000540, 4)` | `(unique, 0x10000548, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 605 | `0x6aebd3` | **FLOAT_MULT** | `(unique, 0x10000538, 4)` | `(unique, 0x10000540, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 606 | `0x6aebd9` | **FLOAT_MULT** | `(unique, 0x10000530, 4)` | `(unique, 0x10000538, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 607 | `0x6aebd9` | **COPY** | `(unique, 0x100006f2, 4)` | `(unique, 0x10000530, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x6aebdf` | **INT_ADD** | `(unique, 0x1000078e, 4)` | `(register, 0x4, 4), (const, 0x950, 4)` | Integer addition |
| 609 | `0x6aebdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 610 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (ram, 0x8d316c, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (ram, 0x8d318c, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (ram, 0x8d3190, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (ram, 0x8d3194, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (ram, 0x8d31a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (ram, 0x8d31a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (ram, 0x8d31ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (ram, 0xc1c208, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (ram, 0xc1c20c, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x6aebdf` | **MULTIEQUAL** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (ram, 0xc1c210, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x6aebdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x6aebdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x6aebdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x6aebdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000507, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x6aebdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x6aebdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x6aebdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x6aebdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x8, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x6aebdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x6aebdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x6aebdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x6aebdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x6aebdf` | **MULTIEQUAL** | `(unique, 0x10000514, 4)` | `(unique, 0x100006f2, 4), (unique, 0x100006f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x6aebdf` | **FLOAT_ADD** | `(unique, 0x10000518, 4)` | `(unique, 0x10000514, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 640 | `0x6aebdf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x6aebe5` | **INT_ADD** | `(unique, 0x10000796, 4)` | `(register, 0x4, 4), (const, 0x950, 4)` | Integer addition |
| 642 | `0x6aebe5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 643 | `0x6aebe5` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (ram, 0x8d316c, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x6aebe5` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (ram, 0x8d318c, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x6aebe5` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (ram, 0x8d3190, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x6aebe5` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (ram, 0x8d3194, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x6aebe5` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (ram, 0x8d31a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x6aebe5` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (ram, 0x8d31a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x6aebe5` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (ram, 0x8d31ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x6aebe5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x6aebe5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x6aebe5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x6aebe5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x6aebe5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x6aebe5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x6aebe5` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (ram, 0xc1c208, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x6aebe5` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (ram, 0xc1c20c, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x6aebe5` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6aebe5` | **MULTIEQUAL** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (ram, 0xc1c210, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x6aebe5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x6aebe5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x6aebe5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x6aebe5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000507, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x6aebe5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x6aebe5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x6aebe5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x6aebe5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x6aebe5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x6aebe5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x6aebe5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x6aebe5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6aebe5` | **MULTIEQUAL** | `(unique, 0x1000051c, 4)` | `(unique, 0x10000518, 4), (unique, 0x10000520, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x6aebe5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000796, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x6aebeb` | **INT_ADD** | `(unique, 0x1000079e, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 690 | `0x6aebeb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 691 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (ram, 0x8d316c, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (ram, 0x8d318c, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (ram, 0x8d3190, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (ram, 0x8d3194, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (ram, 0x8d31a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (ram, 0x8d31a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (ram, 0x8d31ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (ram, 0xc1c208, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (ram, 0xc1c20c, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x6aebeb` | **MULTIEQUAL** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (ram, 0xc1c210, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x6aebeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x6aebeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x6aebeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x6aebeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000507, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x6aebeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x6aebeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x6aebeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x6aebeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x6aebeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x6aebeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x6aebeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x6aebeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x6aebeb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000079e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x6aebf1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc0490fdb, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 721 | `0x6aebf7` | **INT_ADD** | `(unique, 0x100007a2, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 722 | `0x6aebf7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 723 | `0x6aebf7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x6aec02` | **CBRANCH** | `` | `(ram, 0x6aec0c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x6aec04` | **FLOAT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 726 | `0x6aec0a` | **BRANCH** | `` | `(ram, 0x6aec25, 1)` | Unconditional jump to target address |
| | | | | | |
| 727 | `0x6aec14` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 728 | `0x6aec17` | **CBRANCH** | `` | `(ram, 0x6aec2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 729 | `0x6aec19` | **INT_ADD** | `(unique, 0x100007a6, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 730 | `0x6aec19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 731 | `0x6aec19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x6aec1f` | **FLOAT_SUB** | `(unique, 0x100001b4, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 733 | `0x6aec25` | **INT_ADD** | `(unique, 0x100007aa, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 734 | `0x6aec25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 735 | `0x6aec25` | **MULTIEQUAL** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x6aec25` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6aec25` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6aec25` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6aec25` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6aec25` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6aec25` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6aec25` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6aec25` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6aec25` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6aec25` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6aec25` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6aec25` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6aec25` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6aec25` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6aec25` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6aec25` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6aec25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x6aec2b` | **INT_ADD** | `(unique, 0x100007ae, 4)` | `(register, 0x4, 4), (const, 0x950, 4)` | Integer addition |
| 754 | `0x6aec2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 755 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (ram, 0x8d316c, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (ram, 0x8d318c, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (ram, 0x8d3190, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (ram, 0x8d3194, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (ram, 0x8d31a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (ram, 0x8d31a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (ram, 0x8d31ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (ram, 0xc1c208, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (ram, 0xc1c20c, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x6aec2b` | **MULTIEQUAL** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (ram, 0xc1c210, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x6aec2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x6aec39` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f1c61aa, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 773 | `0x6aec3c` | **CBRANCH** | `` | `(ram, 0x6aec4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 774 | `0x6aec43` | **INT_ADD** | `(unique, 0x100007e2, 4)` | `(register, 0x4, 4), (const, 0x950, 4)` | Integer addition |
| 775 | `0x6aec43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f1c61a...` | Store value to memory address |
| 776 | `0x6aec43` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6aec43` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6aec43` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6aec43` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6aec43` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6aec43` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6aec43` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6aec43` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6aec43` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)