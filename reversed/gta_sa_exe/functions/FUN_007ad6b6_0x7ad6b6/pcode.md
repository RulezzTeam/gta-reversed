_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007ad6b6`

> **Function:** `FUN_007ad6b6` | **Entry:** `0x7ad6b6` | **Total ops:** 720

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00825d50` | `0x825d50` | — | [method.md](../FUN_00825d50_0x825d50/method.md) | No |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |
| `FUN_007858e9` | `0x7858e9` | — | [method.md](../FUN_007858e9_0x7858e9/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint * | uint | — |
| int | int | — |
| long | long | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ad6be` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7ad6c2` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x7ad6c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7ad6c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7ad6cc` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7ad6cc` | **CBRANCH** | `` | `(ram, 0x7ad742, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7ad6ce` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 7 | `0x7ad6ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7ad6ce` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7ad6ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7ad6d1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x7ad6d1` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x7ad6d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x7ad6d1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7ad6d4` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x7ad6d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7ad6d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7ad6d7` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 18 | `0x7ad6d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x7ad6d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7ad6db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x7ad6db` | **INT_AND** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x7ad6de` | **CBRANCH** | `` | `(ram, 0x7ad73c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7ad6e0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7ad6e2` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x7ad6e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x7ad6e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7ad6e5` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 28 | `0x7ad6e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x7ad6e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7ad6e8` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x7ad6e8` | **CBRANCH** | `` | `(ram, 0x7ad706, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7ad6ea` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x7ad6ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7ad6ea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7ad6ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7ad6ed` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 37 | `0x7ad6ed` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 38 | `0x7ad6ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x7ad6ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7ad6f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 41 | `0x7ad6f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x7ad6f2` | **CBRANCH** | `` | `(ram, 0x7ad700, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7ad6f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7ad6f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7ad6f7` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x7ad6f8` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 47 | `0x7ad6f8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x7ad6f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7ad6fb` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 50 | `0x7ad6fb` | **CBRANCH** | `` | `(ram, 0x7ad700, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7ad6fd` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 52 | `0x7ad6fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 53 | `0x7ad6fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7ad700` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0x7ad701` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0x7ad701` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x7ad701` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 58 | `0x7ad701` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7ad704` | **CBRANCH** | `` | `(ram, 0x7ad6ea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7ad706` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 61 | `0x7ad706` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 62 | `0x7ad708` | **CBRANCH** | `` | `(ram, 0x7ad710, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7ad70a` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffdf, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x7ad70d` | **INT_ADD** | `(unique, 0x10000346, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x7ad70d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 66 | `0x7ad70d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7ad710` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x7ad710` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7ad710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7ad713` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000081, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x7ad713` | **INT_AND** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 72 | `0x7ad716` | **CBRANCH** | `` | `(ram, 0x7ad723, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x7ad718` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000085, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x7ad718` | **INT_AND** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x500, 4)` | Bitwise AND |
| | | | | | |
| 75 | `0x7ad71b` | **CBRANCH** | `` | `(ram, 0x7ad723, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7ad71d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffdf, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x7ad720` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 78 | `0x7ad720` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 79 | `0x7ad720` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7ad723` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x7ad723` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7ad723` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7ad726` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000089, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x7ad726` | **INT_AND** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x7ad729` | **CBRANCH** | `` | `(ram, 0x7ad73c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7ad72b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 87 | `0x7ad72b` | **INT_AND** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x7ad72e` | **CBRANCH** | `` | `(ram, 0x7ad73c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7ad730` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 90 | `0x7ad730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7ad730` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 92 | `0x7ad730` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7ad734` | **CBRANCH** | `` | `(ram, 0x7ad73c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7ad736` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffdf, 4)` | Bitwise AND |
| | | | | | |
| 95 | `0x7ad739` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 96 | `0x7ad739` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 97 | `0x7ad739` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7ad73c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 99 | `0x7ad73d` | **INT_ADD** | `(unique, 0x1000035e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 100 | `0x7ad73d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x7ad73d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 102 | `0x7ad73d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7ad740` | **CBRANCH** | `` | `(ram, 0x7ad6ce, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x7ad745` | **INT_LEFT** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 105 | `0x7ad749` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 106 | `0x7ad74e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x7ad754` | **CBRANCH** | `` | `(ram, 0x7adb40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7ad75a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x7ad765` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 110 | `0x7ad768` | **COPY** | `(unique, 0x100002fa, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7ad76a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x7ad76a` | **CBRANCH** | `` | `(ram, 0x7ad76c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7ad76a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 114 | `0x7ad76a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x7ad76a` | **BRANCH** | `` | `(ram, 0x7ad76a, 1)` | Unconditional jump to target address |
| 116 | `0x7ad76a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7ad76a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002fa, 4), (unique, 0x100002fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7ad76a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7ad76a` | **COPY** | `(unique, 0x100002fe, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7ad76e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x7ad76e` | **COPY** | `(unique, 0x100002f2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7ad771` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x7ad771` | **CBRANCH** | `` | `(ram, 0x7ad773, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7ad771` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 125 | `0x7ad771` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(unique, 0x10000362, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x7ad771` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000036a, 4), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x7ad771` | **BRANCH** | `` | `(ram, 0x7ad771, 1)` | Unconditional jump to target address |
| 128 | `0x7ad771` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7ad771` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002f2, 4), (unique, 0x100002f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7ad771` | **COPY** | `(unique, 0x100002f6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 131 | `0x7ad771` | **CAST** | `(unique, 0x10000362, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 132 | `0x7ad771` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| 133 | `0x7ad771` | **CAST** | `(unique, 0x1000036a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x7ad773` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 135 | `0x7ad773` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x7ad773` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x7ad773` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7ad777` | **CBRANCH** | `` | `(ram, 0x7ad86f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x7ad77d` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 140 | `0x7ad77d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x7ad77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7ad77d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7ad783` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000376, 4), (const, 0x4, 4)` | Integer multiplication |
| 144 | `0x7ad783` | **INT_ADD** | `(unique, 0x1000037a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 145 | `0x7ad783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 146 | `0x7ad783` | **CAST** | `(unique, 0x10000376, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 147 | `0x7ad783` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7ad786` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x7ad786` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7ad78c` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 151 | `0x7ad78c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x7ad78e` | **CBRANCH** | `` | `(ram, 0x7ad860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x7ad797` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x10, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 154 | `0x7ad797` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x7ad799` | **CBRANCH** | `` | `(ram, 0x7ad860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7ad79f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 157 | `0x7ad79f` | **INT_AND** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 158 | `0x7ad7a1` | **CBRANCH** | `` | `(ram, 0x7ad860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7ad7a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x7ad7a7` | **INT_AND** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 161 | `0x7ad7aa` | **CBRANCH** | `` | `(ram, 0x7ad860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x7ad7b0` | **LOAD** | `(unique, 0x1000037e, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 163 | `0x7ad7b0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7ad7b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 165 | `0x7ad7b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x7ad7b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x7ad7b8` | **CBRANCH** | `` | `(ram, 0x7ad7ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7ad7ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 169 | `0x7ad7ba` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 170 | `0x7ad7be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825d50, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 171 | `0x7ad7c4` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0x14, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 172 | `0x7ad7c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x7ad7ca` | **CBRANCH** | `` | `(ram, 0x7ad7ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7ad7cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 175 | `0x7ad7cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7ad7cc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 177 | `0x7ad7d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 178 | `0x7ad7d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x7ad7d9` | **CBRANCH** | `` | `(ram, 0x7ad7ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x7ad7dc` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x7ad7dd` | **BRANCH** | `` | `(ram, 0x7ad7e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x7ad7df` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x7ad7e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 184 | `0x7ad7e0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 185 | `0x7ad7e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x7ad7e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 187 | `0x7ad7e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x7ad7ec` | **CBRANCH** | `` | `(ram, 0x7ad7df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x7ad7ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 190 | `0x7ad7ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x7ad7f0` | **CBRANCH** | `` | `(ram, 0x7ad7ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x7ad7f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 193 | `0x7ad7f4` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x7ad7f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x7ad7f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 196 | `0x7ad7fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 197 | `0x7ad7fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x7ad802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x7ad802` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (unique, 0x10000386, 4)` | Unsigned integer less-than-or-equal (<=) |
| 200 | `0x7ad802` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x7ad802` | **CAST** | `(unique, 0x10000386, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7ad805` | **CBRANCH** | `` | `(ram, 0x7ad920, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x7ad80b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x7ad80f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x7ad80f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 206 | `0x7ad80f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x7ad813` | **CBRANCH** | `` | `(ram, 0x7ad860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x7ad815` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x7ad815` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7ad815` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x7ad81b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| | | | | | |
| 212 | `0x7ad81d` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 213 | `0x7ad820` | **CBRANCH** | `` | `(ram, 0x7adb47, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x7ad829` | **INT_MULT** | `(unique, 0x10000254, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 215 | `0x7ad829` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000254, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x7ad82c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 217 | `0x7ad82c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x7ad82f` | **CBRANCH** | `` | `(ram, 0x7ad84c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x7ad844` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 220 | `0x7ad84f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100003...` | Store value to memory address |
| 221 | `0x7ad84f` | **CAST** | `(unique, 0x1000038a, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x7ad854` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 223 | `0x7ad854` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x7ad857` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 225 | `0x7ad858` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x7ad858` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x1000038e, 4)` | Unsigned integer less-than (<) |
| 227 | `0x7ad858` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x7ad858` | **CAST** | `(unique, 0x1000038e, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7ad85e` | **CBRANCH** | `` | `(ram, 0x7ad815, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x7ad860` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x10000392, 4), (const, 0x1, 4)` | Integer addition |
| 231 | `0x7ad860` | **CAST** | `(unique, 0x10000392, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 232 | `0x7ad860` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x7ad866` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 234 | `0x7ad866` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x7ad866` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 236 | `0x7ad866` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7ad869` | **CBRANCH** | `` | `(ram, 0x7ad77d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x7ad86f` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 239 | `0x7ad86f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x7ad86f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x7ad872` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x7ad874` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x7ad876` | **CBRANCH** | `` | `(ram, 0x7ad89c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x7ad878` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 245 | `0x7ad878` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x7ad878` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7ad87d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 248 | `0x7ad87d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7ad87d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x7ad87d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x7ad87f` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 252 | `0x7ad87f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x7ad87f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7ad882` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 255 | `0x7ad882` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x7ad885` | **CBRANCH** | `` | `(ram, 0x7ad896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x7ad887` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x10, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 258 | `0x7ad887` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x7ad88a` | **CBRANCH** | `` | `(ram, 0x7ad896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x7ad88c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000102, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x7ad88c` | **INT_AND** | `(unique, 0x10000102, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 262 | `0x7ad88e` | **CBRANCH** | `` | `(ram, 0x7ad896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x7ad890` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000106, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 264 | `0x7ad890` | **INT_AND** | `(unique, 0x10000106, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 265 | `0x7ad893` | **CBRANCH** | `` | `(ram, 0x7ad896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x7ad895` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 267 | `0x7ad896` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7ad896` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x7ad899` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 270 | `0x7ad899` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 271 | `0x7ad89a` | **CBRANCH** | `` | `(ram, 0x7ad87d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x7ad89c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x7ad89e` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 274 | `0x7ad8a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 275 | `0x7ad8a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 276 | `0x7ad8af` | **CBRANCH** | `` | `(ram, 0x7adb40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x7ad8b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x7ad8b7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x7ad8b9` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 280 | `0x7ad8b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x7ad8b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7ad8bc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x7ad8bf` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 284 | `0x7ad8bf` | **CBRANCH** | `` | `(ram, 0x7ad8ed, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x7ad8bf` | **COPY** | `(unique, 0x10000302, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x7ad8c1` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 287 | `0x7ad8c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x7ad8c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7ad8c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7ad8c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x7ad8c4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 292 | `0x7ad8c4` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 293 | `0x7ad8c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 294 | `0x7ad8c4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x7ad8c7` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 296 | `0x7ad8c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x7ad8c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x7ad8ca` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 299 | `0x7ad8ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 300 | `0x7ad8cd` | **CBRANCH** | `` | `(ram, 0x7ad8e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x7ad8d2` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x10, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 302 | `0x7ad8d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 303 | `0x7ad8d4` | **CBRANCH** | `` | `(ram, 0x7ad8e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x7ad8d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 305 | `0x7ad8d6` | **INT_AND** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 306 | `0x7ad8d9` | **CBRANCH** | `` | `(ram, 0x7ad8e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x7ad8db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 308 | `0x7ad8db` | **INT_AND** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 309 | `0x7ad8de` | **CBRANCH** | `` | `(ram, 0x7ad8e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x7ad8e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 311 | `0x7ad8e0` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x7ad8e3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 313 | `0x7ad8e4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 314 | `0x7ad8e4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x7ad8e5` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 316 | `0x7ad8e5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x7ad8e5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 318 | `0x7ad8e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x7ad8e8` | **CBRANCH** | `` | `(ram, 0x7ad8c1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 320 | `0x7ad8e8` | **COPY** | `(unique, 0x10000306, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x7ad8ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000302, 4), (unique, 0x10000306, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x7ad8f5` | **CALL** | `` | `(ram, 0x7858e9, 8), (unique, 0x10000230, 4), (register, 0...` | Direct function call |
| 323 | `0x7ad8f5` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(const, 0x0, 4), (const, 0x7acf9e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 324 | `0x7ad8fa` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x7ad8fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x7ad900` | **CBRANCH** | `` | `(ram, 0x7ad9b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x7ad909` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7ad909` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x7ad90c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 330 | `0x7ad90e` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 331 | `0x7ad90e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x7ad90e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x7ad911` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 334 | `0x7ad911` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 335 | `0x7ad911` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 336 | `0x7ad911` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x7ad914` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x7ad919` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 339 | `0x7ad919` | **CBRANCH** | `` | `(ram, 0x7ad970, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x7ad919` | **COPY** | `(unique, 0x100002ce, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x7ad91b` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 342 | `0x7ad91b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x7ad91b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x7ad91e` | **BRANCH** | `` | `(ram, 0x7ad946, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x7ad92f` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 346 | `0x7ad937` | **BRANCH** | `` | `(ram, 0x7adb74, 1)` | Unconditional jump to target address |
| | | | | | |
| 347 | `0x7ad93f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 348 | `0x7ad93f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 349 | `0x7ad93f` | **INT_MULT** | `(unique, 0x1000026c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 350 | `0x7ad93f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000026c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x7ad943` | **CBRANCH** | `` | `(ram, 0x7ad94b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x7ad945` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 353 | `0x7ad946` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 354 | `0x7ad946` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002ce, 4), (unique, 0x100002d6, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 355 | `0x7ad949` | **CBRANCH** | `` | `(ram, 0x7ad93c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 356 | `0x7ad949` | **COPY** | `(unique, 0x1000030e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x7ad94b` | **INT_LESS** | `(unique, 0x10000229, 1)` | `(unique, 0x1000022a, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 358 | `0x7ad950` | **CBRANCH** | `` | `(ram, 0x7ad961, 1), (unique, 0x10000229, 1)` | Conditional branch based on boolean condition |
| 359 | `0x7ad950` | **MULTIEQUAL** | `(unique, 0x1000022a, 4)` | `(unique, 0x1000030a, 4), (unique, 0x1000030e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x7ad955` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 361 | `0x7ad955` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 362 | `0x7ad955` | **INT_MULT** | `(unique, 0x10000274, 4)` | `(unique, 0x1000022a, 4), (const, 0x2, 4)` | Integer multiplication |
| 363 | `0x7ad955` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000274, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x7ad959` | **CBRANCH** | `` | `(ram, 0x7ad961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x7ad95b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000022a, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 366 | `0x7ad95f` | **COPY** | `(unique, 0x1000030a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x7ad963` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x1000022a, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 368 | `0x7ad965` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 369 | `0x7ad967` | **CBRANCH** | `` | `(ram, 0x7ad970, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 370 | `0x7ad967` | **COPY** | `(unique, 0x100002d2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x7ad969` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000022a, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 372 | `0x7ad96e` | **CBRANCH** | `` | `(ram, 0x7ad946, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 373 | `0x7ad96e` | **COPY** | `(unique, 0x100002d6, 4)` | `(unique, 0x1000022a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x7ad970` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 375 | `0x7ad970` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x7ad970` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002ce, 4), (unique, 0x100002d2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x7ad970` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x7ad973` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 379 | `0x7ad979` | **INT_LESS** | `(unique, 0x18100, 1)` | `(stack, 0x8, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 380 | `0x7ad979` | **CBRANCH** | `` | `(ram, 0x7adb22, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x7ad97f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x7ad981` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x7ad983` | **CBRANCH** | `` | `(ram, 0x7ad99e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x7ad988` | **INT_MULT** | `(unique, 0x1000027c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 385 | `0x7ad988` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000027c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x7ad98b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x7ad98b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 388 | `0x7ad98e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 389 | `0x7ad990` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 390 | `0x7ad990` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x7ad993` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 392 | `0x7ad995` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 393 | `0x7ad996` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x7ad999` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 395 | `0x7ad999` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x7ad999` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 397 | `0x7ad999` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x7ad99c` | **CBRANCH** | `` | `(ram, 0x7ad98b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x7ad99e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 400 | `0x7ad9a1` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x7ad9a5` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 402 | `0x7ad9a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 403 | `0x7ad9a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x7ad9ab` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 405 | `0x7ad9ae` | **CBRANCH** | `` | `(ram, 0x7ad909, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x7ad9b6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x7ad9b8` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 408 | `0x7ad9b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x7ad9b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x7ad9bb` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 411 | `0x7ad9bb` | **CBRANCH** | `` | `(ram, 0x7ad9d7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x7ad9bd` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 413 | `0x7ad9bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x7ad9bd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7ad9bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x7ad9c0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 417 | `0x7ad9c0` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 418 | `0x7ad9c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 419 | `0x7ad9c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x7ad9c3` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 421 | `0x7ad9c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x7ad9c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x7ad9c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 424 | `0x7ad9c8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 425 | `0x7ad9c8` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 426 | `0x7ad9c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 427 | `0x7ad9c8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x7ad9cb` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 429 | `0x7ad9cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x7ad9cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x7ad9ce` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x7ad9ce` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 433 | `0x7ad9ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 434 | `0x7ad9ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x7ad9d1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 436 | `0x7ad9d2` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 437 | `0x7ad9d2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x7ad9d2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 439 | `0x7ad9d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x7ad9d5` | **CBRANCH** | `` | `(ram, 0x7ad9bd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x7ad9d7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x7ad9d9` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 443 | `0x7ad9d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x7ad9d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x7ad9dc` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 446 | `0x7ad9dc` | **CBRANCH** | `` | `(ram, 0x7ad9f3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x7ad9de` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 448 | `0x7ad9de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x7ad9de` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7ad9de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x7ad9e1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 452 | `0x7ad9e1` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 453 | `0x7ad9e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 454 | `0x7ad9e1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x7ad9e4` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 456 | `0x7ad9e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x7ad9e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x7ad9e7` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 459 | `0x7ad9e7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 460 | `0x7ad9e7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 461 | `0x7ad9e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 462 | `0x7ad9e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x7ad9ea` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 464 | `0x7ad9eb` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 465 | `0x7ad9eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 466 | `0x7ad9eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x7ad9ee` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 468 | `0x7ad9ee` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x7ad9ee` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 470 | `0x7ad9ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x7ad9f1` | **CBRANCH** | `` | `(ram, 0x7ad9de, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x7ad9f3` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x7ad9f5` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 474 | `0x7ad9f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x7ad9f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x7ad9f8` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 477 | `0x7ad9f8` | **CBRANCH** | `` | `(ram, 0x7adae1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x7ad9fe` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 479 | `0x7ad9fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x7ad9fe` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x7ad9fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x7ada01` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 483 | `0x7ada01` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 484 | `0x7ada01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 485 | `0x7ada01` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x7ada04` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 487 | `0x7ada04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x7ada04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x7ada07` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 490 | `0x7ada07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 491 | `0x7ada0a` | **CBRANCH** | `` | `(ram, 0x7adad7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x7ada10` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x10, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 493 | `0x7ada10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 494 | `0x7ada13` | **CBRANCH** | `` | `(ram, 0x7adad7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x7ada19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000170, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 496 | `0x7ada19` | **INT_AND** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 497 | `0x7ada1b` | **CBRANCH** | `` | `(ram, 0x7adad7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x7ada21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000174, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 499 | `0x7ada21` | **INT_AND** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 500 | `0x7ada24` | **CBRANCH** | `` | `(ram, 0x7adad7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x7ada2a` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 502 | `0x7ada2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x7ada2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x7ada2d` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 505 | `0x7ada31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 506 | `0x7ada36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 507 | `0x7ada3c` | **CBRANCH** | `` | `(ram, 0x7adb40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x7ada42` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 509 | `0x7ada42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x7ada42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x7ada48` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x7ada51` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 513 | `0x7ada54` | **COPY** | `(unique, 0x100002ea, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x7ada57` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 515 | `0x7ada57` | **CBRANCH** | `` | `(ram, 0x7ada59, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 516 | `0x7ada57` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 517 | `0x7ada57` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 518 | `0x7ada57` | **BRANCH** | `` | `(ram, 0x7ada57, 1)` | Unconditional jump to target address |
| 519 | `0x7ada57` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7ada57` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002ea, 4), (unique, 0x100002ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7ada57` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 522 | `0x7ada57` | **COPY** | `(unique, 0x100002ee, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x7ada5b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 524 | `0x7ada5b` | **COPY** | `(unique, 0x100002e2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x7ada5e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 526 | `0x7ada5e` | **CBRANCH** | `` | `(ram, 0x7ada60, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 527 | `0x7ada5e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 528 | `0x7ada5e` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x10000426, 4), (const, 0x1, 4)` | Integer addition |
| 529 | `0x7ada5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000042e, 4), (const, 0xff, 1)` | Store value to memory address |
| 530 | `0x7ada5e` | **BRANCH** | `` | `(ram, 0x7ada5e, 1)` | Unconditional jump to target address |
| 531 | `0x7ada5e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7ada5e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e2, 4), (unique, 0x100002e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7ada5e` | **COPY** | `(unique, 0x100002e6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 534 | `0x7ada5e` | **CAST** | `(unique, 0x10000426, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 535 | `0x7ada5e` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| 536 | `0x7ada5e` | **CAST** | `(unique, 0x1000042e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x7ada60` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 538 | `0x7ada60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x7ada60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 540 | `0x7ada60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x7ada64` | **CBRANCH** | `` | `(ram, 0x7adaca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x7ada69` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 543 | `0x7ada69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x7ada69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x7ada69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x7ada6f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000043a, 4), (const, 0x4, 4)` | Integer multiplication |
| 547 | `0x7ada6f` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 548 | `0x7ada6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 549 | `0x7ada6f` | **CAST** | `(unique, 0x1000043a, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 550 | `0x7ada6f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x7ada72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 552 | `0x7ada72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 553 | `0x7ada74` | **CBRANCH** | `` | `(ram, 0x7adabf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x7ada76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x7ada76` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 556 | `0x7ada79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 557 | `0x7ada79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 558 | `0x7ada79` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x7ada7d` | **CBRANCH** | `` | `(ram, 0x7adab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x7ada7f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x7ada84` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 562 | `0x7ada84` | **CBRANCH** | `` | `(ram, 0x7adb47, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x7ada8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 564 | `0x7ada8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 565 | `0x7ada8d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x7ada8d` | **INT_MULT** | `(unique, 0x100002a0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 567 | `0x7ada8d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100002a0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 568 | `0x7ada91` | **CBRANCH** | `` | `(ram, 0x7ada99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x7ada93` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 570 | `0x7ada94` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 571 | `0x7ada97` | **CBRANCH** | `` | `(ram, 0x7ada8d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 572 | `0x7ada99` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 573 | `0x7ada99` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 574 | `0x7ada9c` | **CBRANCH** | `` | `(ram, 0x7adb47, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 575 | `0x7adaa2` | **INT_MULT** | `(unique, 0x100002a8, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 576 | `0x7adaa2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100002a8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 577 | `0x7adaa5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 578 | `0x7adaa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x7adaa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x7adaaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 581 | `0x7adaaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x7adaad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 583 | `0x7adaad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 584 | `0x7adab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| 585 | `0x7adab3` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x7adab6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x7adab6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x7adab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 589 | `0x7adab9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 590 | `0x7adabc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 591 | `0x7adabc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 592 | `0x7adabf` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(unique, 0x10000442, 4), (const, 0x1, 4)` | Integer addition |
| 593 | `0x7adabf` | **CAST** | `(unique, 0x10000442, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 594 | `0x7adabf` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x7adac5` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 596 | `0x7adac5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x7adac5` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 598 | `0x7adac5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x7adac8` | **CBRANCH** | `` | `(ram, 0x7ada69, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x7adacd` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 601 | `0x7adacd` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 602 | `0x7adad7` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 603 | `0x7adad8` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 604 | `0x7adad8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 605 | `0x7adad8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 606 | `0x7adad8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x7adadb` | **CBRANCH** | `` | `(ram, 0x7ad9fe, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x7adae4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 609 | `0x7adae7` | **CBRANCH** | `` | `(ram, 0x7adbbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x7adaed` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x7adaef` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 612 | `0x7adaef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 613 | `0x7adaef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x7adaf2` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 615 | `0x7adaf2` | **CBRANCH** | `` | `(ram, 0x7adb87, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x7adaf8` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 617 | `0x7adaf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x7adaf8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7adaf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x7adafb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 621 | `0x7adafb` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 622 | `0x7adafb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 623 | `0x7adafb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x7adafe` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 625 | `0x7adafe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x7adafe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x7adb01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 628 | `0x7adb03` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 629 | `0x7adb03` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 630 | `0x7adb03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 631 | `0x7adb03` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x7adb06` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 633 | `0x7adb06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 634 | `0x7adb06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x7adb0c` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 636 | `0x7adb0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 637 | `0x7adb0e` | **CBRANCH** | `` | `(ram, 0x7adb7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x7adb13` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x10, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 639 | `0x7adb13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 640 | `0x7adb15` | **CBRANCH** | `` | `(ram, 0x7adb7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x7adb17` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 642 | `0x7adb17` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 643 | `0x7adb19` | **CBRANCH** | `` | `(ram, 0x7adb7b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x7adb1b` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 645 | `0x7adb1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)