# P-code Listing: `FUN_01015260`

> **Function:** `FUN_01015260` | **Entry:** `0x1015260` | **Total ops:** 345

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00fe3ba0` | `0xfe3ba0` | — | [method.md](../FUN_00fe3ba0_0xfe3ba0/method.md) | No |
| `?` | `0x1751abc2` | — | — | No |
| `?` | `(const, 0x0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |
| bool | bool | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1015260` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1015272` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1015292` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x101529a` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x10152b6` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x10152c8` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x10152cb` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x10152d0, 4)` | Direct copy/assignment of a value |
| 7 | `0x10152cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xfe3ba0, 8)` | Direct function call |
| 8 | `0x10152cb` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x10152cb` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x10152cb` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x10152cb` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x10152cb` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x10152cb` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x10152cb` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x10152cb` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x10152cb` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x10152cb` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x10152cb` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x10152cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x10152cb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x10152cb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x10152cb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x10152cb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x7d00, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x10152cb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x10152cb` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x10152d0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1d0, 4)` | Store value to memory address |
| | | | | | |
| 27 | `0x10152d7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 28 | `0x10152d7` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1c0, 4)` | Bitwise exclusive OR |
| 29 | `0x10152d7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 30 | `0x10152de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x10152e1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x10152e4` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x1000013f, 4), (unique, 0x100000b5, 4)` | Integer addition |
| 33 | `0x10152e4` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 34 | `0x10152e4` | **CAST** | `(unique, 0x1000013f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 35 | `0x10152e4` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x10152e7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x4, 4)` | Store value to memory address |
| 37 | `0x10152e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x10152ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb502cbf7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x10152f4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x217e, 4)` | Store value to memory address |
| 40 | `0x10152f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x10152f4` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000147, 4), (unique, 0x100000bd, 4)` | Integer addition |
| 42 | `0x10152f4` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x1000014f, 4), (unique, 0x100000c1, 4)` | Integer addition |
| 43 | `0x10152f4` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000157, 4), (unique, 0x100000c5, 4)` | Integer addition |
| 44 | `0x10152f4` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x1000015f, 4), (unique, 0x100000c9, 4)` | Integer addition |
| 45 | `0x10152f4` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x10000167, 4), (unique, 0x100000cd, 4)` | Integer addition |
| 46 | `0x10152f4` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 47 | `0x10152f4` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 48 | `0x10152f4` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 49 | `0x10152f4` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 50 | `0x10152f4` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 51 | `0x10152f4` | **CAST** | `(unique, 0x10000147, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 52 | `0x10152f4` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| 53 | `0x10152f4` | **CAST** | `(unique, 0x1000014f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 54 | `0x10152f4` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| 55 | `0x10152f4` | **CAST** | `(unique, 0x10000157, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 56 | `0x10152f4` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| 57 | `0x10152f4` | **CAST** | `(unique, 0x1000015f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 58 | `0x10152f4` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| 59 | `0x10152f4` | **CAST** | `(unique, 0x10000167, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 60 | `0x10152f4` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x10152f9` | **CBRANCH** | `` | `(ram, 0x101530b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x10152fb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 63 | `0x10152fb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xf8826c, 4)` | Integer addition |
| 64 | `0x10152fb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 65 | `0x1015302` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 66 | `0x1015302` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8afc3, 4)` | Integer addition |
| 67 | `0x1015302` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 68 | `0x1015305` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 69 | `0x101530b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 70 | `0x101530b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x101530b` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x1000016f, 4), (unique, 0x100000d1, 4)` | Integer addition |
| 72 | `0x101530b` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (unique, 0x100000d5, 4)` | Integer addition |
| 73 | `0x101530b` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x1000017f, 4), (unique, 0x100000d9, 4)` | Integer addition |
| 74 | `0x101530b` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 75 | `0x101530b` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 76 | `0x101530b` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 77 | `0x101530b` | **CAST** | `(unique, 0x1000016f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 78 | `0x101530b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| 79 | `0x101530b` | **CAST** | `(unique, 0x10000177, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 80 | `0x101530b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| 81 | `0x101530b` | **CAST** | `(unique, 0x1000017f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 82 | `0x101530b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x101530c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x104, 2)` | Store value to memory address |
| 84 | `0x101530c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x101530c` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000187, 4), (unique, 0x100000dd, 4)` | Integer addition |
| 86 | `0x101530c` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x1000018f, 4), (unique, 0x100000e1, 4)` | Integer addition |
| 87 | `0x101530c` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 88 | `0x101530c` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 89 | `0x101530c` | **CAST** | `(unique, 0x10000187, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 90 | `0x101530c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| 91 | `0x101530c` | **CAST** | `(unique, 0x1000018f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 92 | `0x101530c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x101530d` | **LOAD** | `(register, 0x104, 2)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x101530e` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x101530e` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x101530e` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 97 | `0x101530e` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 98 | `0x101530e` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x101530e` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 100 | `0x101530e` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 101 | `0x101530e` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 102 | `0x101530e` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x101530e` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 104 | `0x101530e` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 105 | `0x101530e` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45900, 4), (const, 0x40, 4)` | Bitwise OR |
| 106 | `0x101530e` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 107 | `0x101530e` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x101530e` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 109 | `0x101530e` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 110 | `0x101530e` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (const, 0x4, 4)` | Bitwise OR |
| 111 | `0x101530e` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 112 | `0x101530e` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x101530e` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 114 | `0x101530e` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 115 | `0x101530e` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x101530e` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x101530e` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 118 | `0x101530e` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 119 | `0x101530e` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 120 | `0x101530e` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x101530e` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 122 | `0x101530e` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 123 | `0x101530e` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 124 | `0x101530e` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x101530e` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 126 | `0x101530e` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 127 | `0x101530e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 128 | `0x101530e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x101530e` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000197, 4), (unique, 0x100000e5, 4)` | Integer addition |
| 130 | `0x101530e` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000019f, 4), (unique, 0x100000ed, 4)` | Integer addition |
| 131 | `0x101530e` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 132 | `0x101530e` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 133 | `0x101530e` | **CAST** | `(unique, 0x10000197, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 134 | `0x101530e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| 135 | `0x101530e` | **CAST** | `(unique, 0x1000019f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 136 | `0x101530e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x1015320` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1015325...` | Store value to memory address |
| 138 | `0x1015320` | **CALL** | `` | `(ram, 0x1751abc2, 8)` | Direct function call |
| 139 | `0x1015320` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1015320` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1015320` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1015320` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1015320` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1015320` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1015320` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1015320` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1015320` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1015320` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1015320` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1015320` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1015320` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1015320` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1015320` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1015320` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1015320` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001af, 4), (unique, 0x100000f1, 4)` | Integer addition |
| 156 | `0x1015320` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100000f5, 4)` | Integer addition |
| 157 | `0x1015320` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1015320` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1015320` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1015320` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1015320` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1015320` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 163 | `0x1015320` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 164 | `0x1015320` | **CAST** | `(unique, 0x100001af, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 165 | `0x1015320` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| 166 | `0x1015320` | **CAST** | `(unique, 0x100001b7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 167 | `0x1015320` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x1015321` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 169 | `0x1015321` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 170 | `0x1015321` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 171 | `0x1015321` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 172 | `0x1015321` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 173 | `0x1015321` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 174 | `0x1015321` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x1015321` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 176 | `0x1015321` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x1015321` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 178 | `0x1015321` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x1015321` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 180 | `0x1015321` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x1015321` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 182 | `0x1015321` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 183 | `0x1015321` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 184 | `0x1015321` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 185 | `0x1015321` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 186 | `0x1015321` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x1015321` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 188 | `0x1015321` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x1015321` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 190 | `0x1015321` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x1015321` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 192 | `0x1015321` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x1015321` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 194 | `0x1015321` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x1015322` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x1015323` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 197 | `0x1015323` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x1015324` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001a7, 4), (unique, 0x100000b9, 4)` | Integer addition |
| 199 | `0x1015324` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x104, 2)` | Store value to memory address |
| 200 | `0x1015324` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1015324` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 202 | `0x1015324` | **CAST** | `(unique, 0x100001a7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 203 | `0x1015324` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x1015325` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x1015326` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 206 | `0x1015326` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x1015326` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 208 | `0x1015326` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 209 | `0x1015326` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 210 | `0x1015326` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 211 | `0x1015326` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 212 | `0x1015326` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x1015326` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 214 | `0x1015326` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 215 | `0x1015326` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 216 | `0x1015326` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 217 | `0x1015326` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 218 | `0x1015326` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 219 | `0x1015326` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 220 | `0x1015326` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 221 | `0x1015326` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 222 | `0x1015326` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 223 | `0x1015326` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 224 | `0x1015326` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 225 | `0x1015326` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 226 | `0x1015326` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 227 | `0x1015326` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 228 | `0x1015326` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x1015326` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 230 | `0x1015326` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 231 | `0x1015326` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 232 | `0x1015326` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x1015326` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 234 | `0x1015326` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 235 | `0x1015326` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 236 | `0x1015326` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 237 | `0x1015326` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 238 | `0x1015326` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 239 | `0x1015326` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 240 | `0x1015326` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 241 | `0x1015326` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 242 | `0x1015326` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 243 | `0x1015326` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x1015326` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 245 | `0x1015326` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 246 | `0x1015326` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 247 | `0x1015326` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x1015326` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 249 | `0x1015326` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 250 | `0x1015326` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 251 | `0x1015326` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 252 | `0x1015326` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 253 | `0x1015326` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 254 | `0x1015326` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 255 | `0x1015326` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 256 | `0x1015326` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 257 | `0x1015326` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 258 | `0x1015326` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 259 | `0x1015326` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x101533a` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 261 | `0x101533e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x5980217...` | Store value to memory address |
| 262 | `0x101533e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x101533e` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x1015346` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x39, 4)` | Store value to memory address |
| 265 | `0x1015346` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x101534e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x100001...` | Store value to memory address |
| 267 | `0x101534e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x101534e` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x101534e` | **CAST** | `(unique, 0x100001bf, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x1015352` | **COPY** | `(register, 0x14, 4)` | `(const, 0x10152d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x1015357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 272 | `0x1015357` | **INT_RIGHT** | `(unique, 0xa0700, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 273 | `0x1015357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 274 | `0x1015357` | **INT_LEFT** | `(unique, 0xa0900, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Left bit shift |
| 275 | `0x1015357` | **INT_OR** | `(unique, 0x17200, 4)` | `(unique, 0xa0700, 4), (unique, 0xa0900, 4)` | Bitwise OR |
| 276 | `0x1015357` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 277 | `0x1015357` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1015357` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x101535c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x18, 4)` | Store value to memory address |
| 280 | `0x101535c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x101535c` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x1015360` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 283 | `0x1015360` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x1015360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x1015365` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 286 | `0x1015365` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 287 | `0x1015365` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 288 | `0x1015365` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 289 | `0x1015365` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1015365` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x1015369` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x101536d` | **LOAD** | `(unique, 0x10000133, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 293 | `0x101536d` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 294 | `0x101536d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c3, 4), (unique, 0xa2...` | Store value to memory address |
| 295 | `0x101536d` | **LOAD** | `(unique, 0x10000137, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 296 | `0x101536d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 297 | `0x101536d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x101536d` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000133, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 299 | `0x101536d` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000137, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 300 | `0x101536d` | **CAST** | `(unique, 0x100001c3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x1015372` | **CBRANCH** | `` | `(ram, 0x1015360, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x1015375` | **LOAD** | `(unique, 0x1000013b, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 303 | `0x1015375` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 304 | `0x1015375` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c7, 4), (unique, 0xa1...` | Store value to memory address |
| 305 | `0x1015375` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1015375` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 307 | `0x1015375` | **SUBPIECE** | `(unique, 0xa100, 1)` | `(unique, 0x1000013b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 308 | `0x1015375` | **CAST** | `(unique, 0x100001c7, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x101537d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 310 | `0x101537d` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0xa300, 4), (const, 0x18f, 4)` | Produce signed borrow flag from subtraction |
| 311 | `0x101537d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 312 | `0x101537d` | **INT_SUB** | `(unique, 0x49000, 4)` | `(unique, 0xa300, 4), (const, 0x18f, 4)` | Integer subtraction |
| 313 | `0x101537d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x49000, 4)` | Store value to memory address |
| 314 | `0x101537d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 315 | `0x101537d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001cb, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 316 | `0x101537d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 317 | `0x101537d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 318 | `0x101537d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x101537d` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x101537d` | **CAST** | `(unique, 0x100001cb, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x1015388` | **INT_NOTEQUAL** | `(unique, 0x18a00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer inequality comparison (!=) |
| 322 | `0x1015388` | **CBRANCH** | `` | `(ram, 0x1015392, 1), (unique, 0x10000130, 1)` | Conditional branch based on boolean condition |
| 323 | `0x1015388` | **BOOL_OR** | `(unique, 0x10000130, 1)` | `(register, 0x206, 1), (unique, 0x18a00, 1)` | Boolean OR |
| | | | | | |
| 324 | `0x1015390` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 325 | `0x1015390` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |
| 326 | `0x1015390` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1015390` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1015390` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1015390` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1015390` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1015390` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x101539a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 333 | `0x101539a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 334 | `0x101539a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0x101539a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x101539d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 337 | `0x101539d` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000a5, 4), (unique, 0xa300, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 338 | `0x101539d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100001...` | Store value to memory address |
| 339 | `0x101539d` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0xf6d81c, 4)` | Pointer subtraction or struct field offset access |
| 340 | `0x101539d` | **CAST** | `(unique, 0x100001cf, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x10153a4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 342 | `0x10153a4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xa5ac3, 4)` | Integer addition |
| 343 | `0x10153a4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 344 | `0x10153a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_OR** | Boolean OR |
| **CALLIND** | Indirect (virtual/computed) function call |