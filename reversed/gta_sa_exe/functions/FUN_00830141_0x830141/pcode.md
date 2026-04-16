# P-code Listing: `FUN_00830141`

> **Function:** `FUN_00830141` | **Entry:** `0x830141` | **Total ops:** 435

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_calloc` | `0x824416` | — | [method.md](../calloc_0x824416/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `FUN_00835996` | `0x835996` | — | [method.md](../FUN_00835996_0x835996/method.md) | No |
| `FUN_00830068` | `0x830068` | — | [method.md](../FUN_00830068_0x830068/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char * | char | — |
| undefined2 | undefined2 | — |
| undefined * * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x830149` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af34, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x830150` | **CBRANCH** | `` | `(ram, 0x83017b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x830152` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af38, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x830158` | **CBRANCH** | `` | `(ram, 0x83017b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x83015a` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x830160` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x830166` | **PTRSUB** | `(unique, 0x10000304, 4)` | `(const, 0x0, 4), (const, 0x8e378c, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x830166` | **CAST** | `(ram, 0x8e37bc, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x830170` | **COPY** | `(ram, 0xc9af00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x830176` | **BRANCH** | `` | `(ram, 0x830379, 1)` | Unconditional jump to target address |
| 10 | `0x830176` | **COPY** | `(unique, 0x100002c0, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 11 | `0x830176` | **COPY** | `(unique, 0x100002c8, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 12 | `0x830176` | **COPY** | `(unique, 0x100002d0, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x83017f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824416, 8), (const, 0x1, 4), (const, 0x30, 4)` | Direct function call |
| 14 | `0x83017f` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x83017f` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x83017f` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x83017f` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x83017f` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x83017f` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x83017f` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x830186` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x83018a` | **CBRANCH** | `` | `(ram, 0x8302f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x830192` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x4, 4)` | Direct function call |
| 24 | `0x830192` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x830192` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x830192` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x830192` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x830192` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x830192` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x830192` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x830199` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x83019f` | **CBRANCH** | `` | `(ram, 0x8301ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x8301a2` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x0, 4)` | Direct function call |
| 34 | `0x8301a2` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 35 | `0x8301a2` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x8301a2` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 37 | `0x8301a2` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x8301a2` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 39 | `0x8301a2` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x8301a2` | **COPY** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4)` | Direct copy/assignment of a value |
| 41 | `0x8301a2` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x8301a2` | **COPY** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4)` | Direct copy/assignment of a value |
| 43 | `0x8301a2` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x8301a2` | **COPY** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2)` | Direct copy/assignment of a value |
| 45 | `0x8301a2` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x8301a2` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 47 | `0x8301a2` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x8301a2` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x8301ad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x8301ad` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x8301ad` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x8301ad` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x8301ad` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x8301ad` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x8301ad` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x8301ad` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x8301af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af34, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x8301b5` | **CBRANCH** | `` | `(ram, 0x830333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x8301bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x4, 4)` | Direct function call |
| 60 | `0x8301bd` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x8301bd` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x8301bd` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x8301bd` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x8301bd` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x8301bd` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x8301bd` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x8301c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x8301ca` | **CBRANCH** | `` | `(ram, 0x8301db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x8301cd` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x0, 4)` | Direct function call |
| 70 | `0x8301cd` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 71 | `0x8301cd` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x8301cd` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 73 | `0x8301cd` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x8301cd` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 75 | `0x8301cd` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x8301cd` | **COPY** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4)` | Direct copy/assignment of a value |
| 77 | `0x8301cd` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x8301cd` | **COPY** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4)` | Direct copy/assignment of a value |
| 79 | `0x8301cd` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x8301cd` | **COPY** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2)` | Direct copy/assignment of a value |
| 81 | `0x8301cd` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(register, 0x0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x8301cd` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 83 | `0x8301cd` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x8301cd` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x8301db` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x8301db` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x8301db` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x8301db` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x8301db` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x8301db` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x8301db` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(register, 0x0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x8301db` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x8301db` | **COPY** | `(unique, 0x100002a6, 2)` | `(ram, 0xc9af60, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x8301e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x8301ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (ram, 0xc9af60, 2), ...` | Direct function call |
| 96 | `0x8301ed` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x8301ed` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x8301ed` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x8301ed` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x8301ed` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x8301ed` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x8301ed` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x8301f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x8301fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x100002a6,...` | Direct function call |
| 105 | `0x8301fd` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x8301fd` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x8301fd` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x8301fd` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x8301fd` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x8301fd` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x8301fd` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x830204` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x83020d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x100002a6,...` | Direct function call |
| 114 | `0x83020d` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x83020d` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x83020d` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x83020d` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x83020d` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x83020d` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x83020d` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x830214` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x83021d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x100002a6,...` | Direct function call |
| 123 | `0x83021d` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x83021d` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x83021d` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x83021d` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x83021d` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x83021d` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x83021d` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x830227` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x830230` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x100002a6,...` | Direct function call |
| 132 | `0x830230` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x830230` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x830230` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x830230` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x830230` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x830230` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x830230` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x830237` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x830240` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x100002a6,...` | Direct function call |
| 141 | `0x830240` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x830240` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x830240` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x830240` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x830240` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x830240` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x830240` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x830247` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x830250` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x100002a6,...` | Direct function call |
| 150 | `0x830250` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x830250` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x830250` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x830250` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x830250` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x830250` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x830250` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x830257` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x830260` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x0, 4), (unique, 0x100002a6,...` | Direct function call |
| 159 | `0x830260` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x830260` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x830260` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x830260` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x830260` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x830260` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x830260` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x83026a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4), (const, 0x29, 4)` | Integer addition |
| 167 | `0x83026a` | **CAST** | `(unique, 0x100002d8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x830273` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x0, 4), (unique, 0x100002a6,...` | Direct function call |
| 169 | `0x830273` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x830273` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x830273` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x830273` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x830273` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x830273` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x830273` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x83027a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x2a, 4)` | Integer addition |
| 177 | `0x83027a` | **CAST** | `(unique, 0x100002dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x830283` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x0, 4), (unique, 0x100002a6,...` | Direct function call |
| 179 | `0x830283` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x830283` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x830283` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x830283` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x830283` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x830283` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x830283` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x83028a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4), (const, 0x2b, 4)` | Integer addition |
| 187 | `0x83028a` | **CAST** | `(unique, 0x100002e0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x830293` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x0, 4), (unique, 0x100002a6,...` | Direct function call |
| 189 | `0x830293` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x830293` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x830293` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x830293` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x830293` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x830293` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x830293` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x83029a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x8302a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x0, 4), (unique, 0x100002a6,...` | Direct function call |
| 198 | `0x8302a3` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x8302a3` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x8302a3` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x8302a3` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x8302a3` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x8302a3` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x8302a3` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x8302ad` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e4, 4), (const, 0x2d, 4)` | Integer addition |
| 206 | `0x8302ad` | **CAST** | `(unique, 0x100002e4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x8302b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x0, 4), (unique, 0x100002a6,...` | Direct function call |
| 208 | `0x8302b6` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x8302b6` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x8302b6` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x8302b6` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x8302b6` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x8302b6` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x8302b6` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x8302bd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e8, 4), (const, 0x2e, 4)` | Integer addition |
| 216 | `0x8302bd` | **CAST** | `(unique, 0x100002e8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x8302c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x0, 4), (unique, 0x100002a6,...` | Direct function call |
| 218 | `0x8302c6` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x8302c6` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x8302c6` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x8302c6` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x8302c6` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x8302c6` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x8302c6` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x8302cd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4), (const, 0x2f, 4)` | Integer addition |
| 226 | `0x8302cd` | **CAST** | `(unique, 0x100002ec, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x8302d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x0, 4), (unique, 0x100002a6,...` | Direct function call |
| 228 | `0x8302d6` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x8302d6` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x8302d6` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x8302d6` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x8302d6` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x8302d6` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x8302d6` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x1000020c, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 236 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x10000235, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x10000237, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 238 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x10000239, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 239 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x1000023b, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 240 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x1000023d, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x1000023f, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 242 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x10000241, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 243 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x10000243, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 244 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x10000245, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 245 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x10000247, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 246 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x10000249, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x1000024b, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 248 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x1000024c, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 249 | `0x8302de` | **INT_NOTEQUAL** | `(unique, 0x1000024d, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x8302e0` | **CBRANCH** | `` | `(ram, 0x8302fe, 1), (unique, 0x10000250, 1)` | Conditional branch based on boolean condition |
| 251 | `0x8302e0` | **BOOL_OR** | `(unique, 0x10000250, 1)` | `(unique, 0x1000020c, 1), (unique, 0x10000252, 1)` | Boolean OR |
| 252 | `0x8302e0` | **BOOL_OR** | `(unique, 0x10000252, 1)` | `(unique, 0x10000253, 1), (unique, 0x10000235, 1)` | Boolean OR |
| 253 | `0x8302e0` | **BOOL_OR** | `(unique, 0x10000253, 1)` | `(unique, 0x10000255, 1), (unique, 0x10000237, 1)` | Boolean OR |
| 254 | `0x8302e0` | **BOOL_OR** | `(unique, 0x10000255, 1)` | `(unique, 0x10000257, 1), (unique, 0x10000239, 1)` | Boolean OR |
| 255 | `0x8302e0` | **BOOL_OR** | `(unique, 0x10000257, 1)` | `(unique, 0x10000259, 1), (unique, 0x1000023b, 1)` | Boolean OR |
| 256 | `0x8302e0` | **BOOL_OR** | `(unique, 0x10000259, 1)` | `(unique, 0x1000025b, 1), (unique, 0x1000023d, 1)` | Boolean OR |
| 257 | `0x8302e0` | **BOOL_OR** | `(unique, 0x1000025b, 1)` | `(unique, 0x1000025d, 1), (unique, 0x1000023f, 1)` | Boolean OR |
| 258 | `0x8302e0` | **BOOL_OR** | `(unique, 0x1000025d, 1)` | `(unique, 0x1000025f, 1), (unique, 0x10000241, 1)` | Boolean OR |
| 259 | `0x8302e0` | **BOOL_OR** | `(unique, 0x1000025f, 1)` | `(unique, 0x10000261, 1), (unique, 0x10000243, 1)` | Boolean OR |
| 260 | `0x8302e0` | **BOOL_OR** | `(unique, 0x10000261, 1)` | `(unique, 0x10000263, 1), (unique, 0x10000245, 1)` | Boolean OR |
| 261 | `0x8302e0` | **BOOL_OR** | `(unique, 0x10000263, 1)` | `(unique, 0x10000265, 1), (unique, 0x10000247, 1)` | Boolean OR |
| 262 | `0x8302e0` | **BOOL_OR** | `(unique, 0x10000265, 1)` | `(unique, 0x10000267, 1), (unique, 0x10000249, 1)` | Boolean OR |
| 263 | `0x8302e0` | **BOOL_OR** | `(unique, 0x10000267, 1)` | `(unique, 0x10000269, 1), (unique, 0x1000024b, 1)` | Boolean OR |
| 264 | `0x8302e0` | **BOOL_OR** | `(unique, 0x10000269, 1)` | `(unique, 0x1000024c, 1), (unique, 0x1000024d, 1)` | Boolean OR |
| | | | | | |
| 265 | `0x8302e3` | **CALL** | `` | `(ram, 0x830068, 8), (register, 0x0, 4)` | Direct function call |
| 266 | `0x8302e3` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x8302e3` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x8302e3` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x8302e3` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x8302e3` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x8302e3` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x8302e3` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x8302e9` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x0, 4)` | Direct function call |
| 274 | `0x8302e9` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 275 | `0x8302e9` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x8302e9` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 277 | `0x8302e9` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x8302e9` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 279 | `0x8302e9` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x8302e9` | **COPY** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4)` | Direct copy/assignment of a value |
| 281 | `0x8302e9` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x8302e9` | **COPY** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4)` | Direct copy/assignment of a value |
| 283 | `0x8302e9` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x8302e9` | **COPY** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2)` | Direct copy/assignment of a value |
| 285 | `0x8302e9` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x8302e9` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 287 | `0x8302e9` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x8302e9` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x8302fe` | **LOAD** | `(unique, 0x100002f0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x8302fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 291 | `0x8302fe` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x830301` | **BRANCH** | `` | `(ram, 0x830315, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x830303` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 294 | `0x830308` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Signed integer less-than (<) |
| 295 | `0x830308` | **CBRANCH** | `` | `(ram, 0x83031c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x83030d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x39, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 297 | `0x83030d` | **CBRANCH** | `` | `(ram, 0x83031c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x83030f` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xd0, 1)` | Integer addition |
| | | | | | |
| 299 | `0x830312` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| 300 | `0x830312` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x830312` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x830312` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x830312` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x830312` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x830314` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 306 | `0x830314` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x830314` | **MULTIEQUAL** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (ram, 0xc9af34, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x830314` | **MULTIEQUAL** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (ram, 0xc9af38, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x830314` | **MULTIEQUAL** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (ram, 0xc9af60, 2)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x830314` | **MULTIEQUAL** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (ram, 0xc9c2c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x830315` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 312 | `0x830315` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 313 | `0x830315` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x830315` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x830315` | **MULTIEQUAL** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (ram, 0xc9af34, 4), (ram, 0xc9af34, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x830315` | **MULTIEQUAL** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (ram, 0xc9af38, 4), (ram, 0xc9af38, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x830315` | **MULTIEQUAL** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (ram, 0xc9af60, 2), (ram, 0xc9af60, 2)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x830315` | **MULTIEQUAL** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (ram, 0xc9c2c8, 4), (ram, 0xc9c2c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x830318` | **CBRANCH** | `` | `(ram, 0x830303, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x83031c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 321 | `0x83031f` | **CBRANCH** | `` | `(ram, 0x830314, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 322 | `0x83031f` | **COPY** | `(unique, 0x100002ac, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x830323` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 324 | `0x830323` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a8, 4), (unique, 0x100002ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x830323` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x830323` | **MULTIEQUAL** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (ram, 0xc9af34, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x830323` | **MULTIEQUAL** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (ram, 0xc9af38, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x830323` | **MULTIEQUAL** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (ram, 0xc9af60, 2)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x830323` | **MULTIEQUAL** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (ram, 0xc9c2c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x830326` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 331 | `0x830328` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 332 | `0x830328` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x830328` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x830328` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x830328` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x830328` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x83032c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x83032c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 339 | `0x83032f` | **CBRANCH** | `` | `(ram, 0x830323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 340 | `0x83032f` | **COPY** | `(unique, 0x100002a8, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x830335` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x830336` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e378c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x83033b` | **COPY** | `(unique, 0x100002b0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 344 | `0x83033b` | **COPY** | `(unique, 0x100002b8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x83033d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 346 | `0x83033d` | **CBRANCH** | `` | `(ram, 0x83033f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 347 | `0x83033d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 348 | `0x83033d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 349 | `0x83033d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 350 | `0x83033d` | **BRANCH** | `` | `(ram, 0x83033d, 1)` | Unconditional jump to target address |
| 351 | `0x83033d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x83033d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x83033d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b8, 4), (unique, 0x100002bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x83033d` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x83033d` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x83033d` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x83033d` | **MULTIEQUAL** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (ram, 0xc9af34, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x83033d` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x83033d` | **MULTIEQUAL** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (ram, 0xc9af38, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x83033d` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x83033d` | **MULTIEQUAL** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (ram, 0xc9af60, 2)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x83033d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 363 | `0x83033d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 364 | `0x83033d` | **COPY** | `(unique, 0x100002b4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 365 | `0x83033d` | **COPY** | `(unique, 0x100002bc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x83033f` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x830346` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x830346` | **MULTIEQUAL** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (ram, 0xc9af34, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x830346` | **MULTIEQUAL** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (ram, 0xc9af38, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x830346` | **MULTIEQUAL** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (ram, 0xc9af60, 2)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x830346` | **MULTIEQUAL** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (ram, 0xc9c2c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 372 | `0x83034b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f4, 4)` | Load value from memory address |
| 373 | `0x83034b` | **CAST** | `(unique, 0x100002f4, 4)` | `(ram, 0x8e37bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x83034d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 375 | `0x83034d` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x83034d` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x83034d` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x83034d` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x83034d` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x830354` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e37bc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 381 | `0x830354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f8, 4)` | Load value from memory address |
| 382 | `0x830354` | **CAST** | `(unique, 0x100002f8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x830357` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 384 | `0x830357` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x830357` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x830357` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x830357` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x830357` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x830357` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x83035f` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e37bc, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 391 | `0x83035f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002fc, 4)` | Load value from memory address |
| 392 | `0x83035f` | **CAST** | `(unique, 0x100002fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x830362` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 394 | `0x830362` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x830362` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x830362` | **INDIRECT** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x830362` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x830362` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x830373` | **COPY** | `(unique, 0x100002c4, 4)` | `(unique, 0x10000300, 4)` | Direct copy/assignment of a value |
| 400 | `0x830373` | **COPY** | `(unique, 0x100002cc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 401 | `0x830373` | **COPY** | `(unique, 0x100002d4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 402 | `0x830373` | **CAST** | `(unique, 0x10000300, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x830379` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(unique, 0x100002c0, 4), (unique, 0x100002c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x830379` | **MULTIEQUAL** | `(ram, 0xc9af00, 4)` | `(unique, 0x100002c8, 4), (unique, 0x100002cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x830379` | **MULTIEQUAL** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (ram, 0xc9af34, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x830379` | **MULTIEQUAL** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (ram, 0xc9af38, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x830379` | **MULTIEQUAL** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2), (ram, 0xc9af60, 2)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x830379` | **MULTIEQUAL** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (ram, 0xc9c2c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x830379` | **MULTIEQUAL** | `(ram, 0xc9c2cc, 4)` | `(unique, 0x100002d0, 4), (unique, 0x100002d4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x83037b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 411 | `0x83037b` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 412 | `0x83037b` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 413 | `0x83037b` | **COPY** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4)` | Direct copy/assignment of a value |
| 414 | `0x83037b` | **COPY** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4)` | Direct copy/assignment of a value |
| 415 | `0x83037b` | **COPY** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2)` | Direct copy/assignment of a value |
| 416 | `0x83037b` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 417 | `0x83037b` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| 418 | `0x83037b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x83037f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 420 | `0x83037f` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 421 | `0x83037f` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 422 | `0x83037f` | **COPY** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4)` | Direct copy/assignment of a value |
| 423 | `0x83037f` | **COPY** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4)` | Direct copy/assignment of a value |
| 424 | `0x83037f` | **COPY** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2)` | Direct copy/assignment of a value |
| 425 | `0x83037f` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 426 | `0x83037f` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| 427 | `0x83037f` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 428 | `0x83037f` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 429 | `0x83037f` | **COPY** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4)` | Direct copy/assignment of a value |
| 430 | `0x83037f` | **COPY** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4)` | Direct copy/assignment of a value |
| 431 | `0x83037f` | **COPY** | `(ram, 0xc9af60, 2)` | `(ram, 0xc9af60, 2)` | Direct copy/assignment of a value |
| 432 | `0x83037f` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 433 | `0x83037f` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| 434 | `0x83037f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_OR** | Boolean OR |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |