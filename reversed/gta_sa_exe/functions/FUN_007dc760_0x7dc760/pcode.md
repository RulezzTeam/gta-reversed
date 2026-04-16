# P-code Listing: `FUN_007dc760`

> **Function:** `FUN_007dc760` | **Entry:** `0x7dc760` | **Total ops:** 250

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007da8c0` | `0x7da8c0` | — | [method.md](../FUN_007da8c0_0x7da8c0/method.md) | No |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc76b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7dc773` | **CBRANCH** | `` | `(ram, 0x7dc82c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7dc779` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(stack, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 3 | `0x7dc779` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x7dc779` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7dc780` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7dc783` | **CBRANCH** | `` | `(ram, 0x7dc78e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7dc785` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(stack, 0x4, 4), (const, 0x1e0, 4)` | Integer addition |
| 8 | `0x7dc785` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x7dc785` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x7dc785` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x7dc785` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7dc78c` | **CBRANCH** | `` | `(ram, 0x7dc7aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7dc78e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x7dc792` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x7dc795` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (register, 0x8, 2)` | Unsigned integer less-than (<) |
| 16 | `0x7dc795` | **CBRANCH** | `` | `(ram, 0x7dc7aa, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7dc79d` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000022b, 4)` | Direct function call |
| 18 | `0x7dc79d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7dc79d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7dc79d` | **PTRSUB** | `(unique, 0x1000022b, 4)` | `(const, 0x0, 4), (const, 0x8e0040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x7dc7a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x7dc7aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x7dc7ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x7dc7b7` | **CALL** | `` | `(ram, 0x7da8c0, 8), (unique, 0x7600, 4), (const, 0x1, 4)` | Direct function call |
| 25 | `0x7dc7b7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7dc7b7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7dc7b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x17000, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x7dc7bc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x7dc7c4` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 30 | `0x7dc7c4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7dc7c4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7dc7c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x7dc7d1` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x10000213,...` | Direct function call |
| 34 | `0x7dc7d1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7dc7d1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7dc7d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7dc7d1` | **PTRSUB** | `(unique, 0x10000213, 4)` | `(const, 0x0, 4), (const, 0x883104, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x7dc7d7` | **CALL** | `` | `(ram, 0x7d2e10, 8), (stack, 0x4, 4)` | Direct function call |
| 39 | `0x7dc7d7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7dc7d7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7dc7d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x7dc7e4` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x10000217,...` | Direct function call |
| 43 | `0x7dc7e4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7dc7e4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7dc7e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7dc7e4` | **PTRSUB** | `(unique, 0x10000217, 4)` | `(const, 0x0, 4), (const, 0x883104, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x7dc7e9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x7dc7f1` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 49 | `0x7dc7f1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7dc7f1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7dc7f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x7dc7f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x7dc7fe` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 54 | `0x7dc7fe` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7dc7fe` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7dc7fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x7dc803` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 58 | `0x7dc803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x7dc803` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7dc80c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x7dc812` | **CALL** | `` | `(ram, 0x7da8c0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 62 | `0x7dc812` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7dc812` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7dc812` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x7dc817` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x7dc81f` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 67 | `0x7dc81f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7dc81f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7dc81f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x7dc82b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 71 | `0x7dc82c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000112, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x7dc82c` | **INT_AND** | `(unique, 0x10000112, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x7dc830` | **CBRANCH** | `` | `(ram, 0x7dc904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7dc83d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7dc83d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002a1, 4)` | Load value from memory address |
| 76 | `0x7dc83d` | **CAST** | `(unique, 0x100002a1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7dc843` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 78 | `0x7dc849` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7dc849` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002a5, 4)` | Load value from memory address |
| 80 | `0x7dc849` | **CAST** | `(unique, 0x100002a5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7dc850` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000267, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x7dc850` | **INT_RIGHT** | `(unique, 0x10000267, 2)` | `(unique, 0x100002a9, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x7dc850` | **CAST** | `(unique, 0x100002a9, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7dc856` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 85 | `0x7dc85c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7dc85c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002ab, 4)` | Load value from memory address |
| 87 | `0x7dc85c` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7dc863` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000269, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 89 | `0x7dc863` | **INT_RIGHT** | `(unique, 0x10000269, 2)` | `(unique, 0x100002af, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x7dc863` | **CAST** | `(unique, 0x100002af, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7dc869` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x7dc86d` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 93 | `0x7dc878` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000026b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x7dc878` | **INT_RIGHT** | `(unique, 0x1000026b, 2)` | `(unique, 0x100002b1, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x7dc878` | **CAST** | `(unique, 0x100002b1, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7dc884` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x6000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x7dc888` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 98 | `0x7dc888` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7dc888` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7dc888` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x8, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7dc888` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(register, 0x0, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7dc888` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(register, 0x8, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7dc888` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(register, 0x0, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7dc888` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(register, 0x4, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7dc888` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(register, 0x0, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x7dc895` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x1000021b,...` | Direct function call |
| 107 | `0x7dc895` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7dc895` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7dc895` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7dc895` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7dc895` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7dc895` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7dc895` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7dc895` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7dc895` | **PTRSUB** | `(unique, 0x1000021b, 4)` | `(const, 0x0, 4), (const, 0x883104, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x7dc89b` | **CALL** | `` | `(ram, 0x7d2e10, 8), (stack, 0x4, 4)` | Direct function call |
| 117 | `0x7dc89b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7dc89b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7dc89b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7dc89b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7dc89b` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7dc89b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7dc89b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7dc89b` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x7dc8a8` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x1000021f,...` | Direct function call |
| 126 | `0x7dc8a8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7dc8a8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7dc8a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7dc8a8` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7dc8a8` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7dc8a8` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7dc8a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7dc8a8` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7dc8a8` | **PTRSUB** | `(unique, 0x1000021f, 4)` | `(const, 0x0, 4), (const, 0x883104, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x7dc8ad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x7dc8b5` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 137 | `0x7dc8b5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7dc8b5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7dc8b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7dc8b5` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7dc8b5` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7dc8b5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7dc8b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7dc8b5` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x7dc8ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x7dc8c2` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 147 | `0x7dc8c2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7dc8c2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7dc8c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7dc8c2` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7dc8c2` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7dc8c2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7dc8c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7dc8c2` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x7dc8c7` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 156 | `0x7dc8c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x7dc8c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7dc8d7` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000026d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 159 | `0x7dc8d7` | **INT_RIGHT** | `(unique, 0x1000026d, 4)` | `(unique, 0x100002b7, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 160 | `0x7dc8d7` | **CAST** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7dc8dd` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 162 | `0x7dc8e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x7dc8ef` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000271, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 164 | `0x7dc8ef` | **PIECE** | `(stack, 0x8, 2)` | `(register, 0x4, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 165 | `0x7dc8ef` | **INT_RIGHT** | `(unique, 0x10000271, 4)` | `(unique, 0x100002bb, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x7dc8ef` | **CAST** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7dc8f3` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000275, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 168 | `0x7dc8f3` | **PIECE** | `(stack, 0x8, 3)` | `(register, 0x8, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 169 | `0x7dc8f3` | **PIECE** | `(unique, 0x100002c3, 4)` | `(register, 0x0, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| 170 | `0x7dc8f3` | **INT_RIGHT** | `(unique, 0x10000275, 4)` | `(unique, 0x100002bf, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x7dc8f3` | **CAST** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 172 | `0x7dc8f3` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7dc8f7` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 174 | `0x7dc8f7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7dc8f7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7dc8f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7dc8f7` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7dc8f7` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7dc8f7` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7dc8f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7dc8f7` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x7dc903` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 183 | `0x7dc90b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7dc90b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000287, 4)` | Load value from memory address |
| 185 | `0x7dc90b` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7dc911` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 187 | `0x7dc91f` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x7dc923` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x7dc92c` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000279, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 190 | `0x7dc92c` | **INT_RIGHT** | `(unique, 0x10000279, 2)` | `(unique, 0x1000028b, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 191 | `0x7dc92c` | **CAST** | `(unique, 0x1000028b, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x7dc930` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 193 | `0x7dc930` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7dc930` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7dc930` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x8, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7dc930` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(register, 0x0, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x7dc93d` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x10000223,...` | Direct function call |
| 198 | `0x7dc93d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7dc93d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7dc93d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7dc93d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7dc93d` | **PTRSUB** | `(unique, 0x10000223, 4)` | `(const, 0x0, 4), (const, 0x883104, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x7dc943` | **CALL** | `` | `(ram, 0x7d2e10, 8), (stack, 0x4, 4)` | Direct function call |
| 204 | `0x7dc943` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7dc943` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7dc943` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7dc943` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x7dc950` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x10000227,...` | Direct function call |
| 209 | `0x7dc950` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7dc950` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7dc950` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7dc950` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7dc950` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(const, 0x0, 4), (const, 0x883104, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x7dc955` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x7dc95d` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 216 | `0x7dc95d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7dc95d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7dc95d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7dc95d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x7dc962` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x7dc96a` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 222 | `0x7dc96a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7dc96a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7dc96a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7dc96a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x7dc96f` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 227 | `0x7dc96f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x7dc96f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7dc982` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000027b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 230 | `0x7dc982` | **INT_RIGHT** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000291, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 231 | `0x7dc982` | **CAST** | `(unique, 0x10000291, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x7dc986` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000027f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 233 | `0x7dc986` | **PIECE** | `(stack, 0x8, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 234 | `0x7dc986` | **INT_RIGHT** | `(unique, 0x1000027f, 4)` | `(unique, 0x10000295, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 235 | `0x7dc986` | **CAST** | `(unique, 0x10000295, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7dc98c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x7dc997` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000283, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 238 | `0x7dc997` | **PIECE** | `(stack, 0x8, 3)` | `(register, 0x4, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 239 | `0x7dc997` | **INT_RIGHT** | `(unique, 0x10000283, 4)` | `(unique, 0x10000299, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x7dc997` | **CAST** | `(unique, 0x10000299, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x7dc99b` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 242 | `0x7dc99b` | **PIECE** | `(unique, 0x1000029d, 4)` | `(register, 0x0, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| 243 | `0x7dc99b` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x7dc99f` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 245 | `0x7dc99f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7dc99f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7dc99f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7dc99f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x7dc9ab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |