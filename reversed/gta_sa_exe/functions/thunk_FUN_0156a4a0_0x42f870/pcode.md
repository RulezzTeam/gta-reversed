# P-code Listing: `thunk_FUN_0156a4a0`

> **Function:** `thunk_FUN_0156a4a0` | **Entry:** `0x42f870` | **Total ops:** 249

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004515d0` | `0x4515d0` | — | [method.md](../FUN_004515d0_0x4515d0/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `0x44e4f0` | — | — | No |
| `thunk_FUN_01562000` | `0x41b950` | — | [method.md](../thunk_FUN_01562000_0x41b950/method.md) | No |
| `FUN_0042b470` | `0x42b470` | — | [method.md](../FUN_0042b470_0x42b470/method.md) | No |
| `FUN_0042f5a0` | `0x42f5a0` | — | [method.md](../FUN_0042f5a0_0x42f5a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| short * | short | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156a4ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x156a4b0` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 2 | `0x156a4b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x156a4b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4 | `0x156a4b6` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x156a4b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x156a4b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x156a4bb` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 8 | `0x156a4bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9 | `0x156a4bb` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x156a4bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x156a4be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x156a4be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x156a4c1` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(stack, 0x4, 4), (const, 0x3f4, 4)` | Integer addition |
| 14 | `0x156a4c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x156a4c1` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x156a4c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x156a4c4` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x156a4c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x156a4c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x156a4c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x156a4c9` | **CBRANCH** | `` | `(ram, 0x156a4d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x156a4cb` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x156a4cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x156a4ce` | **BRANCH** | `` | `(ram, 0x156a4d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x156a4d0` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x156a4d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x156a4d3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x156a4d7` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 29 | `0x156a4d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x156a4d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 31 | `0x156a4d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x156a4dd` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000012c, 4)` | Direct copy/assignment of a value |
| 33 | `0x156a4dd` | **CAST** | `(unique, 0x1000012c, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x156a4de` | **SUBPIECE** | `(register, 0x9, 3)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x156a4de` | **PIECE** | `(unique, 0x10000134, 4)` | `(register, 0x9, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 36 | `0x156a4de` | **INT_RIGHT** | `(unique, 0x10000100, 4)` | `(unique, 0x10000130, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x156a4de` | **CAST** | `(unique, 0x10000130, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 38 | `0x156a4de` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x156a4e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x156a4e3` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(stack, 0x4, 4), (const, 0x418, 4)` | Integer addition |
| 41 | `0x156a4e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x156a4e9` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(stack, 0x4, 4), (const, 0x3f8, 4)` | Integer addition |
| 43 | `0x156a4e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x156a4f6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x156a4f9` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(stack, 0x4, 4), (const, 0x3db, 4)` | Integer addition |
| 46 | `0x156a4f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x156a4f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x156a4ff` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x156a4ff` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x156a502` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x156a509` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x156a50e` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x156a510` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x156a522` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x156a522` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x156a525` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x156a525` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x156a535` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x156a53e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x156a53e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x156a541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x156a541` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x156a552` | **CALL** | `` | `(ram, 0x4515d0, 8), (const, 0x0, 4), (unique, 0x17200, 4)...` | Direct function call |
| 64 | `0x156a552` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x156a552` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x156a552` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x156a552` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x156a552` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x156a552` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x156a552` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x156a552` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x156a552` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x156a552` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x156a552` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x156a552` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x156a552` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x156a552` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x156a552` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x156a552` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x156a557` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x156a557` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x156a557` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x156a55a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x156a55c` | **CBRANCH** | `` | `(ram, 0x156a563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x156a55e` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 86 | `0x156a55e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x156a561` | **BRANCH** | `` | `(ram, 0x156a566, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x156a563` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 89 | `0x156a563` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x156a566` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 91 | `0x156a566` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x156a569` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x156a569` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x156a56a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x10, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 95 | `0x156a56a` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0x10000150, 4), (const, 0xc, 4)` | Produce signed borrow flag from subtraction |
| 96 | `0x156a56a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000154, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 97 | `0x156a56a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c4, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| 98 | `0x156a56a` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0x10000158, 4), (const, 0xff, 4)` | Bitwise AND |
| 99 | `0x156a56a` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 100 | `0x156a56a` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 101 | `0x156a56a` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 102 | `0x156a56a` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x156a56a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x156a56a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x156a56a` | **CAST** | `(unique, 0x10000150, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 106 | `0x156a56a` | **CAST** | `(unique, 0x10000154, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 107 | `0x156a56a` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x156a571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x156a571` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x156a574` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x156a574` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x156a57d` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 113 | `0x156a57d` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x156a57d` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 115 | `0x156a57d` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x156a57d` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 117 | `0x156a57d` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 118 | `0x156a57d` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 119 | `0x156a57d` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x156a57d` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 121 | `0x156a57d` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 122 | `0x156a57d` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 123 | `0x156a57d` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x156a57d` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 125 | `0x156a57d` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 126 | `0x156a57d` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x156a57d` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 128 | `0x156a57d` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 129 | `0x156a57d` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x156a57d` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 131 | `0x156a57d` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 132 | `0x156a57d` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 133 | `0x156a57d` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x156a57d` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 135 | `0x156a57d` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 136 | `0x156a57d` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x156a57d` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 138 | `0x156a57d` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 139 | `0x156a57d` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 140 | `0x156a57d` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 141 | `0x156a57d` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 142 | `0x156a57d` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x156a57d` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 144 | `0x156a57d` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 145 | `0x156a57d` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 146 | `0x156a57d` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x156a57d` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 148 | `0x156a57d` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 149 | `0x156a57d` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 150 | `0x156a57d` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 151 | `0x156a57d` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 152 | `0x156a57d` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 153 | `0x156a57d` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 154 | `0x156a57d` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x156a57d` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 156 | `0x156a57d` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| | | | | | |
| 157 | `0x156a57e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x156a590` | **CALL** | `` | `(ram, 0xcb73e0, 8), (unique, 0x100000c8, 4), (register, 0...` | Direct function call |
| 159 | `0x156a590` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x156a590` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x156a590` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x280, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x156a590` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x156a590` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x156a590` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000104, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x156a590` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000108, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x156a590` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000010c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x156a590` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0x155ffec, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x156a590` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 169 | `0x156a590` | **COPY** | `(unique, 0x10000108, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 170 | `0x156a590` | **COPY** | `(unique, 0x1000010c, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x156a596` | **CALL** | `` | `(ram, 0x44e4f0, 8)` | Direct function call |
| 172 | `0x156a596` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x156a596` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x156a596` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x156a596` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x156a596` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x156a596` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x156a596` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x156a596` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x156a59b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x156a59f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 182 | `0x156a59f` | **CBRANCH** | `` | `(ram, 0x156a5e8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x156a5a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x156a5a4` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 185 | `0x156a5a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x156a5aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 187 | `0x156a5aa` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x156a5ae` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x4, 4), (const, 0x398, 4)` | Integer addition |
| 189 | `0x156a5ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 190 | `0x156a5ae` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x156a5ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x156a5b7` | **CALL** | `` | `(ram, 0x41b950, 8)` | Direct function call |
| 193 | `0x156a5b7` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x156a5b7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x156a5b7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x156a5b7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x156a5b7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x156a5b7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x156a5b7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x156a5b7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x156a5bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 202 | `0x156a5c1` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 203 | `0x156a5c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 204 | `0x156a5c1` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x156a5c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x156a5c7` | **CALL** | `` | `(ram, 0x41b950, 8)` | Direct function call |
| 207 | `0x156a5c7` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x156a5c7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x156a5c7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x156a5c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x156a5c7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x156a5c7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x156a5c7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x156a5c7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x156a5cd` | **CALL** | `` | `(ram, 0x42b470, 8), (stack, 0x4, 4)` | Direct function call |
| 216 | `0x156a5cd` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x156a5cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x156a5cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x156a5cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x156a5cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x156a5cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x156a5cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x156a5cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x156a5d5` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(stack, 0x4, 4), (const, 0x3b7, 4)` | Integer addition |
| 225 | `0x156a5d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 226 | `0x156a5d5` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x156a5d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x156a5db` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 229 | `0x156a5db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 230 | `0x156a5db` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x156a5db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x156a5e1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x156a5e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 234 | `0x156a5e7` | **COPY** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x156a5e9` | **CALL** | `` | `(ram, 0x42f5a0, 8), (stack, 0x4, 4)` | Direct function call |
| 236 | `0x156a5e9` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x156a5e9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x156a5e9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x156a5e9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x156a5e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x156a5e9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x156a5e9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x156a5e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x156a5f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 245 | `0x156a5f1` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x156a5f7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x156a5fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 248 | `0x156a5fa` | **COPY** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |