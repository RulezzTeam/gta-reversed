# P-code Listing: `FUN_0057c660`

> **Function:** `FUN_0057c660` | **Entry:** `0x57c660` | **Total ops:** 261

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538860` | `0x538860` | — | [method.md](../FUN_00538860_0x538860/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538970` | `0x538970` | — | [method.md](../FUN_00538970_0x538970/method.md) | No |
| `FUN_0052d200` | `0x52d200` | — | [method.md](../FUN_0052d200_0x52d200/method.md) | No |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `FUN_007f2c60` | `0x7f2c60` | — | [method.md](../FUN_007f2c60_0x7f2c60/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| FILE * | FILE | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57c667` | **CALL** | `` | `(ram, 0x538860, 8)` | Direct function call |
| 1 | `0x57c667` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x57c667` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x57c676` | **CALL** | `(unique, 0x100003b1, 4)` | `(ram, 0x538900, 8), (unique, 0x10000389, 4), (unique, 0x1...` | Direct function call |
| 4 | `0x57c676` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x57c676` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x57c676` | **COPY** | `(unique, 0x10000389, 4)` | `(const, 0x865674, 4)` | Direct copy/assignment of a value |
| 7 | `0x57c676` | **PTRSUB** | `(unique, 0x1000038d, 4)` | `(const, 0x0, 4), (const, 0x865680, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x57c676` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x57c680` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x57c682` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x57c687` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x1d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x57c68c` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x5f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x57c691` | **CBRANCH** | `` | `(ram, 0x57c8d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x57c69f` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x100003...` | Direct function call |
| 15 | `0x57c69f` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x57c69f` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x57c69f` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x57c69f` | **PTRSUB** | `(unique, 0x10000385, 4)` | `(const, 0x0, 4), (const, 0x865588, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x57c6ad` | **CALL** | `` | `(ram, 0x52d200, 8), (register, 0x0, 4)` | Direct function call |
| 20 | `0x57c6ad` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x57c6ad` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x57c6ad` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x57c6ba` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x100003...` | Direct function call |
| 24 | `0x57c6ba` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x57c6ba` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x57c6ba` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x57c6ba` | **PTRSUB** | `(unique, 0x10000391, 4)` | `(const, 0x0, 4), (const, 0xb6ec1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x57c6c7` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (const, 0xba6745,...` | Direct function call |
| 29 | `0x57c6c7` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x57c6c7` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x57c6c7` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x57c6d4` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x100003...` | Direct function call |
| 33 | `0x57c6d4` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x57c6d4` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x57c6d4` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x57c6d4` | **PTRSUB** | `(unique, 0x10000395, 4)` | `(const, 0x0, 4), (const, 0xc1cc02, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x57c6e1` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x100003...` | Direct function call |
| 38 | `0x57c6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x57c6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x57c6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x57c6e1` | **PTRSUB** | `(unique, 0x10000399, 4)` | `(const, 0x0, 4), (const, 0xc1cc03, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x57c6e8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer addition |
| | | | | | |
| 43 | `0x57c6ed` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 44 | `0x57c6ed` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x57c6ed` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x57c6ed` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x57c6f4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 48 | `0x57c6f9` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 49 | `0x57c6f9` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x57c6f9` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x57c6f9` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x57c703` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| | | | | | |
| 53 | `0x57c708` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 54 | `0x57c708` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x57c708` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x57c708` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x57c70f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| | | | | | |
| 58 | `0x57c714` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 59 | `0x57c714` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x57c714` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x57c714` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x57c71b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| | | | | | |
| 63 | `0x57c720` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 64 | `0x57c720` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x57c720` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x57c720` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x57c727` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 68 | `0x57c72c` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 69 | `0x57c72c` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x57c72c` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x57c72c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x57c733` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| | | | | | |
| 73 | `0x57c73b` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 74 | `0x57c73b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x57c73b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x57c73b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x57c742` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc5, 4)` | Integer addition |
| | | | | | |
| 78 | `0x57c74a` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 79 | `0x57c74a` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x57c74a` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x57c74a` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x57c754` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| | | | | | |
| 83 | `0x57c75c` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 84 | `0x57c75c` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x57c75c` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x57c75c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x57c769` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 88 | `0x57c769` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x57c769` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x57c769` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x57c774` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x57c77a` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 93 | `0x57c77a` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x57c77a` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x57c77a` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x57c77a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x57c781` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x57c787` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 99 | `0x57c787` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x57c787` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x57c787` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x57c787` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x57c78e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 104 | `0x57c793` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 105 | `0x57c793` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x57c793` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x57c793` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x57c793` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x57c79a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 110 | `0x57c79f` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 111 | `0x57c79f` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x57c79f` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x57c79f` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x57c79f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x57c7a6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4b, 4)` | Integer addition |
| | | | | | |
| 116 | `0x57c7ab` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 117 | `0x57c7ab` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x57c7ab` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x57c7ab` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x57c7ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x57c7b2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| | | | | | |
| 122 | `0x57c7b7` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 123 | `0x57c7b7` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57c7b7` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x57c7b7` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x57c7b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x57c7c1` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| | | | | | |
| 128 | `0x57c7c9` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 129 | `0x57c7c9` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x57c7c9` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x57c7c9` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x57c7c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x57c7d0` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| | | | | | |
| 134 | `0x57c7d8` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 135 | `0x57c7d8` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x57c7d8` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x57c7d8` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x57c7d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x57c7df` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| | | | | | |
| 140 | `0x57c7e7` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 141 | `0x57c7e7` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x57c7e7` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x57c7e7` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x57c7e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x57c7ee` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x21, 4)` | Integer addition |
| | | | | | |
| 146 | `0x57c7f3` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 147 | `0x57c7f3` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x57c7f3` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x57c7f3` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x57c7f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x57c7fa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 152 | `0x57c7ff` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 153 | `0x57c7ff` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x57c7ff` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x57c7ff` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x57c7ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x57c806` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| | | | | | |
| 158 | `0x57c80e` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 159 | `0x57c80e` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x57c80e` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x57c80e` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x57c80e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x57c818` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| | | | | | |
| 164 | `0x57c820` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 165 | `0x57c820` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x57c820` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x57c820` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x57c820` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x57c827` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x57c82d` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 171 | `0x57c82d` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x57c82d` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x57c82d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x57c82d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x57c834` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb1, 4)` | Integer addition |
| | | | | | |
| 176 | `0x57c83c` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 177 | `0x57c83c` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x57c83c` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x57c83c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x57c83c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x57c843` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb2, 4)` | Integer addition |
| | | | | | |
| 182 | `0x57c84b` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 183 | `0x57c84b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x57c84b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x57c84b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x57c84b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x57c852` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb3, 4)` | Integer addition |
| | | | | | |
| 188 | `0x57c85a` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 189 | `0x57c85a` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x57c85a` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x57c85a` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x57c85a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x57c861` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| | | | | | |
| 194 | `0x57c869` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 195 | `0x57c869` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x57c869` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x57c869` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x57c869` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x57c873` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb5, 4)` | Integer addition |
| | | | | | |
| 200 | `0x57c87b` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 201 | `0x57c87b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x57c87b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x57c87b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x57c87b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x57c882` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb6, 4)` | Integer addition |
| | | | | | |
| 206 | `0x57c88a` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 207 | `0x57c88a` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x57c88a` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x57c88a` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x57c88a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x57c891` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer addition |
| | | | | | |
| 212 | `0x57c896` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 213 | `0x57c896` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x57c896` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x57c896` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x57c896` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x57c89d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| | | | | | |
| 218 | `0x57c8a5` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (register, 0x1c, ...` | Direct function call |
| 219 | `0x57c8a5` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x57c8a5` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x57c8a5` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x57c8a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x57c8aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2c60, 8)` | Direct function call |
| 224 | `0x57c8aa` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x57c8aa` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x57c8aa` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x57c8aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x57c8b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x57c8bb` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 230 | `0x57c8bb` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x57c8bb` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x57c8bb` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x57c8bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x57c8bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x57c8c2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x57c8c8` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 237 | `0x57c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x57c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x57c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x57c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x57c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x57c8d1` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 243 | `0x57c8d1` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x57c8d1` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x57c8d1` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x57c8d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x57c8d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x57c8d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x57c8d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x57c8d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x57c8d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x57c8d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x57c8de` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000381, 4)` | Direct function call |
| 254 | `0x57c8de` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x57c8de` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x57c8de` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x57c8de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x57c8de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x57c8de` | **PTRSUB** | `(unique, 0x10000381, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 260 | `0x57c8eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |