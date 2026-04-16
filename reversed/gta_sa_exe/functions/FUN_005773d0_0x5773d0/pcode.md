_Part 1 of 27_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005773d0`

> **Function:** `FUN_005773d0` | **Entry:** `0x5773d0` | **Total ops:** 25209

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
| `FUN_00572e70` | `0x572e70` | — | [method.md](../FUN_00572e70_0x572e70/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_00587ce0` | `0x587ce0` | — | [method.md](../FUN_00587ce0_0x587ce0/method.md) | No |
| `FUN_00583820` | `0x583820` | — | [method.md](../FUN_00583820_0x583820/method.md) | No |
| `FUN_00583d70` | `0x583d70` | — | [method.md](../FUN_00583d70_0x583d70/method.md) | No |
| `FUN_00583530` | `0x583530` | — | [method.md](../FUN_00583530_0x583530/method.md) | No |
| `thunk_FUN_005832f5` | `0x5832f0` | — | [method.md](../thunk_FUN_005832f5_0x5832f0/method.md) | No |
| `FUN_00583480` | `0x583480` | — | [method.md](../FUN_00583480_0x583480/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00573410` | `0x573410` | — | [method.md](../FUN_00573410_0x573410/method.md) | No |
| `thunk_FUN_005733ea` | `0x5733e0` | — | [method.md](../thunk_FUN_005733ea_0x5733e0/method.md) | No |
| `FUN_00582300` | `0x582300` | — | [method.md](../FUN_00582300_0x582300/method.md) | No |
| `thunk_FUN_0040157f` | `0x581e00` | — | [method.md](../thunk_FUN_0040157f_0x581e00/method.md) | No |
| `FUN_005807c0` | `0x5807c0` | — | [method.md](../FUN_005807c0_0x5807c0/method.md) | No |
| `FUN_005807e0` | `0x5807e0` | — | [method.md](../FUN_005807e0_0x5807e0/method.md) | No |
| `FUN_005820c0` | `0x5820c0` | — | [method.md](../FUN_005820c0_0x5820c0/method.md) | No |
| `FUN_00580750` | `0x580750` | — | [method.md](../FUN_00580750_0x580750/method.md) | No |
| `FUN_00573840` | `0x573840` | — | [method.md](../FUN_00573840_0x573840/method.md) | No |
| `FUN_005738b0` | `0x5738b0` | — | [method.md](../FUN_005738b0_0x5738b0/method.md) | No |
| `FUN_0057dde0` | `0x57dde0` | — | [method.md](../FUN_0057dde0_0x57dde0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| short * | short | — |
| char | char | — |
| float10 | float10 | — |
| byte | byte | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5773e0` | **INT_ADD** | `(unique, 0x10001f3a, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 1 | `0x5773e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5773e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001f3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5773e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5773eb` | **CBRANCH** | `` | `(ram, 0x578cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5773f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5773f4` | **CBRANCH** | `` | `(ram, 0x578c84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5773fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x5773fd` | **CBRANCH** | `` | `(ram, 0x578d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x577403` | **INT_ADD** | `(unique, 0x10001f5e, 4)` | `(register, 0x4, 4), (const, 0x5b, 4)` | Integer addition |
| 10 | `0x577403` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x577403` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x577406` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x577408` | **CBRANCH** | `` | `(ram, 0x578d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x57740e` | **COPY** | `(ram, 0xba67a1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x577415` | **INT_ADD** | `(unique, 0x10001f62, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 16 | `0x577415` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x577415` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x577418` | **INT_ADD** | `(unique, 0x10001f66, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 19 | `0x577418` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x577418` | **FLOAT_SUB** | `(unique, 0x10000321, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 21 | `0x577418` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x57741b` | **INT_ADD** | `(unique, 0x10001f6a, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x57741b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x57741b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x57741e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 26 | `0x577427` | **INT_ADD** | `(unique, 0x10001f6e, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 27 | `0x577427` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x577427` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x57742a` | **INT_ADD** | `(unique, 0x10001f72, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 30 | `0x57742a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x57742a` | **FLOAT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 32 | `0x57742a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x577431` | **INT_ADD** | `(unique, 0x10001f76, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 34 | `0x577431` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x577431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x577434` | **INT_ADD** | `(unique, 0x10001f7a, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 37 | `0x577434` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x577434` | **FLOAT_SUB** | `(unique, 0x10000339, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 39 | `0x577434` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x57743b` | **INT_ADD** | `(unique, 0x10001f7e, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 41 | `0x57743b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x57743b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x57743e` | **INT_ADD** | `(unique, 0x10001f82, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 44 | `0x57743e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x57743e` | **FLOAT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 46 | `0x57743e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x57744b` | **INT_ADD** | `(unique, 0x10001f86, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 48 | `0x57744b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x57744b` | **FLOAT_SUB** | `(unique, 0x10000351, 4)` | `(const, 0x43a00000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 50 | `0x57744b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x577458` | **INT_ADD** | `(unique, 0x10001f8a, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 52 | `0x577458` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x577458` | **FLOAT_SUB** | `(unique, 0x1000035d, 4)` | `(const, 0x43600000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 54 | `0x577458` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x577465` | **INT_ADD** | `(unique, 0x10001f8e, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 56 | `0x577465` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x577465` | **FLOAT_DIV** | `(unique, 0x10000369, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 58 | `0x577465` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x57746c` | **FLOAT_MULT** | `(unique, 0x10000371, 4)` | `(unique, 0x10000351, 4), (unique, 0x10000369, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x577475` | **FLOAT_MULT** | `(unique, 0x10000379, 4)` | `(unique, 0x10000369, 4), (unique, 0x1000035d, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x57747d` | **CBRANCH** | `` | `(ram, 0x578877, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x577483` | **INT_ADD** | `(unique, 0x10001f92, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 63 | `0x577483` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x577483` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001f92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x57748b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 66 | `0x57748b` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x57748b` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x57748b` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x57748b` | **INDIRECT** | `(ram, 0xb72fd0, 2)` | `(ram, 0xb72fd0, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x57748b` | **INDIRECT** | `(ram, 0xb72fde, 2)` | `(ram, 0xb72fde, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x57748b` | **INDIRECT** | `(ram, 0xb72fe0, 2)` | `(ram, 0xb72fe0, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x57748b` | **INDIRECT** | `(ram, 0xb73010, 2)` | `(ram, 0xb73010, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x57748b` | **INDIRECT** | `(ram, 0xb7301e, 2)` | `(ram, 0xb7301e, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x57748b` | **INDIRECT** | `(ram, 0xb73020, 2)` | `(ram, 0xb73020, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x57748b` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x57748b` | **INDIRECT** | `(ram, 0xb73240, 2)` | `(ram, 0xb73240, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x57748b` | **INDIRECT** | `(ram, 0xb7324e, 2)` | `(ram, 0xb7324e, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x57748b` | **INDIRECT** | `(ram, 0xb73250, 2)` | `(ram, 0xb73250, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x57748b` | **INDIRECT** | `(ram, 0xb73280, 2)` | `(ram, 0xb73280, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x57748b` | **INDIRECT** | `(ram, 0xb7328e, 2)` | `(ram, 0xb7328e, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x57748b` | **INDIRECT** | `(ram, 0xb73290, 2)` | `(ram, 0xb73290, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x57748b` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x57748b` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x57748b` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x57748b` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x57748b` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x57748b` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x57748b` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x57748b` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x57748b` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x57748b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x57748b` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x57748b` | **INDIRECT** | `(ram, 0xba8280, 4)` | `(ram, 0xba8280, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x57748b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x57748b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x57748b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x57748b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000351, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000032d, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000345, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 2)` | `(stack, 0xffffffffffffff1a, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 2)` | `(stack, 0xffffffffffffff1e, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff26, 2)` | `(stack, 0xffffffffffffff26, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff2a, 1)` | `(stack, 0xffffffffffffff2a, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff2b, 1)` | `(stack, 0xffffffffffffff2b, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff2d, 1)` | `(stack, 0xffffffffffffff2d, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff2e, 2)` | `(stack, 0xffffffffffffff2e, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff32, 2)` | `(stack, 0xffffffffffffff32, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff36, 1)` | `(stack, 0xffffffffffffff36, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 2)` | `(stack, 0xffffffffffffff3a, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000339, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000035d, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000321, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000371, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x57748b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x57748b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x57748b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x577493` | **INT_ADD** | `(unique, 0x10001f96, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 176 | `0x577493` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x577493` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 178 | `0x577493` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x577498` | **CBRANCH** | `` | `(ram, 0x5774a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x57749a` | **INT_ADD** | `(unique, 0x10001f9a, 4)` | `(register, 0x0, 4), (const, 0x52, 4)` | Integer addition |
| 181 | `0x57749a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x57749a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 183 | `0x57749a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x57749f` | **CBRANCH** | `` | `(ram, 0x57754a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x5774a5` | **INT_ADD** | `(unique, 0x10001f9e, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 186 | `0x5774a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x5774a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001f9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x5774ad` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 189 | `0x5774ad` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5774ad` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5774ad` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5774ad` | **INDIRECT** | `(ram, 0xb72fd0, 2)` | `(ram, 0xb72fd0, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5774ad` | **INDIRECT** | `(ram, 0xb72fde, 2)` | `(ram, 0xb72fde, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5774ad` | **INDIRECT** | `(ram, 0xb72fe0, 2)` | `(ram, 0xb72fe0, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5774ad` | **INDIRECT** | `(ram, 0xb73010, 2)` | `(ram, 0xb73010, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5774ad` | **INDIRECT** | `(ram, 0xb7301e, 2)` | `(ram, 0xb7301e, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5774ad` | **INDIRECT** | `(ram, 0xb73020, 2)` | `(ram, 0xb73020, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5774ad` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5774ad` | **INDIRECT** | `(ram, 0xb73240, 2)` | `(ram, 0xb73240, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5774ad` | **INDIRECT** | `(ram, 0xb7324e, 2)` | `(ram, 0xb7324e, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5774ad` | **INDIRECT** | `(ram, 0xb73250, 2)` | `(ram, 0xb73250, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5774ad` | **INDIRECT** | `(ram, 0xb73280, 2)` | `(ram, 0xb73280, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5774ad` | **INDIRECT** | `(ram, 0xb7328e, 2)` | `(ram, 0xb7328e, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5774ad` | **INDIRECT** | `(ram, 0xb73290, 2)` | `(ram, 0xb73290, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5774ad` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5774ad` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5774ad` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5774ad` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5774ad` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5774ad` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5774ad` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5774ad` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5774ad` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5774ad` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5774ad` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5774ad` | **INDIRECT** | `(ram, 0xba8280, 4)` | `(ram, 0xba8280, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5774ad` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5774ad` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5774ad` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5774ad` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 2)` | `(stack, 0xffffffffffffff1a, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 2)` | `(stack, 0xffffffffffffff1e, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff26, 2)` | `(stack, 0xffffffffffffff26, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff2a, 1)` | `(stack, 0xffffffffffffff2a, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff2b, 1)` | `(stack, 0xffffffffffffff2b, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff2d, 1)` | `(stack, 0xffffffffffffff2d, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff2e, 2)` | `(stack, 0xffffffffffffff2e, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff32, 2)` | `(stack, 0xffffffffffffff32, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff36, 1)` | `(stack, 0xffffffffffffff36, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 2)` | `(stack, 0xffffffffffffff3a, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5774ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5774ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5774ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x5774b7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x572e70, 8)` | Direct function call |
| 299 | `0x5774b7` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5774b7` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5774b7` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5774b7` | **INDIRECT** | `(ram, 0xb72fd0, 2)` | `(ram, 0xb72fd0, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5774b7` | **INDIRECT** | `(ram, 0xb72fde, 2)` | `(ram, 0xb72fde, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5774b7` | **INDIRECT** | `(ram, 0xb72fe0, 2)` | `(ram, 0xb72fe0, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5774b7` | **INDIRECT** | `(ram, 0xb73010, 2)` | `(ram, 0xb73010, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5774b7` | **INDIRECT** | `(ram, 0xb7301e, 2)` | `(ram, 0xb7301e, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5774b7` | **INDIRECT** | `(ram, 0xb73020, 2)` | `(ram, 0xb73020, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5774b7` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5774b7` | **INDIRECT** | `(ram, 0xb73240, 2)` | `(ram, 0xb73240, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5774b7` | **INDIRECT** | `(ram, 0xb7324e, 2)` | `(ram, 0xb7324e, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5774b7` | **INDIRECT** | `(ram, 0xb73250, 2)` | `(ram, 0xb73250, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5774b7` | **INDIRECT** | `(ram, 0xb73280, 2)` | `(ram, 0xb73280, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5774b7` | **INDIRECT** | `(ram, 0xb7328e, 2)` | `(ram, 0xb7328e, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5774b7` | **INDIRECT** | `(ram, 0xb73290, 2)` | `(ram, 0xb73290, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5774b7` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5774b7` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5774b7` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5774b7` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5774b7` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5774b7` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5774b7` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5774b7` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5774b7` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5774b7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5774b7` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5774b7` | **INDIRECT** | `(ram, 0xba8280, 4)` | `(ram, 0xba8280, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5774b7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5774b7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5774b7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5774b7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 2)` | `(stack, 0xffffffffffffff1a, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 2)` | `(stack, 0xffffffffffffff1e, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff26, 2)` | `(stack, 0xffffffffffffff26, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff2a, 1)` | `(stack, 0xffffffffffffff2a, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff2b, 1)` | `(stack, 0xffffffffffffff2b, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff2d, 1)` | `(stack, 0xffffffffffffff2d, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff2e, 2)` | `(stack, 0xffffffffffffff2e, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff32, 2)` | `(stack, 0xffffffffffffff32, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff36, 1)` | `(stack, 0xffffffffffffff36, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 2)` | `(stack, 0xffffffffffffff3a, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5774b7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5774b7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5774b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5774b7` | **COPY** | `(unique, 0x10001ef5, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x5774bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 410 | `0x5774be` | **CBRANCH** | `` | `(ram, 0x5774da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x5774c0` | **INT_ADD** | `(unique, 0x10001fa2, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 412 | `0x5774c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 413 | `0x5774c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001fa2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x5774ce` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 415 | `0x5774ce` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5774ce` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5774ce` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5774ce` | **INDIRECT** | `(ram, 0xb72fd0, 2)` | `(ram, 0xb72fd0, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5774ce` | **INDIRECT** | `(ram, 0xb72fde, 2)` | `(ram, 0xb72fde, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5774ce` | **INDIRECT** | `(ram, 0xb72fe0, 2)` | `(ram, 0xb72fe0, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5774ce` | **INDIRECT** | `(ram, 0xb73010, 2)` | `(ram, 0xb73010, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5774ce` | **INDIRECT** | `(ram, 0xb7301e, 2)` | `(ram, 0xb7301e, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5774ce` | **INDIRECT** | `(ram, 0xb73020, 2)` | `(ram, 0xb73020, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5774ce` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5774ce` | **INDIRECT** | `(ram, 0xb73240, 2)` | `(ram, 0xb73240, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5774ce` | **INDIRECT** | `(ram, 0xb7324e, 2)` | `(ram, 0xb7324e, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5774ce` | **INDIRECT** | `(ram, 0xb73250, 2)` | `(ram, 0xb73250, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5774ce` | **INDIRECT** | `(ram, 0xb73280, 2)` | `(ram, 0xb73280, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5774ce` | **INDIRECT** | `(ram, 0xb7328e, 2)` | `(ram, 0xb7328e, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5774ce` | **INDIRECT** | `(ram, 0xb73290, 2)` | `(ram, 0xb73290, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5774ce` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5774ce` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5774ce` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5774ce` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5774ce` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5774ce` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5774ce` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5774ce` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5774ce` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5774ce` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5774ce` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5774ce` | **INDIRECT** | `(ram, 0xba8280, 4)` | `(ram, 0xba8280, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5774ce` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5774ce` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5774ce` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5774ce` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 2)` | `(stack, 0xffffffffffffff1a, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 2)` | `(stack, 0xffffffffffffff1e, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff26, 2)` | `(stack, 0xffffffffffffff26, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff2a, 1)` | `(stack, 0xffffffffffffff2a, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff2b, 1)` | `(stack, 0xffffffffffffff2b, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff2d, 1)` | `(stack, 0xffffffffffffff2d, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff2e, 2)` | `(stack, 0xffffffffffffff2e, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff32, 2)` | `(stack, 0xffffffffffffff32, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff36, 1)` | `(stack, 0xffffffffffffff36, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 2)` | `(stack, 0xffffffffffffff3a, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5774ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5774ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5774ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x5774d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001ef5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 525 | `0x5774d8` | **CBRANCH** | `` | `(ram, 0x57754a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x5774da` | **INT_ADD** | `(unique, 0x10001fa6, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 527 | `0x5774da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 528 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (ram, 0xb72f78, 2)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb72fd0, 2)` | `(ram, 0xb72fd0, 2), (ram, 0xb72fd0, 2)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb72fde, 2)` | `(ram, 0xb72fde, 2), (ram, 0xb72fde, 2)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb72fe0, 2)` | `(ram, 0xb72fe0, 2), (ram, 0xb72fe0, 2)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb73010, 2)` | `(ram, 0xb73010, 2), (ram, 0xb73010, 2)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb7301e, 2)` | `(ram, 0xb7301e, 2), (ram, 0xb7301e, 2)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb73020, 2)` | `(ram, 0xb73020, 2), (ram, 0xb73020, 2)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (ram, 0xb731e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb73240, 2)` | `(ram, 0xb73240, 2), (ram, 0xb73240, 2)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb7324e, 2)` | `(ram, 0xb7324e, 2), (ram, 0xb7324e, 2)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb73250, 2)` | `(ram, 0xb73250, 2), (ram, 0xb73250, 2)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb73280, 2)` | `(ram, 0xb73280, 2), (ram, 0xb73280, 2)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb7328e, 2)` | `(ram, 0xb7328e, 2), (ram, 0xb7328e, 2)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb73290, 2)` | `(ram, 0xb73290, 2), (ram, 0xb73290, 2)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (ram, 0xb733b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (ram, 0xb733b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xba8280, 4)` | `(ram, 0xba8280, 4), (ram, 0xba8280, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x5774da` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 2)` | `(stack, 0xffffffffffffff1a, 2), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1e, 2)` | `(stack, 0xffffffffffffff1e, 2), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff26, 2)` | `(stack, 0xffffffffffffff26, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2a, 1)` | `(stack, 0xffffffffffffff2a, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2b, 1)` | `(stack, 0xffffffffffffff2b, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2d, 1)` | `(stack, 0xffffffffffffff2d, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2e, 2)` | `(stack, 0xffffffffffffff2e, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff32, 2)` | `(stack, 0xffffffffffffff32, 2), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff36, 1)` | `(stack, 0xffffffffffffff36, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 2)` | `(stack, 0xffffffffffffff3a, 2), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x5774da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x5774da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001fa6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x5774e2` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 639 | `0x5774e2` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5774e2` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5774e2` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5774e2` | **INDIRECT** | `(ram, 0xb72fd0, 2)` | `(ram, 0xb72fd0, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5774e2` | **INDIRECT** | `(ram, 0xb72fde, 2)` | `(ram, 0xb72fde, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5774e2` | **INDIRECT** | `(ram, 0xb72fe0, 2)` | `(ram, 0xb72fe0, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5774e2` | **INDIRECT** | `(ram, 0xb73010, 2)` | `(ram, 0xb73010, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5774e2` | **INDIRECT** | `(ram, 0xb7301e, 2)` | `(ram, 0xb7301e, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5774e2` | **INDIRECT** | `(ram, 0xb73020, 2)` | `(ram, 0xb73020, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5774e2` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5774e2` | **INDIRECT** | `(ram, 0xb73240, 2)` | `(ram, 0xb73240, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5774e2` | **INDIRECT** | `(ram, 0xb7324e, 2)` | `(ram, 0xb7324e, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5774e2` | **INDIRECT** | `(ram, 0xb73250, 2)` | `(ram, 0xb73250, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5774e2` | **INDIRECT** | `(ram, 0xb73280, 2)` | `(ram, 0xb73280, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5774e2` | **INDIRECT** | `(ram, 0xb7328e, 2)` | `(ram, 0xb7328e, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5774e2` | **INDIRECT** | `(ram, 0xb73290, 2)` | `(ram, 0xb73290, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5774e2` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5774e2` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5774e2` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5774e2` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5774e2` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5774e2` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5774e2` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5774e2` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5774e2` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5774e2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5774e2` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5774e2` | **INDIRECT** | `(ram, 0xba8280, 4)` | `(ram, 0xba8280, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5774e2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5774e2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5774e2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5774e2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 2)` | `(stack, 0xffffffffffffff1a, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 2)` | `(stack, 0xffffffffffffff1e, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff26, 2)` | `(stack, 0xffffffffffffff26, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff2a, 1)` | `(stack, 0xffffffffffffff2a, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff2b, 1)` | `(stack, 0xffffffffffffff2b, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff2d, 1)` | `(stack, 0xffffffffffffff2d, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff2e, 2)` | `(stack, 0xffffffffffffff2e, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff32, 2)` | `(stack, 0xffffffffffffff32, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff36, 1)` | `(stack, 0xffffffffffffff36, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 2)` | `(stack, 0xffffffffffffff3a, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5774e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5774e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5774e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 748 | `0x5774ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73250, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 749 | `0x5774f2` | **CBRANCH** | `` | `(ram, 0x57750e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x5774f4` | **INT_ADD** | `(unique, 0x10001faa, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 751 | `0x5774f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 752 | `0x5774f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001faa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x5774fc` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 754 | `0x5774fc` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5774fc` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5774fc` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5774fc` | **INDIRECT** | `(ram, 0xb72fd0, 2)` | `(ram, 0xb72fd0, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5774fc` | **INDIRECT** | `(ram, 0xb72fde, 2)` | `(ram, 0xb72fde, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5774fc` | **INDIRECT** | `(ram, 0xb72fe0, 2)` | `(ram, 0xb72fe0, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5774fc` | **INDIRECT** | `(ram, 0xb73010, 2)` | `(ram, 0xb73010, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5774fc` | **INDIRECT** | `(ram, 0xb7301e, 2)` | `(ram, 0xb7301e, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5774fc` | **INDIRECT** | `(ram, 0xb73020, 2)` | `(ram, 0xb73020, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5774fc` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5774fc` | **INDIRECT** | `(ram, 0xb73240, 2)` | `(ram, 0xb73240, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5774fc` | **INDIRECT** | `(ram, 0xb7324e, 2)` | `(ram, 0xb7324e, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5774fc` | **INDIRECT** | `(ram, 0xb73250, 2)` | `(ram, 0xb73250, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5774fc` | **INDIRECT** | `(ram, 0xb73280, 2)` | `(ram, 0xb73280, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5774fc` | **INDIRECT** | `(ram, 0xb7328e, 2)` | `(ram, 0xb7328e, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5774fc` | **INDIRECT** | `(ram, 0xb73290, 2)` | `(ram, 0xb73290, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5774fc` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5774fc` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5774fc` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5774fc` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5774fc` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5774fc` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5774fc` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5774fc` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5774fc` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5774fc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5774fc` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5774fc` | **INDIRECT** | `(ram, 0xba8280, 4)` | `(ram, 0xba8280, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5774fc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5774fc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5774fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5774fc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 2)` | `(stack, 0xffffffffffffff1a, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 2)` | `(stack, 0xffffffffffffff1e, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff26, 2)` | `(stack, 0xffffffffffffff26, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff2a, 1)` | `(stack, 0xffffffffffffff2a, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff2b, 1)` | `(stack, 0xffffffffffffff2b, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff2d, 1)` | `(stack, 0xffffffffffffff2d, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff2e, 2)` | `(stack, 0xffffffffffffff2e, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff32, 2)` | `(stack, 0xffffffffffffff32, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff36, 1)` | `(stack, 0xffffffffffffff36, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 2)` | `(stack, 0xffffffffffffff3a, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5774fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5774fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5774fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 863 | `0x577504` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72fe0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 864 | `0x57750c` | **CBRANCH** | `` | `(ram, 0x57754a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 865 | `0x57750e` | **INT_ADD** | `(unique, 0x10001fae, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 866 | `0x57750e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 867 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (ram, 0xb72f78, 2)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb72fd0, 2)` | `(ram, 0xb72fd0, 2), (ram, 0xb72fd0, 2)` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb72fde, 2)` | `(ram, 0xb72fde, 2), (ram, 0xb72fde, 2)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb72fe0, 2)` | `(ram, 0xb72fe0, 2), (ram, 0xb72fe0, 2)` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb73010, 2)` | `(ram, 0xb73010, 2), (ram, 0xb73010, 2)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb7301e, 2)` | `(ram, 0xb7301e, 2), (ram, 0xb7301e, 2)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb73020, 2)` | `(ram, 0xb73020, 2), (ram, 0xb73020, 2)` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (ram, 0xb731e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb73240, 2)` | `(ram, 0xb73240, 2), (ram, 0xb73240, 2)` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb7324e, 2)` | `(ram, 0xb7324e, 2), (ram, 0xb7324e, 2)` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb73250, 2)` | `(ram, 0xb73250, 2), (ram, 0xb73250, 2)` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb73280, 2)` | `(ram, 0xb73280, 2), (ram, 0xb73280, 2)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb7328e, 2)` | `(ram, 0xb7328e, 2), (ram, 0xb7328e, 2)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb73290, 2)` | `(ram, 0xb73290, 2), (ram, 0xb73290, 2)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (ram, 0xb733b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (ram, 0xb733b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x57750e` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)