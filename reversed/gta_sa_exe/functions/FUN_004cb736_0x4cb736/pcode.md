# P-code Listing: `FUN_004cb736`

> **Function:** `FUN_004cb736` | **Entry:** `0x4cb736` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cb73b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (ram, 0xb4e9ec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x4cb73d` | **CBRANCH** | `` | `(ram, 0x4cb7ab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4cb745` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb4e9ec, 4), (const, 0x200, 4)` | Integer addition |
| | | | | | |
| 3 | `0x4cb74a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb4e9f4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4cb756` | **CBRANCH** | `` | `(ram, 0x4cb781, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4cb75e` | **INT_MULT** | `(unique, 0x1000000e, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x4cb761` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 7 | `0x4cb761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x4cb761` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000000e, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x4cb761` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4cb761` | **INDIRECT** | `(ram, 0xb4e9ec, 4)` | `(register, 0x0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4cb761` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4cb761` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4cb761` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4cb770` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x2, 4)` | Integer multiplication |
| 15 | `0x4cb770` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 16 | `0x4cb770` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x18, 2)` | Store value to memory address |
| 17 | `0x4cb770` | **INDIRECT** | `(ram, 0xb4e9ec, 4)` | `(ram, 0xb4e9ec, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4cb770` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4cb770` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4cb774` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 21 | `0x4cb775` | **COPY** | `(ram, 0xb4e9f4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4cb77a` | **COPY** | `(ram, 0xb4e9e8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4cb780` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x4cb780` | **COPY** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4)` | Direct copy/assignment of a value |
| 25 | `0x4cb780` | **COPY** | `(ram, 0xb4e9ec, 4)` | `(ram, 0xb4e9ec, 4)` | Direct copy/assignment of a value |
| 26 | `0x4cb780` | **COPY** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4)` | Direct copy/assignment of a value |
| 27 | `0x4cb780` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4cb781` | **INT_MULT** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x4cb78b` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Integer addition |
| 30 | `0x4cb78b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x4cb78b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xb4e9f4, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 32 | `0x4cb78b` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4cb78b` | **INDIRECT** | `(ram, 0xb4e9ec, 4)` | `(register, 0x0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4cb78b` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4cb78b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4cb78b` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0x1030411, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4cb78b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4cb79a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x2, 4)` | Integer multiplication |
| 39 | `0x4cb79a` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 40 | `0x4cb79a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x18, 2)` | Store value to memory address |
| 41 | `0x4cb79a` | **INDIRECT** | `(ram, 0xb4e9ec, 4)` | `(ram, 0xb4e9ec, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4cb79a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4cb79a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4cb79e` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x4cb79f` | **COPY** | `(ram, 0xb4e9f4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4cb7a4` | **COPY** | `(ram, 0xb4e9e8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4cb7aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 48 | `0x4cb7aa` | **COPY** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4)` | Direct copy/assignment of a value |
| 49 | `0x4cb7aa` | **COPY** | `(ram, 0xb4e9ec, 4)` | `(ram, 0xb4e9ec, 4)` | Direct copy/assignment of a value |
| 50 | `0x4cb7aa` | **COPY** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4)` | Direct copy/assignment of a value |
| 51 | `0x4cb7aa` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4cb7b1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 53 | `0x4cb7b1` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(ram, 0xb4e9f4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 54 | `0x4cb7b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x18, 2)` | Store value to memory address |
| 55 | `0x4cb7b1` | **INDIRECT** | `(ram, 0xb4e9ec, 4)` | `(ram, 0xb4e9ec, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4cb7b1` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4cb7b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4cb7b1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4cb7b5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x4cb7b6` | **COPY** | `(ram, 0xb4e9e8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x4cb7bc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 62 | `0x4cb7bc` | **COPY** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4)` | Direct copy/assignment of a value |
| 63 | `0x4cb7bc` | **COPY** | `(ram, 0xb4e9ec, 4)` | `(ram, 0xb4e9ec, 4)` | Direct copy/assignment of a value |
| 64 | `0x4cb7bc` | **COPY** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4)` | Direct copy/assignment of a value |
| 65 | `0x4cb7bc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |