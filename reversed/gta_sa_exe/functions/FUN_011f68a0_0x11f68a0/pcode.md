# P-code Listing: `FUN_011f68a0`

> **Function:** `FUN_011f68a0` | **Entry:** `0x11f68a0` | **Total ops:** 524

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3c0e0` | `0xe3c0e0` | — | [method.md](../FUN_00e3c0e0_0xe3c0e0/method.md) | No |
| `FUN_011da800` | `0x11da800` | — | [method.md](../FUN_011da800_0x11da800/method.md) | No |
| `?` | `0x176fc24c` | — | — | No |
| `?` | `0x176fc264` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| byte | byte | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| int | int | — |
| void * | void | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11f68aa` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12d4d76, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x11f68b5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11f68b8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11f68cc` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x11f68d9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11f68e0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x11f68ee` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x11f68f3, 4)` | Direct copy/assignment of a value |
| 7 | `0x11f68ee` | **CALL** | `` | `(ram, 0xe3c0e0, 8)` | Direct function call |
| 8 | `0x11f68ee` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11f68ee` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11f68ee` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11f68ee` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11f68ee` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11f68ee` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11f68ee` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11f68ee` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11f68ee` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11f68ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000113, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11f68ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11f68ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11f68ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11f68ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11f68ee` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11f68ee` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11f68ee` | **COPY** | `(unique, 0x10000113, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x11f68f3` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x11f68f3` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 27 | `0x11f6906` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x11f690e` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x11f6927` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x11f692c, 4)` | Direct copy/assignment of a value |
| 30 | `0x11f6927` | **CALL** | `(unique, 0x10000117, 4)` | `(ram, 0x11da800, 8)` | Direct function call |
| 31 | `0x11f6927` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11f6927` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x11f6927` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x11f6927` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11f6927` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11f6927` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11f6927` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11f6927` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x11f6927` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11f6927` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11f6927` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11f6927` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x11f6927` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x11f6927` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x11f6927` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x11f6927` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x11f6927` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x7d00, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x11f6927` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11f6927` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x11f6927` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x11f6931` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x11f6938` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x11f6940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 54 | `0x11f6940` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x11f6947` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x11f694f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 57 | `0x11f694f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x11f6956` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x11f6959` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x11f6965` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x11f696f` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000011b, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 62 | `0x11f696f` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x10000123, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 63 | `0x11f696f` | **CAST** | `(unique, 0x1000011b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 64 | `0x11f696f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| 65 | `0x11f696f` | **CAST** | `(unique, 0x10000123, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 66 | `0x11f696f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x11f6972` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 68 | `0x11f6972` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11f6972` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x11f6972` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11f6972` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x11f6972` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11f6972` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x11f6972` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x11f6978` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x11f697b` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x11f697c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x3745, 4)` | Store value to memory address |
| 78 | `0x11f697c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x11f697c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x11f697c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x11f697c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x11f697c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x11f697c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x11f697c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x11f697c` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x1000012b, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 86 | `0x11f697c` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x10000133, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 87 | `0x11f697c` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x1000013b, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 88 | `0x11f697c` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x10000143, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 89 | `0x11f697c` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000014b, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 90 | `0x11f697c` | **CAST** | `(unique, 0x1000012b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 91 | `0x11f697c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| 92 | `0x11f697c` | **CAST** | `(unique, 0x10000133, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 93 | `0x11f697c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| 94 | `0x11f697c` | **CAST** | `(unique, 0x1000013b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 95 | `0x11f697c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| 96 | `0x11f697c` | **CAST** | `(unique, 0x10000143, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 97 | `0x11f697c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| 98 | `0x11f697c` | **CAST** | `(unique, 0x1000014b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 99 | `0x11f697c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x11f6981` | **CBRANCH** | `` | `(ram, 0x11f6995, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x11f6983` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 102 | `0x11f6983` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x117de3c, 4)` | Integer addition |
| 103 | `0x11f6983` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 104 | `0x11f698a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 105 | `0x11f698a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x754c3, 4)` | Integer addition |
| 106 | `0x11f698a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 107 | `0x11f698d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 108 | `0x11f698d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x11f6995` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x6, 4)` | Store value to memory address |
| 110 | `0x11f6995` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x11f6995` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x11f6995` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x11f6995` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x11f6995` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x11f6995` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x11f6995` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x11f6995` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 118 | `0x11f6995` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000015b, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 119 | `0x11f6995` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x10000163, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 120 | `0x11f6995` | **CAST** | `(unique, 0x10000153, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 121 | `0x11f6995` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| 122 | `0x11f6995` | **CAST** | `(unique, 0x1000015b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 123 | `0x11f6995` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| 124 | `0x11f6995` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 125 | `0x11f6995` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x11f6996` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x104, 2)` | Store value to memory address |
| 127 | `0x11f6996` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x11f6996` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x11f6996` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x11f6996` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x11f6996` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x11f6996` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x11f6996` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x11f6996` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000016b, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 135 | `0x11f6996` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x10000173, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 136 | `0x11f6996` | **CAST** | `(unique, 0x1000016b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 137 | `0x11f6996` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| 138 | `0x11f6996` | **CAST** | `(unique, 0x10000173, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 139 | `0x11f6996` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x11f6997` | **LOAD** | `(register, 0x104, 2)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 141 | `0x11f6998` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 142 | `0x11f6998` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x11f6998` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 144 | `0x11f6998` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 145 | `0x11f6998` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x11f6998` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 147 | `0x11f6998` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 148 | `0x11f6998` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 149 | `0x11f6998` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x11f6998` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 151 | `0x11f6998` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 152 | `0x11f6998` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45900, 4), (const, 0x40, 4)` | Bitwise OR |
| 153 | `0x11f6998` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 154 | `0x11f6998` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x11f6998` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 156 | `0x11f6998` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 157 | `0x11f6998` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (const, 0x4, 4)` | Bitwise OR |
| 158 | `0x11f6998` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 159 | `0x11f6998` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x11f6998` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 161 | `0x11f6998` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 162 | `0x11f6998` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 163 | `0x11f6998` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x11f6998` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 165 | `0x11f6998` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 166 | `0x11f6998` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 167 | `0x11f6998` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x11f6998` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 169 | `0x11f6998` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 170 | `0x11f6998` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 171 | `0x11f6998` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x11f6998` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 173 | `0x11f6998` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 174 | `0x11f6998` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 175 | `0x11f6998` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x11f6998` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x11f6998` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x11f6998` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x11f6998` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x11f6998` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x11f6998` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x11f6998` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000017b, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 183 | `0x11f6998` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x10000183, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 184 | `0x11f6998` | **CAST** | `(unique, 0x1000017b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 185 | `0x11f6998` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| 186 | `0x11f6998` | **CAST** | `(unique, 0x10000183, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 187 | `0x11f6998` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x11f69aa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x11f69af...` | Store value to memory address |
| 189 | `0x11f69aa` | **CALL** | `` | `(ram, 0x176fc24c, 8)` | Direct function call |
| 190 | `0x11f69aa` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x11f69aa` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x11f69aa` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x11f69aa` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x11f69aa` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x11f69aa` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x11f69aa` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x11f69aa` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x11f69aa` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x11f69aa` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x11f69aa` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x11f69aa` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x11f69aa` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x11f69aa` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x11f69aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x11f69aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x11f69aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x11f69aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x11f69aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x11f69aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x11f69aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x11f69aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x11f69aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x11f69aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x11f69aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x11f69aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x11f69aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x11f69aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x11f69aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x11f69aa` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 220 | `0x11f69aa` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x1000019b, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 221 | `0x11f69aa` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x11f69aa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x11f69aa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x11f69aa` | **CAST** | `(unique, 0x10000193, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 225 | `0x11f69aa` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| 226 | `0x11f69aa` | **CAST** | `(unique, 0x1000019b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 227 | `0x11f69aa` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x11f69ab` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 229 | `0x11f69ab` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 230 | `0x11f69ab` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 231 | `0x11f69ab` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 232 | `0x11f69ab` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 233 | `0x11f69ab` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 234 | `0x11f69ab` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 235 | `0x11f69ab` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 236 | `0x11f69ab` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x11f69ab` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 238 | `0x11f69ab` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 239 | `0x11f69ab` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 240 | `0x11f69ab` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x11f69ab` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 242 | `0x11f69ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 243 | `0x11f69ab` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 244 | `0x11f69ab` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 245 | `0x11f69ab` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 246 | `0x11f69ab` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x11f69ab` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 248 | `0x11f69ab` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 249 | `0x11f69ab` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 250 | `0x11f69ab` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 251 | `0x11f69ab` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 252 | `0x11f69ab` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 253 | `0x11f69ab` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 254 | `0x11f69ab` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x11f69ac` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x11f69ad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 257 | `0x11f69ad` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x11f69ad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x11f69ad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x11f69ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x11f69ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x11f69ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x11f69ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x11f69ae` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 265 | `0x11f69ae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x104, 2)` | Store value to memory address |
| 266 | `0x11f69ae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x11f69ae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x11f69ae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x11f69ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x11f69ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x11f69ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x11f69ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x11f69ae` | **CAST** | `(unique, 0x1000018b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 274 | `0x11f69ae` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x11f69af` | **LOAD** | `(unique, 0x10000107, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 276 | `0x11f69af` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 277 | `0x11f69af` | **SUBPIECE** | `(register, 0x104, 2)` | `(unique, 0x10000107, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 278 | `0x11f69b0` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 279 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 280 | `0x11f69b0` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 281 | `0x11f69b0` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 282 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x11f69b0` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 284 | `0x11f69b0` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 285 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 286 | `0x11f69b0` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 287 | `0x11f69b0` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 288 | `0x11f69b0` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 289 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 290 | `0x11f69b0` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 291 | `0x11f69b0` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 292 | `0x11f69b0` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 293 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x11f69b0` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 295 | `0x11f69b0` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 296 | `0x11f69b0` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 297 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 298 | `0x11f69b0` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 299 | `0x11f69b0` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 300 | `0x11f69b0` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 301 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 302 | `0x11f69b0` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 303 | `0x11f69b0` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 304 | `0x11f69b0` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 305 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 306 | `0x11f69b0` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 307 | `0x11f69b0` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 308 | `0x11f69b0` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 309 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 310 | `0x11f69b0` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 311 | `0x11f69b0` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 312 | `0x11f69b0` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 313 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 314 | `0x11f69b0` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 315 | `0x11f69b0` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 316 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 317 | `0x11f69b0` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 318 | `0x11f69b0` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 319 | `0x11f69b0` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 320 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 321 | `0x11f69b0` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 322 | `0x11f69b0` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 323 | `0x11f69b0` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 324 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 325 | `0x11f69b0` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 326 | `0x11f69b0` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 327 | `0x11f69b0` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 328 | `0x11f69b0` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 329 | `0x11f69b0` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 330 | `0x11f69b0` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 331 | `0x11f69b0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 332 | `0x11f69b0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x11f69b0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x11f69b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x11f69b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x11f69b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x11f69b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x11f69b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x11f69c2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x11f69c7...` | Store value to memory address |
| 340 | `0x11f69c2` | **CALL** | `` | `(ram, 0x176fc264, 8)` | Direct function call |
| 341 | `0x11f69c2` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x11f69c2` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x11f69c2` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x11f69c2` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x11f69c2` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x11f69c2` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x11f69c2` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x11f69c2` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x11f69c2` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x11f69c2` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x11f69c2` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x11f69c2` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x11f69c2` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x11f69c2` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x11f69c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x11f69c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x11f69c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x11f69c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x11f69c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x11f69c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x11f69c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x11f69c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x11f69c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x11f69c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x11f69c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x11f69c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x11f69c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x11f69c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x11f69c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x11f69c2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x11f69c2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x11f69c2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x11f69c2` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 374 | `0x11f69c2` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x11f69c3` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 376 | `0x11f69c3` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 377 | `0x11f69c3` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 378 | `0x11f69c3` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 379 | `0x11f69c3` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 380 | `0x11f69c3` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 381 | `0x11f69c3` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 382 | `0x11f69c3` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 383 | `0x11f69c3` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 384 | `0x11f69c3` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 385 | `0x11f69c3` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 386 | `0x11f69c3` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 387 | `0x11f69c3` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 388 | `0x11f69c3` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 389 | `0x11f69c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 390 | `0x11f69c3` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 391 | `0x11f69c3` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 392 | `0x11f69c3` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 393 | `0x11f69c3` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 394 | `0x11f69c3` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 395 | `0x11f69c3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 396 | `0x11f69c3` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 397 | `0x11f69c3` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 398 | `0x11f69c3` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 399 | `0x11f69c3` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 400 | `0x11f69c3` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 401 | `0x11f69c3` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x11f69c4` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 403 | `0x11f69c5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 404 | `0x11f69c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x11f69c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x11f69c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x11f69c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x11f69c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x11f69c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x11f69c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x11f69c5` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x11f69c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a3, 4), (register, 0x...` | Store value to memory address |
| 413 | `0x11f69c6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x11f69c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x11f69c6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x11f69c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x11f69c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x11f69c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x11f69c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x11f69c6` | **CAST** | `(unique, 0x100001a3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x11f69c7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x11f69c8` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 423 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 424 | `0x11f69c8` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 425 | `0x11f69c8` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 426 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 427 | `0x11f69c8` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 428 | `0x11f69c8` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 429 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 430 | `0x11f69c8` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 431 | `0x11f69c8` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 432 | `0x11f69c8` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 433 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 434 | `0x11f69c8` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 435 | `0x11f69c8` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 436 | `0x11f69c8` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 437 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 438 | `0x11f69c8` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 439 | `0x11f69c8` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 440 | `0x11f69c8` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 441 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 442 | `0x11f69c8` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 443 | `0x11f69c8` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 444 | `0x11f69c8` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 445 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 446 | `0x11f69c8` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 447 | `0x11f69c8` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 448 | `0x11f69c8` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 449 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 450 | `0x11f69c8` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 451 | `0x11f69c8` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 452 | `0x11f69c8` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 453 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 454 | `0x11f69c8` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 455 | `0x11f69c8` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 456 | `0x11f69c8` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 457 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 458 | `0x11f69c8` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 459 | `0x11f69c8` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 460 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 461 | `0x11f69c8` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 462 | `0x11f69c8` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 463 | `0x11f69c8` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 464 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 465 | `0x11f69c8` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 466 | `0x11f69c8` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 467 | `0x11f69c8` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 468 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 469 | `0x11f69c8` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 470 | `0x11f69c8` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 471 | `0x11f69c8` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 472 | `0x11f69c8` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 473 | `0x11f69c8` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 474 | `0x11f69c8` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 475 | `0x11f69c8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 476 | `0x11f69dc` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 477 | `0x11f69dc` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 478 | `0x11f69dc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 479 | `0x11f69dc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 480 | `0x11f69dc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 481 | `0x11f69dc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x11f69e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xf0ab533...` | Store value to memory address |
| 483 | `0x11f69e0` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x11f69e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x20078, 4)` | Store value to memory address |
| | | | | | |
| 485 | `0x11f69f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 486 | `0x11f69f0` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x11f69f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x18, 4)` | Store value to memory address |
| 488 | `0x11f69f9` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x11f69fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x11f6964...` | Store value to memory address |
| 490 | `0x11f69fd` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x11f6a01` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x11f6a04` | **LOAD** | `(unique, 0x100001a7, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 493 | `0x11f6a04` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x11f6a04` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 495 | `0x11f6a04` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x11f6a08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 497 | `0x11f6a0c` | **INT_XOR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 498 | `0x11f6a0e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 499 | `0x11f6a0e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 500 | `0x11f6a0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 501 | `0x11f6a0e` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 502 | `0x11f6a13` | **LOAD** | `(unique, 0x1000010b, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 503 | `0x11f6a13` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 504 | `0x11f6a13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ab, 4), (unique, 0xa2...` | Store value to memory address |
| 505 | `0x11f6a13` | **LOAD** | `(unique, 0x1000010f, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 506 | `0x11f6a13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 507 | `0x11f6a13` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x1000010b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 508 | `0x11f6a13` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x1000010f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 509 | `0x11f6a13` | **CAST** | `(unique, 0x100001ab, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x11f6a18` | **CBRANCH** | `` | `(ram, 0x11f6a03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x11f6a21` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001af, 4), (const, 0xfb2, 4)` | Signed integer less-than (<) |
| 512 | `0x11f6a21` | **CBRANCH** | `` | `(ram, 0x11f6a26, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 513 | `0x11f6a21` | **CAST** | `(unique, 0x100001af, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x11f6a24` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 515 | `0x11f6a24` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x11f6a32` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 517 | `0x11f6a32` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x11b26d8, 4)` | Integer addition |
| 518 | `0x11f6a32` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 519 | `0x11f6a39` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 520 | `0x11f6a39` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40cc3, 4)` | Integer addition |
| 521 | `0x11f6a39` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 522 | `0x11f6a3c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 523 | `0x11f6a3c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SLESS** | Signed integer less-than (<) |