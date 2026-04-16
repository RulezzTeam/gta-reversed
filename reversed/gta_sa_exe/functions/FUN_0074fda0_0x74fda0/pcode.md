# P-code Listing: `FUN_0074fda0`

> **Function:** `FUN_0074fda0` | **Entry:** `0x74fda0` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `0x7f2bb0` | — | [method.md](../FUN_007f2bb0_0x7f2bb0/method.md) | No |
| `FUN_00750050` | `0x750050` | — | [method.md](../FUN_00750050_0x750050/method.md) | No |
| `FUN_00749830` | `0x749830` | — | [method.md](../FUN_00749830_0x749830/method.md) | No |
| `FUN_0074ea40` | `0x74ea40` | — | [method.md](../FUN_0074ea40_0x74ea40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74fdb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0x4, 4), (const, 0x501, 4), (...` | Direct function call |
| 1 | `0x74fdb2` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0x74d8e0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x74fdb2` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0x74d950, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x74fdca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0x30, 4), (const, 0x502, 4), ...` | Direct function call |
| 4 | `0x74fdca` | **PTRSUB** | `(unique, 0x1000011a, 4)` | `(const, 0x0, 4), (const, 0x758940, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x74fdca` | **PTRSUB** | `(unique, 0x1000011e, 4)` | `(const, 0x0, 4), (const, 0x758970, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x74fde0` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 7 | `0x74fde2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0x4, 4), (const, 0x503, 4), (...` | Direct function call |
| 8 | `0x74fde2` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0x74bfa0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x74fde2` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0x74bfc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x74fdf8` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 11 | `0x74fdfa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0x8, 4), (const, 0x504, 4), (...` | Direct function call |
| 12 | `0x74fdfa` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0x749480, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x74fdfa` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0x749760, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x74fe02` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 15 | `0x74fe15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0x4, 4), (const, 0x505, 4), (...` | Direct function call |
| 16 | `0x74fe15` | **PTRSUB** | `(unique, 0x10000112, 4)` | `(const, 0x0, 4), (const, 0x7521b0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x74fe15` | **PTRSUB** | `(unique, 0x10000116, 4)` | `(const, 0x0, 4), (const, 0x752270, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x74fe2b` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 19 | `0x74fe2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0x0, 4), (const, 0x50a, 4), (...` | Direct function call |
| 20 | `0x74fe2d` | **PTRSUB** | `(unique, 0x10000122, 4)` | `(const, 0x0, 4), (const, 0x761c30, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x74fe2d` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(const, 0x0, 4), (const, 0x761c40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x74fe43` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 23 | `0x74fe45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0xc, 4), (const, 0x507, 4), (...` | Direct function call |
| 24 | `0x74fe45` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0x74fe90, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x74fe45` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(const, 0x0, 4), (const, 0x74fee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x74fe5b` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 27 | `0x74fe5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0x0, 4), (const, 0x50b, 4), (...` | Direct function call |
| 28 | `0x74fe5d` | **PTRSUB** | `(unique, 0x1000012a, 4)` | `(const, 0x0, 4), (const, 0x7637d0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x74fe5d` | **PTRSUB** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4), (const, 0x7637e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x74fe65` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| 31 | `0x74fe65` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000132, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 32 | `0x74fe65` | **CAST** | `(unique, 0x10000132, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x74fe68` | **CBRANCH** | `` | `(ram, 0x74fe6d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x74fe6a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x74fe6c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 36 | `0x74fe6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x750050, 8)` | Direct function call |
| | | | | | |
| 37 | `0x74fe72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x74fe74` | **CBRANCH** | `` | `(ram, 0x74fe77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x74fe76` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 40 | `0x74fe76` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x74fe77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749830, 8)` | Direct function call |
| | | | | | |
| 42 | `0x74fe7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x74fe7e` | **CBRANCH** | `` | `(ram, 0x74fe81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x74fe80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 45 | `0x74fe80` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x74fe81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74ea40, 8)` | Direct function call |
| | | | | | |
| 47 | `0x74fe86` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x74fe8a` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x74fe8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |