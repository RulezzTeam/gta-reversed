# P-code Listing: `FUN_0053d690`

> **Function:** `FUN_0053d690` | **Entry:** `0x53d690` | **Total ops:** 147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006ff420` | `0x6ff420` | — | [method.md](../FUN_006ff420_0x6ff420/method.md) | No |
| `FUN_00719500` | `0x719500` | — | [method.md](../FUN_00719500_0x719500/method.md) | No |
| `?` | `(const, 0x67, 4)` | — | — | No |
| `FUN_0072fc70` | `0x72fc70` | — | [method.md](../FUN_0072fc70_0x72fc70/method.md) | No |
| `FUN_007328c0` | `0x7328c0` | — | [method.md](../FUN_007328c0_0x7328c0/method.md) | No |
| `FUN_007ee340` | `0x7ee340` | — | [method.md](../FUN_007ee340_0x7ee340/method.md) | No |
| `thunk_FUN_00745210` | `0x619450` | — | [method.md](../thunk_FUN_00745210_0x619450/method.md) | No |
| `FUN_00727350` | `0x727350` | — | [method.md](../FUN_00727350_0x727350/method.md) | No |
| `FUN_00727c10` | `0x727c10` | — | [method.md](../FUN_00727c10_0x727c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| undefined1 | undefined1 | — |
| float10 | float10 | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d694` | **CALL** | `` | `(ram, 0x6ff420, 8)` | Direct function call |
| 1 | `0x53d694` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x53d694` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x53d694` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x53d694` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x53d694` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x53d6a0` | **CALL** | `` | `(ram, 0x719500, 8), (const, 0x437f0000, 4)` | Direct function call |
| 7 | `0x53d6a0` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x53d6a0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x53d6a0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x53d6a0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x53d6a0` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x53d6a5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8d5038, 4)` | P-code operation |
| | | | | | |
| 13 | `0x53d6ab` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c0efa35, 4)` | P-code operation |
| 14 | `0x53d6ab` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x53d6bd` | **CALLOTHER** | `(unique, 0x100000b7, 10)` | `(const, 0x67, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 16 | `0x53d6bd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000b7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x53d6c4` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x53d6cc` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x53d6d7` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x53d6e2` | **COPY** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0x14, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x53d6ec` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x53d6f4` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x1c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 23 | `0x53d6f8` | **COPY** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x53d702` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 25 | `0x53d708` | **CALL** | `` | `(ram, 0x72fc70, 8), (ram, 0xc1703c, 4), (const, 0x0, 4), ...` | Direct function call |
| 26 | `0x53d708` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x53d708` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x53d708` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x53d708` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x53d708` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x53d708` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x53d708` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x53d708` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x53d708` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(register, 0xc, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x53d708` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x53d708` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x53d708` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x53d708` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(unique, 0x100000b6, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x53d708` | **COPY** | `(unique, 0x100000b6, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x53d714` | **CALL** | `` | `(ram, 0x7328c0, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 41 | `0x53d714` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x53d714` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x53d714` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53d714` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x53d714` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x53d714` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x53d714` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x53d714` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x53d714` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x53d714` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x53d714` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x53d714` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x53d714` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x53d721` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x53d727` | **CALL** | `` | `(ram, 0x7ee340, 8), (ram, 0xc1703c, 4), (unique, 0x7600, ...` | Direct function call |
| 56 | `0x53d727` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x53d727` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53d727` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53d727` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x53d727` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x53d727` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x53d727` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x53d727` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x53d727` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x53d727` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x53d727` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x53d727` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x53d727` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x53d733` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619450, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 70 | `0x53d733` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x53d733` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x53d733` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x53d733` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x53d733` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x53d733` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x53d733` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x53d733` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x53d733` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x53d733` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x53d733` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x53d733` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x53d733` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x53d73b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x53d73d` | **CBRANCH** | `` | `(ram, 0x53d746, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x53d73f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x53d745` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x53d745` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 88 | `0x53d745` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 89 | `0x53d745` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 90 | `0x53d745` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 91 | `0x53d745` | **COPY** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x53d746` | **CALL** | `` | `(ram, 0x727350, 8)` | Direct function call |
| 93 | `0x53d746` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x53d746` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x53d746` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x53d746` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x53d746` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x53d746` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x53d746` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x53d746` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x53d746` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x53d746` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x53d746` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x53d746` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x53d746` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x53d74b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x53d74e` | **CBRANCH** | `` | `(ram, 0x53d795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x53d750` | **INT2FLOAT** | `(unique, 0x10000096, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 109 | `0x53d756` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x53d75b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x53d760` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x53d768` | **INT2FLOAT** | `(unique, 0x1000009a, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 113 | `0x53d76f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x53d774` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x53d77d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x53d785` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x53d78d` | **CALL** | `` | `(ram, 0x727c10, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 118 | `0x53d78d` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x53d78d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x53d78d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x53d78d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x53d78d` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x53d78d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x53d78d` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x53d78d` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x53d78d` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x53d78d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x53d78d` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x53d78d` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x53d78d` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x53d78d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x53d78d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000009a, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x53d78d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000096, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x53d78d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x53d795` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 136 | `0x53d795` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x53d795` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x53d795` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x53d795` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x53d795` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x53d79b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x53d79b` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 143 | `0x53d79b` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 144 | `0x53d79b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 145 | `0x53d79b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 146 | `0x53d79b` | **COPY** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |