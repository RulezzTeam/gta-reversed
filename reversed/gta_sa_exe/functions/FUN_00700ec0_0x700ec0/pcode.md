# P-code Listing: `FUN_00700ec0`

> **Function:** `FUN_00700ec0` | **Entry:** `0x700ec0` | **Total ops:** 79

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
| `FUN_00734e90` | `0x734e90` | — | [method.md](../FUN_00734e90_0x734e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x700ecd` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x700ecd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x700ecd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (stack, 0x24, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x700ecd` | **INDIRECT** | `(ram, 0xc40150, 4)` | `(ram, 0xc40150, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x700ecd` | **INDIRECT** | `(ram, 0xc401d8, 4)` | `(ram, 0xc401d8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x700ecd` | **INDIRECT** | `(ram, 0xc401dc, 4)` | `(ram, 0xc401dc, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x700ecd` | **INDIRECT** | `(ram, 0xc401e0, 4)` | `(ram, 0xc401e0, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x700ecd` | **INDIRECT** | `(ram, 0xc401e8, 4)` | `(ram, 0xc401e8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x700ecd` | **INDIRECT** | `(ram, 0xc401f4, 4)` | `(ram, 0xc401f4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x700ecd` | **INDIRECT** | `(ram, 0xc401f8, 4)` | `(ram, 0xc401f8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x700ecd` | **INDIRECT** | `(ram, 0xc401fc, 4)` | `(ram, 0xc401fc, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x700ecd` | **INDIRECT** | `(ram, 0xc40204, 4)` | `(ram, 0xc40204, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x700ecd` | **INDIRECT** | `(ram, 0xc40210, 4)` | `(ram, 0xc40210, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x700ecd` | **INDIRECT** | `(ram, 0xc40214, 4)` | `(ram, 0xc40214, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x700ecd` | **INDIRECT** | `(ram, 0xc40218, 4)` | `(ram, 0xc40218, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x700ecd` | **INDIRECT** | `(ram, 0xc40220, 4)` | `(ram, 0xc40220, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x700ecd` | **INDIRECT** | `(ram, 0xc4022c, 4)` | `(ram, 0xc4022c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x700ecd` | **INDIRECT** | `(ram, 0xc40230, 4)` | `(ram, 0xc40230, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x700ecd` | **INDIRECT** | `(ram, 0xc40234, 4)` | `(ram, 0xc40234, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x700ecd` | **INDIRECT** | `(ram, 0xc4023c, 4)` | `(ram, 0xc4023c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x700ecd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x700ecd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x700ed8` | **FLOAT_ADD** | `(unique, 0x1000001a, 4)` | `(stack, 0x4, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x700ee6` | **COPY** | `(ram, 0xc401dc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x700efb` | **FLOAT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0x8, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x700eff` | **COPY** | `(ram, 0xc401d8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x700f0a` | **COPY** | `(ram, 0xc401e0, 4)` | `(ram, 0xc40150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x700f23` | **PIECE** | `(unique, 0x10000057, 2)` | `(stack, 0x20, 1), (stack, 0x14, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 28 | `0x700f39` | **PIECE** | `(unique, 0x10000059, 3)` | `(unique, 0x10000057, 2), (stack, 0x18, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 29 | `0x700f42` | **PIECE** | `(register, 0x0, 4)` | `(unique, 0x10000059, 3), (stack, 0x1c, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 30 | `0x700f4a` | **COPY** | `(ram, 0xc401f8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x700f54` | **COPY** | `(ram, 0xc40210, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x700f61` | **COPY** | `(ram, 0xc401fc, 4)` | `(ram, 0xc40150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x700f6c` | **COPY** | `(ram, 0xc40218, 4)` | `(ram, 0xc40150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x700f77` | **COPY** | `(ram, 0xc40234, 4)` | `(ram, 0xc40150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x700f82` | **CALL** | `` | `(ram, 0x734e90, 8), (const, 0x4, 4), (unique, 0x1000005c,...` | Direct function call |
| 36 | `0x700f82` | **INDIRECT** | `(ram, 0xc40150, 4)` | `(ram, 0xc40150, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x700f82` | **INDIRECT** | `(ram, 0xc401d8, 4)` | `(ram, 0xc401d8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x700f82` | **INDIRECT** | `(ram, 0xc401dc, 4)` | `(ram, 0xc401dc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x700f82` | **INDIRECT** | `(ram, 0xc401e0, 4)` | `(ram, 0xc401e0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x700f82` | **INDIRECT** | `(ram, 0xc401e8, 4)` | `(register, 0x0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x700f82` | **INDIRECT** | `(ram, 0xc401f4, 4)` | `(unique, 0x1000001a, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x700f82` | **INDIRECT** | `(ram, 0xc401f8, 4)` | `(ram, 0xc401f8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x700f82` | **INDIRECT** | `(ram, 0xc401fc, 4)` | `(ram, 0xc401fc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x700f82` | **INDIRECT** | `(ram, 0xc40204, 4)` | `(unique, 0x10000060, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x700f82` | **INDIRECT** | `(ram, 0xc40210, 4)` | `(ram, 0xc40210, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x700f82` | **INDIRECT** | `(ram, 0xc40214, 4)` | `(unique, 0x1000002e, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x700f82` | **INDIRECT** | `(ram, 0xc40218, 4)` | `(ram, 0xc40218, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x700f82` | **INDIRECT** | `(ram, 0xc40220, 4)` | `(unique, 0x10000064, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x700f82` | **INDIRECT** | `(ram, 0xc4022c, 4)` | `(unique, 0x10000068, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x700f82` | **INDIRECT** | `(ram, 0xc40230, 4)` | `(unique, 0x1000006c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x700f82` | **INDIRECT** | `(ram, 0xc40234, 4)` | `(ram, 0xc40234, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x700f82` | **INDIRECT** | `(ram, 0xc4023c, 4)` | `(unique, 0x10000070, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x700f82` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x700f82` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xc401d8, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x700f82` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x700f82` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x700f82` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x1000001a, 4)` | Direct copy/assignment of a value |
| 58 | `0x700f82` | **COPY** | `(unique, 0x1000006c, 4)` | `(unique, 0x1000002e, 4)` | Direct copy/assignment of a value |
| 59 | `0x700f82` | **COPY** | `(unique, 0x10000070, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x700f8a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 61 | `0x700f8a` | **COPY** | `(ram, 0xc40150, 4)` | `(ram, 0xc40150, 4)` | Direct copy/assignment of a value |
| 62 | `0x700f8a` | **COPY** | `(ram, 0xc401d8, 4)` | `(ram, 0xc401d8, 4)` | Direct copy/assignment of a value |
| 63 | `0x700f8a` | **COPY** | `(ram, 0xc401dc, 4)` | `(ram, 0xc401dc, 4)` | Direct copy/assignment of a value |
| 64 | `0x700f8a` | **COPY** | `(ram, 0xc401e0, 4)` | `(ram, 0xc401e0, 4)` | Direct copy/assignment of a value |
| 65 | `0x700f8a` | **COPY** | `(ram, 0xc401e8, 4)` | `(ram, 0xc401e8, 4)` | Direct copy/assignment of a value |
| 66 | `0x700f8a` | **COPY** | `(ram, 0xc401f4, 4)` | `(ram, 0xc401f4, 4)` | Direct copy/assignment of a value |
| 67 | `0x700f8a` | **COPY** | `(ram, 0xc401f8, 4)` | `(ram, 0xc401f8, 4)` | Direct copy/assignment of a value |
| 68 | `0x700f8a` | **COPY** | `(ram, 0xc401fc, 4)` | `(ram, 0xc401fc, 4)` | Direct copy/assignment of a value |
| 69 | `0x700f8a` | **COPY** | `(ram, 0xc40204, 4)` | `(ram, 0xc40204, 4)` | Direct copy/assignment of a value |
| 70 | `0x700f8a` | **COPY** | `(ram, 0xc40210, 4)` | `(ram, 0xc40210, 4)` | Direct copy/assignment of a value |
| 71 | `0x700f8a` | **COPY** | `(ram, 0xc40214, 4)` | `(ram, 0xc40214, 4)` | Direct copy/assignment of a value |
| 72 | `0x700f8a` | **COPY** | `(ram, 0xc40218, 4)` | `(ram, 0xc40218, 4)` | Direct copy/assignment of a value |
| 73 | `0x700f8a` | **COPY** | `(ram, 0xc40220, 4)` | `(ram, 0xc40220, 4)` | Direct copy/assignment of a value |
| 74 | `0x700f8a` | **COPY** | `(ram, 0xc4022c, 4)` | `(ram, 0xc4022c, 4)` | Direct copy/assignment of a value |
| 75 | `0x700f8a` | **COPY** | `(ram, 0xc40230, 4)` | `(ram, 0xc40230, 4)` | Direct copy/assignment of a value |
| 76 | `0x700f8a` | **COPY** | `(ram, 0xc40234, 4)` | `(ram, 0xc40234, 4)` | Direct copy/assignment of a value |
| 77 | `0x700f8a` | **COPY** | `(ram, 0xc4023c, 4)` | `(ram, 0xc4023c, 4)` | Direct copy/assignment of a value |
| 78 | `0x700f8a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |