# P-code Listing: `FUN_004869c4`

> **Function:** `FUN_004869c4` | **Entry:** `0x4869c4` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4869c5` | **COPY** | `(stack, 0x30, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4869cd` | **CALL** | `` | `(ram, 0x5674e0, 8)` | Direct function call |
| 2 | `0x4869cd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4869cd` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4869cd` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4869cd` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4869cd` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4869cd` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4869cd` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4869cd` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4869cd` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4869cd` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4869cd` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4869cd` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4869cd` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4869cd` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4869cd` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4869cd` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4869cd` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4869cd` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x4869dd` | **FLOAT_ADD** | `(unique, 0x100000b0, 4)` | `(stack, 0x60, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x4869fc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x486a04` | **COPY** | `(stack, 0x34, 4)` | `(stack, 0x90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x486a08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x486a0d` | **COPY** | `(stack, 0x38, 4)` | `(stack, 0x94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x486a11` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x486a1b` | **COPY** | `(stack, 0x3c, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x486a23` | **CALL** | `` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0x447a00...` | Direct function call |
| 28 | `0x486a23` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x486a23` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x100000b0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x486a23` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x486a23` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x486a23` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x486a23` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x486a23` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x486a23` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x486a23` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x486a23` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x486a23` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x486a23` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x486a23` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x486a23` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x486a23` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x486a23` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x486a23` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x486a23` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x486a36` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(stack, 0x60, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x486a5d` | **COPY** | `(stack, 0x40, 4)` | `(stack, 0x98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x486a66` | **COPY** | `(stack, 0x44, 4)` | `(stack, 0x9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x486a6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x486a74` | **COPY** | `(stack, 0x48, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x486a7c` | **CALL** | `` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4)` | Direct function call |
| 52 | `0x486a7c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x486a7c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x486a7c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x486a7c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x486a7c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x100000bc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x486a7c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x486a7c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x486a7c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x486a7c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x486a7c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x486a7c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x486a7c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x486a7c` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x486a7c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x486a7c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x486a7c` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x486a7c` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x486a7c` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x486a85` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(stack, 0x60, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x486aa7` | **COPY** | `(stack, 0x4c, 4)` | `(stack, 0xa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x486aab` | **COPY** | `(stack, 0x50, 4)` | `(stack, 0xa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x486aaf` | **COPY** | `(stack, 0x54, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x486abb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x486ac3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x486ac8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x486ad2` | **CALL** | `` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0x447a00...` | Direct function call |
| 78 | `0x486ad2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x486ad2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x486ad2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x486ad2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x486ad2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x486ad2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x486ad2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x486ad2` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x100000c8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x486ad2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x486ad2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x486ad2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x486ad2` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x486ad2` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x486ad2` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x486ad2` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x486ad2` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x486ad2` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x486ad2` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x486add` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 97 | `0x486add` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |