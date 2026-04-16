# P-code Listing: `FUN_0040bbb0`

> **Function:** `FUN_0040bbb0` | **Entry:** `0x40bbb0` | **Total ops:** 201

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040baa0` | `0x40baa0` | — | [method.md](../FUN_0040baa0_0x40baa0/method.md) | No |
| `FUN_004084b5` | `0x4084b5` | — | [method.md](../FUN_004084b5_0x4084b5/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| uint | uint | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40bbb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x40bbbb` | **CBRANCH** | `` | `(ram, 0x40bcbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x40bbc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x40bbc2` | **CBRANCH** | `` | `(ram, 0x40bc67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x40bbc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x40bbc9` | **CBRANCH** | `` | `(ram, 0x40bd8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x40bbc9` | **COPY** | `(unique, 0x10000115, 4)` | `(ram, 0x8e4c04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x40bbd1` | **CALL** | `` | `(ram, 0x40baa0, 8), (const, 0x8, 4)` | Direct function call |
| 8 | `0x40bbd1` | **INDIRECT** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x40bbd1` | **INDIRECT** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x40bbd1` | **INDIRECT** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x40bbd1` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x40bbd1` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x40bbd1` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x40bbd1` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x40bbd6` | **CALL** | `` | `(ram, 0x4084b5, 8)` | Direct function call |
| 16 | `0x40bbd6` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x40bbd6` | **INDIRECT** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x40bbd6` | **COPY** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4)` | Direct copy/assignment of a value |
| 19 | `0x40bbd6` | **INDIRECT** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x40bbd6` | **COPY** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4)` | Direct copy/assignment of a value |
| 21 | `0x40bbd6` | **INDIRECT** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x40bbd6` | **COPY** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4)` | Direct copy/assignment of a value |
| 23 | `0x40bbd6` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x40bbd6` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 25 | `0x40bbd6` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x40bbd6` | **COPY** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4)` | Direct copy/assignment of a value |
| 27 | `0x40bbd6` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x40bbd6` | **COPY** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4)` | Direct copy/assignment of a value |
| 29 | `0x40bbd6` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x40bbd6` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x40bc6d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x8d269c, 4), (const, 0x2, 4)` | Integer multiplication |
| 32 | `0x40bc6d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 33 | `0x40bc6d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000139, 4)` | Load value from memory address |
| 34 | `0x40bc6d` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x40bc6d` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x40bc6d` | **CAST** | `(unique, 0x10000139, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x40bc75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 38 | `0x40bc75` | **INDIRECT** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x40bc75` | **INDIRECT** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x40bc75` | **INDIRECT** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x40bc75` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x40bc75` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x40bc75` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x40bc75` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x40bc7b` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 46 | `0x40bc82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 47 | `0x40bc82` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0x8d269c, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x40bc82` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d9, 4), (ram, 0xc0fcbc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x40bc89` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x40bc8e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 51 | `0x40bc90` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 52 | `0x40bc90` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 53 | `0x40bc90` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000013d, 4)` | Load value from memory address |
| 54 | `0x40bc90` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 55 | `0x40bc90` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x40bc90` | **CAST** | `(unique, 0x1000013d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x40bc98` | **CALL** | `` | `(ram, 0x40baa0, 8), (const, 0x1, 4)` | Direct function call |
| 58 | `0x40bc98` | **INDIRECT** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x40bc98` | **INDIRECT** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x40bc98` | **INDIRECT** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x40bc98` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x40bc98` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x40bc98` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x40bc98` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x40bca0` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x18, 4), (const, 0x8, 4)` | Direct function call |
| 66 | `0x40bca0` | **INDIRECT** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x40bca0` | **INDIRECT** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x40bca0` | **INDIRECT** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x40bca0` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x40bca0` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x40bca0` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x40bca0` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x40bcae` | **COPY** | `(ram, 0x8e4c00, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x40bcb4` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 75 | `0x40bcb6` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x40bcbd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 77 | `0x40bcbd` | **COPY** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4)` | Direct copy/assignment of a value |
| 78 | `0x40bcbd` | **COPY** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4)` | Direct copy/assignment of a value |
| 79 | `0x40bcbd` | **COPY** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4)` | Direct copy/assignment of a value |
| 80 | `0x40bcbd` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 81 | `0x40bcbd` | **COPY** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4)` | Direct copy/assignment of a value |
| 82 | `0x40bcbd` | **COPY** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4)` | Direct copy/assignment of a value |
| 83 | `0x40bcbd` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x40bcc4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x8d26b4, 4), (const, 0x2, 4)` | Integer multiplication |
| 85 | `0x40bcc4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 86 | `0x40bcc4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000011d, 4)` | Load value from memory address |
| 87 | `0x40bcc4` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 88 | `0x40bcc4` | **PTRSUB** | `(unique, 0x100000e9, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x40bcc4` | **CAST** | `(unique, 0x1000011d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x40bccc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 91 | `0x40bccc` | **INDIRECT** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x40bccc` | **INDIRECT** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x40bccc` | **INDIRECT** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x40bccc` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x40bccc` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x40bccc` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x40bccc` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x40bcd2` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 99 | `0x40bcd6` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 100 | `0x40bcd6` | **INDIRECT** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x40bcd6` | **INDIRECT** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x40bcd6` | **INDIRECT** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x40bcd6` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x40bcd6` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x40bcd6` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x40bcd6` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x40bcf4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 108 | `0x40bcf4` | **INDIRECT** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x40bcf4` | **INDIRECT** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x40bcf4` | **INDIRECT** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x40bcf4` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x40bcf4` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x40bcf4` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x40bcf4` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x40bcfd` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 116 | `0x40bd05` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x8d26c0, 4), (const, 0x2, 4)` | Integer multiplication |
| 117 | `0x40bd05` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ed, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 118 | `0x40bd05` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000121, 4)` | Load value from memory address |
| 119 | `0x40bd05` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x40bd05` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x40bd05` | **CAST** | `(unique, 0x10000121, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x40bd0d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 123 | `0x40bd0d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000125, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 124 | `0x40bd0d` | **CAST** | `(unique, 0x10000125, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x40bd15` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 126 | `0x40bd18` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 127 | `0x40bd19` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x40bd1b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 129 | `0x40bd1e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000129, 4), (unique, 0x1000012d, 4)` | Signed integer less-than (<) |
| 130 | `0x40bd1e` | **CBRANCH** | `` | `(ram, 0x40bd22, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 131 | `0x40bd1e` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x40bd1e` | **CAST** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 133 | `0x40bd1e` | **CAST** | `(unique, 0x1000012d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x40bd20` | **COPY** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x40bd22` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x40bd28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 137 | `0x40bd28` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0x8d26b4, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x40bd28` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000dd, 4), (ram, 0xc0fcbc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x40bd2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 140 | `0x40bd2f` | **PTRSUB** | `(unique, 0x100000e1, 4)` | `(const, 0x0, 4), (const, 0x8d26c0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x40bd2f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e1, 4), (ram, 0xc0fcbc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x40bd36` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 143 | `0x40bd39` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 144 | `0x40bd3c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 145 | `0x40bd3e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 146 | `0x40bd3e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 147 | `0x40bd3e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000131, 4)` | Load value from memory address |
| 148 | `0x40bd3e` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 149 | `0x40bd3e` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x40bd3e` | **CAST** | `(unique, 0x10000131, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x40bd46` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 152 | `0x40bd48` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 153 | `0x40bd48` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 154 | `0x40bd48` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000135, 4)` | Load value from memory address |
| 155 | `0x40bd48` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 156 | `0x40bd48` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x40bd48` | **CAST** | `(unique, 0x10000135, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x40bd52` | **CALL** | `` | `(ram, 0x40baa0, 8), (const, 0x2, 4)` | Direct function call |
| 159 | `0x40bd52` | **INDIRECT** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x40bd52` | **INDIRECT** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x40bd52` | **INDIRECT** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x40bd52` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x40bd52` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x40bd52` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x40bd52` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x40bd5a` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x18, 4), (const, 0x8, 4)` | Direct function call |
| 167 | `0x40bd5a` | **INDIRECT** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x40bd5a` | **INDIRECT** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x40bd5a` | **INDIRECT** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x40bd5a` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x40bd5a` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x40bd5a` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x40bd5a` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x40bd67` | **INT_ADD** | `(register, 0xc, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 175 | `0x40bd75` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x1c, 4), (const, 0x8, 4)` | Direct function call |
| 176 | `0x40bd75` | **INDIRECT** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x40bd75` | **INDIRECT** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x40bd75` | **INDIRECT** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x40bd75` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(register, 0xc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x40bd75` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(unique, 0x10000111, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x40bd75` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x40bd75` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x40bd75` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x40bd82` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 185 | `0x40bd89` | **COPY** | `(unique, 0x10000119, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x40bd8e` | **MULTIEQUAL** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4), (ram, 0x8d269c, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x40bd8e` | **MULTIEQUAL** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4), (ram, 0x8d26b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x40bd8e` | **MULTIEQUAL** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4), (ram, 0x8d26c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x40bd8e` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x40bd8e` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x40bd8e` | **MULTIEQUAL** | `(ram, 0x8e4c04, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000119, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x40bd8e` | **MULTIEQUAL** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (ram, 0xc0fcbc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x40bd92` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 194 | `0x40bd92` | **COPY** | `(ram, 0x8d269c, 4)` | `(ram, 0x8d269c, 4)` | Direct copy/assignment of a value |
| 195 | `0x40bd92` | **COPY** | `(ram, 0x8d26b4, 4)` | `(ram, 0x8d26b4, 4)` | Direct copy/assignment of a value |
| 196 | `0x40bd92` | **COPY** | `(ram, 0x8d26c0, 4)` | `(ram, 0x8d26c0, 4)` | Direct copy/assignment of a value |
| 197 | `0x40bd92` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 198 | `0x40bd92` | **COPY** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4)` | Direct copy/assignment of a value |
| 199 | `0x40bd92` | **COPY** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4)` | Direct copy/assignment of a value |
| 200 | `0x40bd92` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |