# P-code Listing: `FUN_004e50e0`

> **Function:** `FUN_004e50e0` | **Entry:** `0x4e50e0` | **Total ops:** 208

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
| `FUN_005effa0` | `0x5effa0` | — | [method.md](../FUN_005effa0_0x5effa0/method.md) | No |
| `FUN_005eff50` | `0x5eff50` | — | [method.md](../FUN_005eff50_0x5eff50/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_004e37f0` | `0x4e37f0` | — | [method.md](../FUN_004e37f0_0x4e37f0/method.md) | No |
| `FUN_004e3a00` | `0x4e3a00` | — | [method.md](../FUN_004e3a00_0x4e3a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| char | char | — |
| short | short | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e50e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613e6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4e50ea` | **CBRANCH** | `` | `(ram, 0x4e50f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e50ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4e50f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x4e50f1` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 5 | `0x4e50f1` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 6 | `0x4e50f1` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 7 | `0x4e50f1` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 8 | `0x4e50f1` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| 9 | `0x4e50f1` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4e50f7` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(stack, 0x4, 4), (const, 0x32e, 4)` | Integer addition |
| 11 | `0x4e50f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4e50f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4e50fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4e5101` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4e5107` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(stack, 0x4, 4), (const, 0x32d, 4)` | Integer addition |
| 16 | `0x4e5107` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x4e5107` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4e510d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x4e510f` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4e5119` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(stack, 0x8, 4), (const, 0x32e, 4)` | Integer addition |
| 21 | `0x4e5119` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x4e5119` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4e511f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4e5121` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4e5127` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(stack, 0x8, 4), (const, 0x32d, 4)` | Integer addition |
| 26 | `0x4e5127` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x4e5127` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4e512d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x4e512f` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4e513a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613fd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x4e513c` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4e5147` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613fc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4e5149` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4e514f` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(stack, 0x4, 4), (const, 0x294, 4)` | Integer addition |
| 35 | `0x4e514f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x4e514f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4e515c` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(stack, 0x8, 4), (const, 0x294, 4)` | Integer addition |
| 38 | `0x4e515c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4e5162` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 40 | `0x4e5162` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4e5162` | **CALLIND** | `(register, 0x0, 2)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 42 | `0x4e5162` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e5162` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e5162` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e5162` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4e5162` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e5162` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e5162` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4e5165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x4e516c` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x4e516c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x4e516c` | **CALLIND** | `(register, 0x0, 2)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x4e516c` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e516c` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4e516c` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4e516c` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4e516c` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4e516c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4e516c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4e516f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (register, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x4e5173` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4e517b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5effa0, 8)` | Direct function call |
| 63 | `0x4e517b` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e517b` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e517b` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4e517b` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4e517b` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4e517b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x4e5180` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x4e5182` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4e518a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5effa0, 8)` | Direct function call |
| 72 | `0x4e518a` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e518a` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e518a` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4e518a` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e518a` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e518a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x4e518f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x4e5191` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4e5199` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eff50, 8)` | Direct function call |
| 81 | `0x4e5199` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4e5199` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4e5199` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4e5199` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4e5199` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4e5199` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x4e519e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x4e51a0` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4e51a8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eff50, 8)` | Direct function call |
| 90 | `0x4e51a8` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4e51a8` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4e51a8` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4e51a8` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4e51a8` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4e51a8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4e51a8` | **COPY** | `(unique, 0x100000f3, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4e51ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x4e51af` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x4e51bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x4e51bd` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 101 | `0x4e51bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4e51c0` | **CBRANCH** | `` | `(ram, 0x4e51c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x4e51c2` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x4e51c7` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 105 | `0x4e51c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x4e51c7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4e51c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4e51ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x4e51cc` | **CBRANCH** | `` | `(ram, 0x4e51d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4e51ce` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 111 | `0x4e51d1` | **BRANCH** | `` | `(ram, 0x4e51d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x4e51d3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 113 | `0x4e51d6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x4e51d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x4e51dd` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 116 | `0x4e51dd` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4e51dd` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4e51dd` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4e51dd` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4e51dd` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4e51dd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x4e51fd` | **CALL** | `(unique, 0x1000011f, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 123 | `0x4e51fd` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4e51fd` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4e51fd` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4e51fd` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4e51fd` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4e51fd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4e51fd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000011f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4e5202` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x44c80000, 4)` | P-code operation |
| | | | | | |
| 131 | `0x4e520d` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (unique, 0x100000e3, 1)` | Conditional branch based on boolean condition |
| 132 | `0x4e520d` | **FLOAT_LESSEQUAL** | `(unique, 0x100000e3, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 133 | `0x4e520f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x4e5211` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x100000f3, 4), (const, 0x30, 4)` | Integer addition |
| 135 | `0x4e5211` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4e5214` | **CBRANCH** | `` | `(ram, 0x4e521b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4e5216` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x4e521b` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 139 | `0x4e521b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4e521b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4e521b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x4e521e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x4e5220` | **CBRANCH** | `` | `(ram, 0x4e5227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x4e5222` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 145 | `0x4e5225` | **BRANCH** | `` | `(ram, 0x4e522a, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x4e5227` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 147 | `0x4e522a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x4e522c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x4e5231` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 150 | `0x4e5231` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e5231` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4e5231` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4e5231` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4e5231` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4e5231` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x4e5251` | **CALL** | `(unique, 0x10000131, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 157 | `0x4e5251` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4e5251` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4e5251` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4e5251` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4e5251` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4e5251` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4e5251` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000131, 10)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4e5256` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x44c80000, 4)` | P-code operation |
| | | | | | |
| 165 | `0x4e5261` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (unique, 0x100000e7, 1)` | Conditional branch based on boolean condition |
| 166 | `0x4e5261` | **FLOAT_LESSEQUAL** | `(unique, 0x100000e7, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 167 | `0x4e5263` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e37f0, 8)` | Direct function call |
| 168 | `0x4e5263` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4e5263` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4e5263` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4e5263` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4e5263` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4e5263` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x4e5268` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x4e526a` | **CBRANCH** | `` | `(ram, 0x4e528d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x4e526c` | **COPY** | `(ram, 0xb613fd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x4e5273` | **COPY** | `(ram, 0xb61410, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x4e5279` | **COPY** | `(ram, 0xb6140c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x4e527f` | **CALL** | `` | `(ram, 0x4e3a00, 8)` | Direct function call |
| 180 | `0x4e527f` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4e527f` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4e527f` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4e527f` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4e527f` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4e527f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x4e5286` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x4e528c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 188 | `0x4e528c` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 189 | `0x4e528c` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 190 | `0x4e528c` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 191 | `0x4e528c` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 192 | `0x4e528c` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| 193 | `0x4e528c` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x4e528d` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1), (ram, 0xb613e6, 1...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4e528d` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1), (ram, 0xb613fc, 1...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4e528d` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1), (ram, 0xb613fd, 1...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4e528d` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4), (ram, 0xb6140c, 4...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4e528d` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4), (ram, 0xb61410, 4...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4e528d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x4e528f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x4e5295` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 202 | `0x4e5295` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 203 | `0x4e5295` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 204 | `0x4e5295` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 205 | `0x4e5295` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 206 | `0x4e5295` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| 207 | `0x4e5295` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |