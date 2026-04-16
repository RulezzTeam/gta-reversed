# P-code Listing: `FUN_0060f8d0`

> **Function:** `FUN_0060f8d0` | **Entry:** `0x60f8d0` | **Total ops:** 276

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc0bc68` | `DAT_00c0bc68` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c0bc68/code.c) | [references.md](../../data/globals/DAT_00c0bc68/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60f8d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x60f8da` | **CBRANCH** | `` | `(ram, 0x60f90c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x60f8dc` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 3 | `0x60f8dc` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x60f8dc` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x60f8dc` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x60f8dc` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x60f8dc` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x60f8dc` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x60f8dc` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x60f8dc` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x60f8dc` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x60f8dc` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x60f8dc` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x60f8dc` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x60f8dc` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x60f8fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17 | `0x60f8fa` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x60f8fa` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x60f8fa` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x60f8fa` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x60f8fa` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x60f8fa` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x60f8fa` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x60f8fa` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x60f8fa` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x60f8fa` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x60f8fa` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x60f8fa` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x60f8fa` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x60f904` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x7, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 31 | `0x60f906` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x60f90b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x60f90b` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 34 | `0x60f90b` | **COPY** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4)` | Direct copy/assignment of a value |
| 35 | `0x60f90b` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 36 | `0x60f90b` | **COPY** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4)` | Direct copy/assignment of a value |
| 37 | `0x60f90b` | **COPY** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4)` | Direct copy/assignment of a value |
| 38 | `0x60f90b` | **COPY** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4)` | Direct copy/assignment of a value |
| 39 | `0x60f90b` | **COPY** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4)` | Direct copy/assignment of a value |
| 40 | `0x60f90b` | **COPY** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4)` | Direct copy/assignment of a value |
| 41 | `0x60f90b` | **COPY** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4)` | Direct copy/assignment of a value |
| 42 | `0x60f90b` | **COPY** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4)` | Direct copy/assignment of a value |
| 43 | `0x60f90b` | **COPY** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4)` | Direct copy/assignment of a value |
| 44 | `0x60f90b` | **COPY** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4)` | Direct copy/assignment of a value |
| 45 | `0x60f90b` | **COPY** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x60f912` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0xc0bc68, 4)` | Load value from memory address |
| 47 | `0x60f912` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 48 | `0x60f915` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x60f915` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x60f915` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x60f91d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x60f91d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x60f91d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 54 | `0x60f921` | **INT2FLOAT** | `(unique, 0x10000066, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 55 | `0x60f929` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x60f929` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x60f929` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x60f92d` | **FLOAT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x10000066, 4), (unique, 0x10000062, 4)` | Floating-point addition |
| 59 | `0x60f92d` | **INT2FLOAT** | `(unique, 0x10000062, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 60 | `0x60f935` | **FLOAT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x1000005e, 4), (unique, 0x1000005a, 4)` | Floating-point addition |
| 61 | `0x60f935` | **INT2FLOAT** | `(unique, 0x1000005a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 62 | `0x60f939` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x60f939` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x60f939` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 65 | `0x60f941` | **FLOAT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000056, 4), (unique, 0x10000052, 4)` | Floating-point addition |
| 66 | `0x60f941` | **INT2FLOAT** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 67 | `0x60f945` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x60f945` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x60f945` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 70 | `0x60f94d` | **FLOAT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x1000004e, 4), (unique, 0x1000004a, 4)` | Floating-point addition |
| 71 | `0x60f94d` | **INT2FLOAT** | `(unique, 0x1000004a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 72 | `0x60f951` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x60f951` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x60f951` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 75 | `0x60f959` | **FLOAT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000046, 4), (unique, 0x10000042, 4)` | Floating-point addition |
| 76 | `0x60f959` | **INT2FLOAT** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 77 | `0x60f95d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x60f95d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x60f95d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x60f965` | **FLOAT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x1000003e, 4), (unique, 0x1000003a, 4)` | Floating-point addition |
| 81 | `0x60f965` | **INT2FLOAT** | `(unique, 0x1000003a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 82 | `0x60f969` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x60f969` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x60f969` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 85 | `0x60f971` | **FLOAT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x10000036, 4), (unique, 0x10000032, 4)` | Floating-point addition |
| 86 | `0x60f971` | **INT2FLOAT** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 87 | `0x60f975` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x60f975` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x60f975` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 90 | `0x60f97d` | **FLOAT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x1000002e, 4), (unique, 0x1000002a, 4)` | Floating-point addition |
| 91 | `0x60f97d` | **INT2FLOAT** | `(unique, 0x1000002a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 92 | `0x60f985` | **FLOAT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x10000026, 4), (unique, 0x10000022, 4)` | Floating-point addition |
| 93 | `0x60f985` | **INT2FLOAT** | `(unique, 0x10000022, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 94 | `0x60f98d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000001a, 4), (const, 0x0, 4)` | Floating-point less-than |
| 95 | `0x60f98d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000001a, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 96 | `0x60f995` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x60f998` | **CBRANCH** | `` | `(ram, 0x60f9a0, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x60f99a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x60f99f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 100 | `0x60f99f` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 101 | `0x60f99f` | **COPY** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4)` | Direct copy/assignment of a value |
| 102 | `0x60f99f` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 103 | `0x60f99f` | **COPY** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4)` | Direct copy/assignment of a value |
| 104 | `0x60f99f` | **COPY** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4)` | Direct copy/assignment of a value |
| 105 | `0x60f99f` | **COPY** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4)` | Direct copy/assignment of a value |
| 106 | `0x60f99f` | **COPY** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4)` | Direct copy/assignment of a value |
| 107 | `0x60f99f` | **COPY** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4)` | Direct copy/assignment of a value |
| 108 | `0x60f99f` | **COPY** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4)` | Direct copy/assignment of a value |
| 109 | `0x60f99f` | **COPY** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4)` | Direct copy/assignment of a value |
| 110 | `0x60f99f` | **COPY** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4)` | Direct copy/assignment of a value |
| 111 | `0x60f99f` | **COPY** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4)` | Direct copy/assignment of a value |
| 112 | `0x60f99f` | **COPY** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x60f9a0` | **COPY** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x60f9a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0xc0bc68, 4)` | Load value from memory address |
| 115 | `0x60f9a6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 116 | `0x60f9b3` | **FLOAT_DIV** | `(unique, 0x1000006e, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000001a, 4)` | Floating-point division |
| | | | | | |
| 117 | `0x60f9c3` | **FLOAT_DIV** | `(unique, 0x10000263, 4)` | `(const, 0x3f800000, 4), (ram, 0xc0bc48, 4)` | Floating-point division |
| | | | | | |
| 118 | `0x60f9cd` | **INT2FLOAT** | `(unique, 0x10000287, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 119 | `0x60f9d1` | **FLOAT_MULT** | `(unique, 0x1000026f, 4)` | `(unique, 0x10000287, 4), (unique, 0x1000006e, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x60f9d5` | **INT2FLOAT** | `(unique, 0x10000283, 4)` | `(ram, 0xc0ec3c, 4)` | P-code operation |
| | | | | | |
| 121 | `0x60f9db` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000283, 4), (unique, 0x10000263, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x60f9df` | **FLOAT_SUB** | `(unique, 0x10000273, 4)` | `(unique, 0x1000026f, 4), (unique, 0x1000027b, 4)` | Floating-point subtraction |
| | | | | | |
| 123 | `0x60f9ed` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000273, 4)` | Floating-point less-than |
| | | | | | |
| 124 | `0x60f9f0` | **CBRANCH** | `` | `(ram, 0x60f9f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 125 | `0x60f9f0` | **COPY** | `(unique, 0x10000295, 4)` | `(unique, 0x10000117, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x60f9f4` | **COPY** | `(unique, 0x10000299, 4)` | `(unique, 0x10000273, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x60f9f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x60f9f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x60f9f8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x60f9f8` | **MULTIEQUAL** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000295, 4), (unique, 0x10000299, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x60fa00` | **INT2FLOAT** | `(unique, 0x1000013b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 132 | `0x60fa04` | **FLOAT_MULT** | `(unique, 0x10000133, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000006e, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x60fa08` | **INT2FLOAT** | `(unique, 0x1000012f, 4)` | `(ram, 0xc0ec40, 4)` | P-code operation |
| | | | | | |
| 134 | `0x60fa0e` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x1000012f, 4), (unique, 0x10000263, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x60fa12` | **FLOAT_SUB** | `(unique, 0x10000123, 4)` | `(unique, 0x10000133, 4), (unique, 0x10000127, 4)` | Floating-point subtraction |
| | | | | | |
| 136 | `0x60fa1c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000011b, 4), (unique, 0x10000123, 4)` | Floating-point less-than |
| | | | | | |
| 137 | `0x60fa1f` | **CBRANCH** | `` | `(ram, 0x60fa2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 138 | `0x60fa1f` | **COPY** | `(unique, 0x1000029d, 4)` | `(unique, 0x1000011b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x60fa28` | **COPY** | `(unique, 0x100002a1, 4)` | `(unique, 0x10000123, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x60fa2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x60fa2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x60fa2c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x60fa2c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000007e, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x60fa2c` | **FLOAT_LESS** | `(unique, 0x1000007e, 1)` | `(unique, 0x1000011b, 4), (unique, 0x10000123, 4)` | Floating-point less-than |
| 145 | `0x60fa2c` | **MULTIEQUAL** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000029d, 4), (unique, 0x100002a1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x60fa34` | **INT2FLOAT** | `(unique, 0x1000015b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 147 | `0x60fa38` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0x1000015b, 4), (unique, 0x1000006e, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x60fa3c` | **INT2FLOAT** | `(unique, 0x1000014f, 4)` | `(ram, 0xc0ec44, 4)` | P-code operation |
| | | | | | |
| 149 | `0x60fa42` | **FLOAT_MULT** | `(unique, 0x10000147, 4)` | `(unique, 0x1000014f, 4), (unique, 0x10000263, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x60fa46` | **FLOAT_SUB** | `(unique, 0x10000143, 4)` | `(unique, 0x10000153, 4), (unique, 0x10000147, 4)` | Floating-point subtraction |
| | | | | | |
| 151 | `0x60fa50` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000011f, 4), (unique, 0x10000143, 4)` | Floating-point less-than |
| | | | | | |
| 152 | `0x60fa53` | **CBRANCH** | `` | `(ram, 0x60fa60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 153 | `0x60fa53` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x1000011f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x60fa57` | **COPY** | `(register, 0x8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x60fa5c` | **COPY** | `(unique, 0x100002a9, 4)` | `(unique, 0x10000143, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x60fa60` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x60fa60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x60fa60` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x60fa60` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x60fa60` | **MULTIEQUAL** | `(unique, 0x1000013f, 4)` | `(unique, 0x100002a5, 4), (unique, 0x100002a9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x60fa68` | **INT2FLOAT** | `(unique, 0x1000017b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 162 | `0x60fa6c` | **FLOAT_MULT** | `(unique, 0x10000173, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000006e, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x60fa70` | **INT2FLOAT** | `(unique, 0x1000016f, 4)` | `(ram, 0xc0ec48, 4)` | P-code operation |
| | | | | | |
| 164 | `0x60fa76` | **FLOAT_MULT** | `(unique, 0x10000167, 4)` | `(unique, 0x1000016f, 4), (unique, 0x10000263, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x60fa7a` | **FLOAT_SUB** | `(unique, 0x10000163, 4)` | `(unique, 0x10000173, 4), (unique, 0x10000167, 4)` | Floating-point subtraction |
| | | | | | |
| 166 | `0x60fa84` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000013f, 4), (unique, 0x10000163, 4)` | Floating-point less-than |
| | | | | | |
| 167 | `0x60fa87` | **CBRANCH** | `` | `(ram, 0x60fa94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 168 | `0x60fa87` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x1000013f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x60fa8b` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x60fa90` | **COPY** | `(unique, 0x100002b1, 4)` | `(unique, 0x10000163, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x60fa94` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x60fa94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x60fa94` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x60fa94` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x60fa94` | **MULTIEQUAL** | `(unique, 0x1000015f, 4)` | `(unique, 0x100002ad, 4), (unique, 0x100002b1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x60fa9c` | **INT2FLOAT** | `(unique, 0x1000019b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 177 | `0x60faa0` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(unique, 0x1000019b, 4), (unique, 0x1000006e, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x60faa4` | **INT2FLOAT** | `(unique, 0x1000018f, 4)` | `(ram, 0xc0ec4c, 4)` | P-code operation |
| | | | | | |
| 179 | `0x60faaa` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(unique, 0x1000018f, 4), (unique, 0x10000263, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x60faae` | **FLOAT_SUB** | `(unique, 0x10000183, 4)` | `(unique, 0x10000193, 4), (unique, 0x10000187, 4)` | Floating-point subtraction |
| | | | | | |
| 181 | `0x60fab8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000015f, 4), (unique, 0x10000183, 4)` | Floating-point less-than |
| | | | | | |
| 182 | `0x60fabb` | **CBRANCH** | `` | `(ram, 0x60fac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 183 | `0x60fabb` | **COPY** | `(unique, 0x100002b5, 4)` | `(unique, 0x1000015f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x60fabf` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x60fac4` | **COPY** | `(unique, 0x100002b9, 4)` | `(unique, 0x10000183, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x60fac8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x60fac8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x60fac8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x60fac8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x60fac8` | **MULTIEQUAL** | `(unique, 0x1000017f, 4)` | `(unique, 0x100002b5, 4), (unique, 0x100002b9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x60fad0` | **INT2FLOAT** | `(unique, 0x100001bb, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 192 | `0x60fad4` | **FLOAT_MULT** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001bb, 4), (unique, 0x1000006e, 4)` | Floating-point multiplication |
| | | | | | |
| 193 | `0x60fad8` | **INT2FLOAT** | `(unique, 0x100001af, 4)` | `(ram, 0xc0ec50, 4)` | P-code operation |
| | | | | | |
| 194 | `0x60fade` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(unique, 0x100001af, 4), (unique, 0x10000263, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x60fae2` | **FLOAT_SUB** | `(unique, 0x100001a3, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001a7, 4)` | Floating-point subtraction |
| | | | | | |
| 196 | `0x60faec` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000017f, 4), (unique, 0x100001a3, 4)` | Floating-point less-than |
| | | | | | |
| 197 | `0x60faef` | **CBRANCH** | `` | `(ram, 0x60fafc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 198 | `0x60faef` | **COPY** | `(unique, 0x100002bd, 4)` | `(unique, 0x1000017f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x60faf3` | **COPY** | `(register, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x60faf8` | **COPY** | `(unique, 0x100002c1, 4)` | `(unique, 0x100001a3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x60fafc` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x60fafc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x60fafc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x60fafc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x60fafc` | **MULTIEQUAL** | `(unique, 0x1000019f, 4)` | `(unique, 0x100002bd, 4), (unique, 0x100002c1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x60fb04` | **INT2FLOAT** | `(unique, 0x100001db, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 207 | `0x60fb08` | **FLOAT_MULT** | `(unique, 0x100001d3, 4)` | `(unique, 0x100001db, 4), (unique, 0x1000006e, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x60fb0c` | **INT2FLOAT** | `(unique, 0x100001cf, 4)` | `(ram, 0xc0ec54, 4)` | P-code operation |
| | | | | | |
| 209 | `0x60fb12` | **FLOAT_MULT** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001cf, 4), (unique, 0x10000263, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x60fb16` | **FLOAT_SUB** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001d3, 4), (unique, 0x100001c7, 4)` | Floating-point subtraction |
| | | | | | |
| 211 | `0x60fb20` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000019f, 4), (unique, 0x100001c3, 4)` | Floating-point less-than |
| | | | | | |
| 212 | `0x60fb23` | **CBRANCH** | `` | `(ram, 0x60fb30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 213 | `0x60fb23` | **COPY** | `(unique, 0x100002c5, 4)` | `(unique, 0x1000019f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x60fb27` | **COPY** | `(register, 0x8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x60fb2c` | **COPY** | `(unique, 0x100002c9, 4)` | `(unique, 0x100001c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x60fb30` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x60fb30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x60fb30` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 219 | `0x60fb30` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x60fb30` | **MULTIEQUAL** | `(unique, 0x100001bf, 4)` | `(unique, 0x100002c5, 4), (unique, 0x100002c9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x60fb38` | **INT2FLOAT** | `(unique, 0x100001fb, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 222 | `0x60fb3c` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001fb, 4), (unique, 0x1000006e, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x60fb40` | **INT2FLOAT** | `(unique, 0x100001ef, 4)` | `(ram, 0xc0ec58, 4)` | P-code operation |
| | | | | | |
| 224 | `0x60fb46` | **FLOAT_MULT** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001ef, 4), (unique, 0x10000263, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x60fb4a` | **FLOAT_SUB** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001f3, 4), (unique, 0x100001e7, 4)` | Floating-point subtraction |
| | | | | | |
| 226 | `0x60fb54` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001bf, 4), (unique, 0x100001e3, 4)` | Floating-point less-than |
| | | | | | |
| 227 | `0x60fb57` | **CBRANCH** | `` | `(ram, 0x60fb64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 228 | `0x60fb57` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x100001bf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x60fb5b` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x60fb60` | **COPY** | `(unique, 0x100002d1, 4)` | `(unique, 0x100001e3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x60fb64` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x60fb64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x60fb64` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 234 | `0x60fb64` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x60fb64` | **MULTIEQUAL** | `(unique, 0x100001df, 4)` | `(unique, 0x100002cd, 4), (unique, 0x100002d1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x60fb6c` | **INT2FLOAT** | `(unique, 0x1000021b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 237 | `0x60fb70` | **FLOAT_MULT** | `(unique, 0x10000213, 4)` | `(unique, 0x1000021b, 4), (unique, 0x1000006e, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x60fb74` | **INT2FLOAT** | `(unique, 0x1000020f, 4)` | `(ram, 0xc0ec5c, 4)` | P-code operation |
| | | | | | |
| 239 | `0x60fb7a` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x1000020f, 4), (unique, 0x10000263, 4)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x60fb7e` | **FLOAT_SUB** | `(unique, 0x10000203, 4)` | `(unique, 0x10000213, 4), (unique, 0x10000207, 4)` | Floating-point subtraction |
| | | | | | |
| 241 | `0x60fb88` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001df, 4), (unique, 0x10000203, 4)` | Floating-point less-than |
| | | | | | |
| 242 | `0x60fb8b` | **CBRANCH** | `` | `(ram, 0x60fb98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 243 | `0x60fb8b` | **COPY** | `(unique, 0x100002d5, 4)` | `(unique, 0x100001df, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x60fb8f` | **COPY** | `(register, 0x8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x60fb94` | **COPY** | `(unique, 0x100002d9, 4)` | `(unique, 0x10000203, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x60fb98` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 247 | `0x60fb98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x60fb98` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 249 | `0x60fb98` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x60fb98` | **MULTIEQUAL** | `(unique, 0x100001ff, 4)` | `(unique, 0x100002d5, 4), (unique, 0x100002d9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x60fba0` | **INT2FLOAT** | `(unique, 0x10000237, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 252 | `0x60fba4` | **FLOAT_MULT** | `(unique, 0x1000022f, 4)` | `(unique, 0x10000237, 4), (unique, 0x1000006e, 4)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x60fba8` | **INT2FLOAT** | `(unique, 0x1000022b, 4)` | `(ram, 0xc0ec60, 4)` | P-code operation |
| | | | | | |
| 254 | `0x60fbae` | **FLOAT_MULT** | `(unique, 0x10000223, 4)` | `(unique, 0x1000022b, 4), (unique, 0x10000263, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x60fbb2` | **FLOAT_SUB** | `(unique, 0x1000021f, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000223, 4)` | Floating-point subtraction |
| | | | | | |
| 256 | `0x60fbba` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001ff, 4), (unique, 0x1000021f, 4)` | Floating-point less-than |
| | | | | | |
| 257 | `0x60fbbd` | **CBRANCH** | `` | `(ram, 0x60fbc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x60fbbf` | **COPY** | `(register, 0x8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x60fbc4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer addition |
| 260 | `0x60fbc4` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 261 | `0x60fbc4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x60fbca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 263 | `0x60fbca` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 264 | `0x60fbca` | **COPY** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4)` | Direct copy/assignment of a value |
| 265 | `0x60fbca` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 266 | `0x60fbca` | **COPY** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4)` | Direct copy/assignment of a value |
| 267 | `0x60fbca` | **COPY** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4)` | Direct copy/assignment of a value |
| 268 | `0x60fbca` | **COPY** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4)` | Direct copy/assignment of a value |
| 269 | `0x60fbca` | **COPY** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4)` | Direct copy/assignment of a value |
| 270 | `0x60fbca` | **COPY** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4)` | Direct copy/assignment of a value |
| 271 | `0x60fbca` | **COPY** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4)` | Direct copy/assignment of a value |
| 272 | `0x60fbca` | **COPY** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4)` | Direct copy/assignment of a value |
| 273 | `0x60fbca` | **COPY** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4)` | Direct copy/assignment of a value |
| 274 | `0x60fbca` | **COPY** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4)` | Direct copy/assignment of a value |
| 275 | `0x60fbca` | **COPY** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |