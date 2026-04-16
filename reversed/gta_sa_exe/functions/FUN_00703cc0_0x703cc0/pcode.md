# P-code Listing: `FUN_00703cc0`

> **Function:** `FUN_00703cc0` | **Entry:** `0x703cc0` | **Total ops:** 535

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_pow` | `0x8220f0` | — | [method.md](../pow_0x8220f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x703cc8` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x703cc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x703cc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x703cdc` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 4 | `0x703cdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x703cdc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x703ce2` | **COPY** | `(ram, 0xc40158, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x703ce7` | **FLOAT_DIV** | `(unique, 0x100000c8, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 8 | `0x703ced` | **COPY** | `(ram, 0xc401c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x703cf7` | **COPY** | `(ram, 0xc401cc, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x703d01` | **COPY** | `(ram, 0xc401d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x703d0b` | **COPY** | `(ram, 0xc401d4, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x703d1f` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(ram, 0xc402d8, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x703d1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x703d1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x703d28` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(ram, 0xc402d8, 4), (const, 0x10, 4)` | Integer addition |
| 16 | `0x703d28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x703d28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x703d41` | **INT2FLOAT** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 19 | `0x703d47` | **COPY** | `(ram, 0xc40174, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x703d51` | **COPY** | `(ram, 0xc40178, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x703d5b` | **COPY** | `(ram, 0xc40188, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x703d65` | **FLOAT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000174, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x703d67` | **COPY** | `(ram, 0xc4018c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x703d71` | **COPY** | `(ram, 0xc40194, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x703d83` | **COPY** | `(ram, 0xc401a4, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x703d93` | **COPY** | `(ram, 0xc401a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x703d9d` | **COPY** | `(ram, 0xc401ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x703dad` | **COPY** | `(ram, 0xc401c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x703db7` | **INT2FLOAT** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 30 | `0x703dbd` | **COPY** | `(ram, 0xc401c4, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x703dc7` | **COPY** | `(ram, 0xc401d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x703dd1` | **COPY** | `(ram, 0xc401dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x703ddb` | **FLOAT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x1000017c, 4), (unique, 0x1000017c, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x703ddd` | **COPY** | `(ram, 0xc401e8, 4)` | `(const, 0xff00c800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x703de2` | **COPY** | `(ram, 0xc401f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x703df4` | **COPY** | `(ram, 0xc401f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x703e04` | **COPY** | `(ram, 0xc40204, 4)` | `(const, 0xff00c800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x703e09` | **COPY** | `(ram, 0xc40210, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x703e19` | **COPY** | `(ram, 0xc40214, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x703e25` | **COPY** | `(ram, 0xc40220, 4)` | `(const, 0xff00c800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x703e30` | **COPY** | `(ram, 0xc4022c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x703e3a` | **COPY** | `(ram, 0xc40230, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x703e4a` | **COPY** | `(ram, 0xc4023c, 4)` | `(const, 0xff00c800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x703e51` | **COPY** | `(ram, 0xc401ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x703e61` | **COPY** | `(ram, 0xc401f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x703e6b` | **COPY** | `(ram, 0xc40208, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x703e7b` | **COPY** | `(ram, 0xc4020c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x703e87` | **COPY** | `(ram, 0xc40224, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x703e97` | **COPY** | `(ram, 0xc40228, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x703eb7` | **COPY** | `(ram, 0xc40240, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x703ec7` | **COPY** | `(ram, 0xc40244, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x703edf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 53 | `0x703edf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x703edf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x703edf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x703edf` | **INDIRECT** | `(ram, 0xc40150, 4)` | `(unique, 0xa900, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x703edf` | **INDIRECT** | `(ram, 0xc40154, 4)` | `(unique, 0x100000c8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x703edf` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x703edf` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(unique, 0x17200, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x703edf` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(unique, 0x17200, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x703edf` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x703edf` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x703edf` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x703edf` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x703edf` | **INDIRECT** | `(ram, 0xc40174, 4)` | `(ram, 0xc40174, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x703edf` | **INDIRECT** | `(ram, 0xc40178, 4)` | `(ram, 0xc40178, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x703edf` | **INDIRECT** | `(ram, 0xc4017c, 4)` | `(unique, 0x100001b0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x703edf` | **INDIRECT** | `(ram, 0xc40180, 4)` | `(unique, 0x100001b4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x703edf` | **INDIRECT** | `(ram, 0xc40188, 4)` | `(ram, 0xc40188, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x703edf` | **INDIRECT** | `(ram, 0xc4018c, 4)` | `(ram, 0xc4018c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x703edf` | **INDIRECT** | `(ram, 0xc40190, 4)` | `(unique, 0x10000170, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x703edf` | **INDIRECT** | `(ram, 0xc40194, 4)` | `(ram, 0xc40194, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x703edf` | **INDIRECT** | `(ram, 0xc40198, 4)` | `(unique, 0x100001b8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x703edf` | **INDIRECT** | `(ram, 0xc4019c, 4)` | `(unique, 0x100001bc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x703edf` | **INDIRECT** | `(ram, 0xc401a4, 4)` | `(ram, 0xc401a4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x703edf` | **INDIRECT** | `(ram, 0xc401a8, 4)` | `(ram, 0xc401a8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x703edf` | **INDIRECT** | `(ram, 0xc401ac, 4)` | `(ram, 0xc401ac, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x703edf` | **INDIRECT** | `(ram, 0xc401b0, 4)` | `(unique, 0x10000178, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x703edf` | **INDIRECT** | `(ram, 0xc401b4, 4)` | `(unique, 0x100001c0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x703edf` | **INDIRECT** | `(ram, 0xc401b8, 4)` | `(unique, 0x100001c4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x703edf` | **INDIRECT** | `(ram, 0xc401c0, 4)` | `(ram, 0xc401c0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x703edf` | **INDIRECT** | `(ram, 0xc401c4, 4)` | `(ram, 0xc401c4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x703edf` | **INDIRECT** | `(ram, 0xc401c8, 4)` | `(ram, 0xc401c8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x703edf` | **INDIRECT** | `(ram, 0xc401cc, 4)` | `(ram, 0xc401cc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x703edf` | **INDIRECT** | `(ram, 0xc401d0, 4)` | `(ram, 0xc401d0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x703edf` | **INDIRECT** | `(ram, 0xc401d4, 4)` | `(ram, 0xc401d4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x703edf` | **INDIRECT** | `(ram, 0xc401d8, 4)` | `(ram, 0xc401d8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x703edf` | **INDIRECT** | `(ram, 0xc401dc, 4)` | `(ram, 0xc401dc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x703edf` | **INDIRECT** | `(ram, 0xc401e0, 4)` | `(unique, 0x100001c8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x703edf` | **INDIRECT** | `(ram, 0xc401e4, 4)` | `(unique, 0x100001cc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x703edf` | **INDIRECT** | `(ram, 0xc401e8, 4)` | `(ram, 0xc401e8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x703edf` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x703edf` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x703edf` | **INDIRECT** | `(ram, 0xc401f4, 4)` | `(ram, 0xc401f4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x703edf` | **INDIRECT** | `(ram, 0xc401f8, 4)` | `(ram, 0xc401f8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x703edf` | **INDIRECT** | `(ram, 0xc401fc, 4)` | `(unique, 0x100001d0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x703edf` | **INDIRECT** | `(ram, 0xc40200, 4)` | `(unique, 0x100001d4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x703edf` | **INDIRECT** | `(ram, 0xc40204, 4)` | `(ram, 0xc40204, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x703edf` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x703edf` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x703edf` | **INDIRECT** | `(ram, 0xc40210, 4)` | `(ram, 0xc40210, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x703edf` | **INDIRECT** | `(ram, 0xc40214, 4)` | `(ram, 0xc40214, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x703edf` | **INDIRECT** | `(ram, 0xc40218, 4)` | `(unique, 0x100001d8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x703edf` | **INDIRECT** | `(ram, 0xc4021c, 4)` | `(unique, 0x100001dc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x703edf` | **INDIRECT** | `(ram, 0xc40220, 4)` | `(ram, 0xc40220, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x703edf` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x703edf` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x703edf` | **INDIRECT** | `(ram, 0xc4022c, 4)` | `(ram, 0xc4022c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x703edf` | **INDIRECT** | `(ram, 0xc40230, 4)` | `(ram, 0xc40230, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x703edf` | **INDIRECT** | `(ram, 0xc40234, 4)` | `(unique, 0x100001e0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x703edf` | **INDIRECT** | `(ram, 0xc40238, 4)` | `(unique, 0x100001e4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x703edf` | **INDIRECT** | `(ram, 0xc4023c, 4)` | `(ram, 0xc4023c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x703edf` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x703edf` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x703edf` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x703edf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x703edf` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 118 | `0x703edf` | **COPY** | `(unique, 0x100001b4, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| 119 | `0x703edf` | **COPY** | `(unique, 0x100001b8, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 120 | `0x703edf` | **COPY** | `(unique, 0x100001bc, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| 121 | `0x703edf` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 122 | `0x703edf` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| 123 | `0x703edf` | **COPY** | `(unique, 0x100001c8, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 124 | `0x703edf` | **COPY** | `(unique, 0x100001cc, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| 125 | `0x703edf` | **COPY** | `(unique, 0x100001d0, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 126 | `0x703edf` | **COPY** | `(unique, 0x100001d4, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| 127 | `0x703edf` | **COPY** | `(unique, 0x100001d8, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 128 | `0x703edf` | **COPY** | `(unique, 0x100001dc, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| 129 | `0x703edf` | **COPY** | `(unique, 0x100001e0, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 130 | `0x703edf` | **COPY** | `(unique, 0x100001e4, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x703eef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 132 | `0x703eef` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x703eef` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x703eef` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x703eef` | **INDIRECT** | `(ram, 0xc40150, 4)` | `(ram, 0xc40150, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x703eef` | **INDIRECT** | `(ram, 0xc40154, 4)` | `(ram, 0xc40154, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x703eef` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x703eef` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x703eef` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x703eef` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x703eef` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x703eef` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x703eef` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x703eef` | **INDIRECT** | `(ram, 0xc40174, 4)` | `(ram, 0xc40174, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x703eef` | **INDIRECT** | `(ram, 0xc40178, 4)` | `(ram, 0xc40178, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x703eef` | **INDIRECT** | `(ram, 0xc4017c, 4)` | `(ram, 0xc4017c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x703eef` | **INDIRECT** | `(ram, 0xc40180, 4)` | `(ram, 0xc40180, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x703eef` | **INDIRECT** | `(ram, 0xc40188, 4)` | `(ram, 0xc40188, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x703eef` | **INDIRECT** | `(ram, 0xc4018c, 4)` | `(ram, 0xc4018c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x703eef` | **INDIRECT** | `(ram, 0xc40190, 4)` | `(ram, 0xc40190, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x703eef` | **INDIRECT** | `(ram, 0xc40194, 4)` | `(ram, 0xc40194, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x703eef` | **INDIRECT** | `(ram, 0xc40198, 4)` | `(ram, 0xc40198, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x703eef` | **INDIRECT** | `(ram, 0xc4019c, 4)` | `(ram, 0xc4019c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x703eef` | **INDIRECT** | `(ram, 0xc401a4, 4)` | `(ram, 0xc401a4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x703eef` | **INDIRECT** | `(ram, 0xc401a8, 4)` | `(ram, 0xc401a8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x703eef` | **INDIRECT** | `(ram, 0xc401ac, 4)` | `(ram, 0xc401ac, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x703eef` | **INDIRECT** | `(ram, 0xc401b0, 4)` | `(ram, 0xc401b0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x703eef` | **INDIRECT** | `(ram, 0xc401b4, 4)` | `(ram, 0xc401b4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x703eef` | **INDIRECT** | `(ram, 0xc401b8, 4)` | `(ram, 0xc401b8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x703eef` | **INDIRECT** | `(ram, 0xc401c0, 4)` | `(ram, 0xc401c0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x703eef` | **INDIRECT** | `(ram, 0xc401c4, 4)` | `(ram, 0xc401c4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x703eef` | **INDIRECT** | `(ram, 0xc401c8, 4)` | `(ram, 0xc401c8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x703eef` | **INDIRECT** | `(ram, 0xc401cc, 4)` | `(ram, 0xc401cc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x703eef` | **INDIRECT** | `(ram, 0xc401d0, 4)` | `(ram, 0xc401d0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x703eef` | **INDIRECT** | `(ram, 0xc401d4, 4)` | `(ram, 0xc401d4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x703eef` | **INDIRECT** | `(ram, 0xc401d8, 4)` | `(ram, 0xc401d8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x703eef` | **INDIRECT** | `(ram, 0xc401dc, 4)` | `(ram, 0xc401dc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x703eef` | **INDIRECT** | `(ram, 0xc401e0, 4)` | `(ram, 0xc401e0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x703eef` | **INDIRECT** | `(ram, 0xc401e4, 4)` | `(ram, 0xc401e4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x703eef` | **INDIRECT** | `(ram, 0xc401e8, 4)` | `(ram, 0xc401e8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x703eef` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x703eef` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x703eef` | **INDIRECT** | `(ram, 0xc401f4, 4)` | `(ram, 0xc401f4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x703eef` | **INDIRECT** | `(ram, 0xc401f8, 4)` | `(ram, 0xc401f8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x703eef` | **INDIRECT** | `(ram, 0xc401fc, 4)` | `(ram, 0xc401fc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x703eef` | **INDIRECT** | `(ram, 0xc40200, 4)` | `(ram, 0xc40200, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x703eef` | **INDIRECT** | `(ram, 0xc40204, 4)` | `(ram, 0xc40204, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x703eef` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x703eef` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x703eef` | **INDIRECT** | `(ram, 0xc40210, 4)` | `(ram, 0xc40210, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x703eef` | **INDIRECT** | `(ram, 0xc40214, 4)` | `(ram, 0xc40214, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x703eef` | **INDIRECT** | `(ram, 0xc40218, 4)` | `(ram, 0xc40218, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x703eef` | **INDIRECT** | `(ram, 0xc4021c, 4)` | `(ram, 0xc4021c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x703eef` | **INDIRECT** | `(ram, 0xc40220, 4)` | `(ram, 0xc40220, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x703eef` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x703eef` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x703eef` | **INDIRECT** | `(ram, 0xc4022c, 4)` | `(ram, 0xc4022c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x703eef` | **INDIRECT** | `(ram, 0xc40230, 4)` | `(ram, 0xc40230, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x703eef` | **INDIRECT** | `(ram, 0xc40234, 4)` | `(ram, 0xc40234, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x703eef` | **INDIRECT** | `(ram, 0xc40238, 4)` | `(ram, 0xc40238, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x703eef` | **INDIRECT** | `(ram, 0xc4023c, 4)` | `(ram, 0xc4023c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x703eef` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x703eef` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x703eef` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x703eef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x703ef6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 197 | `0x703efb` | **INT2FLOAT** | `(unique, 0x10000130, 8)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 198 | `0x703f0e` | **CALL** | `` | `(ram, 0x8220f0, 8), (const, 0x4000000000000000, 8), (uniq...` | Direct function call |
| 199 | `0x703f0e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x703f0e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x703f0e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40150, 4)` | `(ram, 0xc40150, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40154, 4)` | `(ram, 0xc40154, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x703f0e` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x703f0e` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40174, 4)` | `(ram, 0xc40174, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40178, 4)` | `(ram, 0xc40178, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x703f0e` | **INDIRECT** | `(ram, 0xc4017c, 4)` | `(ram, 0xc4017c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40180, 4)` | `(ram, 0xc40180, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40188, 4)` | `(ram, 0xc40188, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x703f0e` | **INDIRECT** | `(ram, 0xc4018c, 4)` | `(ram, 0xc4018c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40190, 4)` | `(ram, 0xc40190, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40194, 4)` | `(ram, 0xc40194, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40198, 4)` | `(ram, 0xc40198, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x703f0e` | **INDIRECT** | `(ram, 0xc4019c, 4)` | `(ram, 0xc4019c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401a4, 4)` | `(ram, 0xc401a4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401a8, 4)` | `(ram, 0xc401a8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401ac, 4)` | `(ram, 0xc401ac, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401b0, 4)` | `(ram, 0xc401b0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401b4, 4)` | `(ram, 0xc401b4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401b8, 4)` | `(ram, 0xc401b8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401c0, 4)` | `(ram, 0xc401c0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401c4, 4)` | `(ram, 0xc401c4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401c8, 4)` | `(ram, 0xc401c8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401cc, 4)` | `(ram, 0xc401cc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401d0, 4)` | `(ram, 0xc401d0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401d4, 4)` | `(ram, 0xc401d4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401d8, 4)` | `(ram, 0xc401d8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401dc, 4)` | `(ram, 0xc401dc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401e0, 4)` | `(ram, 0xc401e0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401e4, 4)` | `(ram, 0xc401e4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401e8, 4)` | `(ram, 0xc401e8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401f4, 4)` | `(ram, 0xc401f4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401f8, 4)` | `(ram, 0xc401f8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x703f0e` | **INDIRECT** | `(ram, 0xc401fc, 4)` | `(ram, 0xc401fc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40200, 4)` | `(ram, 0xc40200, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40204, 4)` | `(ram, 0xc40204, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x703f0e` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40210, 4)` | `(ram, 0xc40210, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40214, 4)` | `(ram, 0xc40214, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40218, 4)` | `(ram, 0xc40218, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x703f0e` | **INDIRECT** | `(ram, 0xc4021c, 4)` | `(ram, 0xc4021c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40220, 4)` | `(ram, 0xc40220, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x703f0e` | **INDIRECT** | `(ram, 0xc4022c, 4)` | `(ram, 0xc4022c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40230, 4)` | `(ram, 0xc40230, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40234, 4)` | `(ram, 0xc40234, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40238, 4)` | `(ram, 0xc40238, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x703f0e` | **INDIRECT** | `(ram, 0xc4023c, 4)` | `(ram, 0xc4023c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x703f0e` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x703f0e` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x703f0e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x703f13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 264 | `0x703f13` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x703f13` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x703f13` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x703f13` | **INDIRECT** | `(ram, 0xc40150, 4)` | `(ram, 0xc40150, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x703f13` | **INDIRECT** | `(ram, 0xc40154, 4)` | `(ram, 0xc40154, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x703f13` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x703f13` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x703f13` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x703f13` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x703f13` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x703f13` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x703f13` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x703f13` | **INDIRECT** | `(ram, 0xc40174, 4)` | `(ram, 0xc40174, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x703f13` | **INDIRECT** | `(ram, 0xc40178, 4)` | `(ram, 0xc40178, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x703f13` | **INDIRECT** | `(ram, 0xc4017c, 4)` | `(ram, 0xc4017c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x703f13` | **INDIRECT** | `(ram, 0xc40180, 4)` | `(ram, 0xc40180, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x703f13` | **INDIRECT** | `(ram, 0xc40188, 4)` | `(ram, 0xc40188, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x703f13` | **INDIRECT** | `(ram, 0xc4018c, 4)` | `(ram, 0xc4018c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x703f13` | **INDIRECT** | `(ram, 0xc40190, 4)` | `(ram, 0xc40190, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x703f13` | **INDIRECT** | `(ram, 0xc40194, 4)` | `(ram, 0xc40194, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x703f13` | **INDIRECT** | `(ram, 0xc40198, 4)` | `(ram, 0xc40198, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x703f13` | **INDIRECT** | `(ram, 0xc4019c, 4)` | `(ram, 0xc4019c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x703f13` | **INDIRECT** | `(ram, 0xc401a4, 4)` | `(ram, 0xc401a4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x703f13` | **INDIRECT** | `(ram, 0xc401a8, 4)` | `(ram, 0xc401a8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x703f13` | **INDIRECT** | `(ram, 0xc401ac, 4)` | `(ram, 0xc401ac, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x703f13` | **INDIRECT** | `(ram, 0xc401b0, 4)` | `(ram, 0xc401b0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x703f13` | **INDIRECT** | `(ram, 0xc401b4, 4)` | `(ram, 0xc401b4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x703f13` | **INDIRECT** | `(ram, 0xc401b8, 4)` | `(ram, 0xc401b8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x703f13` | **INDIRECT** | `(ram, 0xc401c0, 4)` | `(ram, 0xc401c0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x703f13` | **INDIRECT** | `(ram, 0xc401c4, 4)` | `(ram, 0xc401c4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x703f13` | **INDIRECT** | `(ram, 0xc401c8, 4)` | `(ram, 0xc401c8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x703f13` | **INDIRECT** | `(ram, 0xc401cc, 4)` | `(ram, 0xc401cc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x703f13` | **INDIRECT** | `(ram, 0xc401d0, 4)` | `(ram, 0xc401d0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x703f13` | **INDIRECT** | `(ram, 0xc401d4, 4)` | `(ram, 0xc401d4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x703f13` | **INDIRECT** | `(ram, 0xc401d8, 4)` | `(ram, 0xc401d8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x703f13` | **INDIRECT** | `(ram, 0xc401dc, 4)` | `(ram, 0xc401dc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x703f13` | **INDIRECT** | `(ram, 0xc401e0, 4)` | `(ram, 0xc401e0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x703f13` | **INDIRECT** | `(ram, 0xc401e4, 4)` | `(ram, 0xc401e4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x703f13` | **INDIRECT** | `(ram, 0xc401e8, 4)` | `(ram, 0xc401e8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x703f13` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x703f13` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x703f13` | **INDIRECT** | `(ram, 0xc401f4, 4)` | `(ram, 0xc401f4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x703f13` | **INDIRECT** | `(ram, 0xc401f8, 4)` | `(ram, 0xc401f8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x703f13` | **INDIRECT** | `(ram, 0xc401fc, 4)` | `(ram, 0xc401fc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x703f13` | **INDIRECT** | `(ram, 0xc40200, 4)` | `(ram, 0xc40200, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x703f13` | **INDIRECT** | `(ram, 0xc40204, 4)` | `(ram, 0xc40204, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x703f13` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x703f13` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x703f13` | **INDIRECT** | `(ram, 0xc40210, 4)` | `(ram, 0xc40210, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x703f13` | **INDIRECT** | `(ram, 0xc40214, 4)` | `(ram, 0xc40214, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x703f13` | **INDIRECT** | `(ram, 0xc40218, 4)` | `(ram, 0xc40218, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x703f13` | **INDIRECT** | `(ram, 0xc4021c, 4)` | `(ram, 0xc4021c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x703f13` | **INDIRECT** | `(ram, 0xc40220, 4)` | `(ram, 0xc40220, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x703f13` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x703f13` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x703f13` | **INDIRECT** | `(ram, 0xc4022c, 4)` | `(ram, 0xc4022c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x703f13` | **INDIRECT** | `(ram, 0xc40230, 4)` | `(ram, 0xc40230, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x703f13` | **INDIRECT** | `(ram, 0xc40234, 4)` | `(ram, 0xc40234, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x703f13` | **INDIRECT** | `(ram, 0xc40238, 4)` | `(ram, 0xc40238, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x703f13` | **INDIRECT** | `(ram, 0xc4023c, 4)` | `(ram, 0xc4023c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x703f13` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x703f13` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x703f13` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x703f13` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x703f18` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 329 | `0x703f1d` | **INT2FLOAT** | `(unique, 0x10000148, 8)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 330 | `0x703f32` | **CALL** | `` | `(ram, 0x8220f0, 8), (const, 0x4000000000000000, 8), (uniq...` | Direct function call |
| 331 | `0x703f32` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x703f32` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x703f32` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x703f32` | **INDIRECT** | `(ram, 0xc40150, 4)` | `(ram, 0xc40150, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x703f32` | **INDIRECT** | `(ram, 0xc40154, 4)` | `(ram, 0xc40154, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x703f32` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x703f32` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x703f32` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x703f32` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x703f32` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x703f32` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x703f32` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x703f32` | **INDIRECT** | `(ram, 0xc40174, 4)` | `(ram, 0xc40174, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x703f32` | **INDIRECT** | `(ram, 0xc40178, 4)` | `(ram, 0xc40178, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x703f32` | **INDIRECT** | `(ram, 0xc4017c, 4)` | `(ram, 0xc4017c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x703f32` | **INDIRECT** | `(ram, 0xc40180, 4)` | `(ram, 0xc40180, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x703f32` | **INDIRECT** | `(ram, 0xc40188, 4)` | `(ram, 0xc40188, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x703f32` | **INDIRECT** | `(ram, 0xc4018c, 4)` | `(ram, 0xc4018c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x703f32` | **INDIRECT** | `(ram, 0xc40190, 4)` | `(ram, 0xc40190, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x703f32` | **INDIRECT** | `(ram, 0xc40194, 4)` | `(ram, 0xc40194, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x703f32` | **INDIRECT** | `(ram, 0xc40198, 4)` | `(ram, 0xc40198, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x703f32` | **INDIRECT** | `(ram, 0xc4019c, 4)` | `(ram, 0xc4019c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x703f32` | **INDIRECT** | `(ram, 0xc401a4, 4)` | `(ram, 0xc401a4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x703f32` | **INDIRECT** | `(ram, 0xc401a8, 4)` | `(ram, 0xc401a8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x703f32` | **INDIRECT** | `(ram, 0xc401ac, 4)` | `(ram, 0xc401ac, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x703f32` | **INDIRECT** | `(ram, 0xc401b0, 4)` | `(ram, 0xc401b0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x703f32` | **INDIRECT** | `(ram, 0xc401b4, 4)` | `(ram, 0xc401b4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x703f32` | **INDIRECT** | `(ram, 0xc401b8, 4)` | `(ram, 0xc401b8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x703f32` | **INDIRECT** | `(ram, 0xc401c0, 4)` | `(ram, 0xc401c0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x703f32` | **INDIRECT** | `(ram, 0xc401c4, 4)` | `(ram, 0xc401c4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x703f32` | **INDIRECT** | `(ram, 0xc401c8, 4)` | `(ram, 0xc401c8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x703f32` | **INDIRECT** | `(ram, 0xc401cc, 4)` | `(ram, 0xc401cc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x703f32` | **INDIRECT** | `(ram, 0xc401d0, 4)` | `(ram, 0xc401d0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x703f32` | **INDIRECT** | `(ram, 0xc401d4, 4)` | `(ram, 0xc401d4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x703f32` | **INDIRECT** | `(ram, 0xc401d8, 4)` | `(ram, 0xc401d8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x703f32` | **INDIRECT** | `(ram, 0xc401dc, 4)` | `(ram, 0xc401dc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x703f32` | **INDIRECT** | `(ram, 0xc401e0, 4)` | `(ram, 0xc401e0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x703f32` | **INDIRECT** | `(ram, 0xc401e4, 4)` | `(ram, 0xc401e4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x703f32` | **INDIRECT** | `(ram, 0xc401e8, 4)` | `(ram, 0xc401e8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x703f32` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x703f32` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x703f32` | **INDIRECT** | `(ram, 0xc401f4, 4)` | `(ram, 0xc401f4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x703f32` | **INDIRECT** | `(ram, 0xc401f8, 4)` | `(ram, 0xc401f8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x703f32` | **INDIRECT** | `(ram, 0xc401fc, 4)` | `(ram, 0xc401fc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x703f32` | **INDIRECT** | `(ram, 0xc40200, 4)` | `(ram, 0xc40200, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x703f32` | **INDIRECT** | `(ram, 0xc40204, 4)` | `(ram, 0xc40204, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x703f32` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x703f32` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x703f32` | **INDIRECT** | `(ram, 0xc40210, 4)` | `(ram, 0xc40210, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x703f32` | **INDIRECT** | `(ram, 0xc40214, 4)` | `(ram, 0xc40214, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x703f32` | **INDIRECT** | `(ram, 0xc40218, 4)` | `(ram, 0xc40218, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x703f32` | **INDIRECT** | `(ram, 0xc4021c, 4)` | `(ram, 0xc4021c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x703f32` | **INDIRECT** | `(ram, 0xc40220, 4)` | `(ram, 0xc40220, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x703f32` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x703f32` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x703f32` | **INDIRECT** | `(ram, 0xc4022c, 4)` | `(ram, 0xc4022c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x703f32` | **INDIRECT** | `(ram, 0xc40230, 4)` | `(ram, 0xc40230, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x703f32` | **INDIRECT** | `(ram, 0xc40234, 4)` | `(ram, 0xc40234, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x703f32` | **INDIRECT** | `(ram, 0xc40238, 4)` | `(ram, 0xc40238, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x703f32` | **INDIRECT** | `(ram, 0xc4023c, 4)` | `(ram, 0xc4023c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x703f32` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x703f32` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x703f32` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x703f32` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x703f3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 396 | `0x703f3a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x703f3a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x703f3a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40150, 4)` | `(ram, 0xc40150, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40154, 4)` | `(ram, 0xc40154, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x703f3a` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x703f3a` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40174, 4)` | `(ram, 0xc40174, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40178, 4)` | `(ram, 0xc40178, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x703f3a` | **INDIRECT** | `(ram, 0xc4017c, 4)` | `(ram, 0xc4017c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40180, 4)` | `(ram, 0xc40180, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40188, 4)` | `(ram, 0xc40188, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x703f3a` | **INDIRECT** | `(ram, 0xc4018c, 4)` | `(ram, 0xc4018c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40190, 4)` | `(ram, 0xc40190, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40194, 4)` | `(ram, 0xc40194, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40198, 4)` | `(ram, 0xc40198, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x703f3a` | **INDIRECT** | `(ram, 0xc4019c, 4)` | `(ram, 0xc4019c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401a4, 4)` | `(ram, 0xc401a4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401a8, 4)` | `(ram, 0xc401a8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401ac, 4)` | `(ram, 0xc401ac, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401b0, 4)` | `(ram, 0xc401b0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401b4, 4)` | `(ram, 0xc401b4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401b8, 4)` | `(ram, 0xc401b8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401c0, 4)` | `(ram, 0xc401c0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401c4, 4)` | `(ram, 0xc401c4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401c8, 4)` | `(ram, 0xc401c8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401cc, 4)` | `(ram, 0xc401cc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401d0, 4)` | `(ram, 0xc401d0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401d4, 4)` | `(ram, 0xc401d4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401d8, 4)` | `(ram, 0xc401d8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401dc, 4)` | `(ram, 0xc401dc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401e0, 4)` | `(ram, 0xc401e0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401e4, 4)` | `(ram, 0xc401e4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401e8, 4)` | `(ram, 0xc401e8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401f4, 4)` | `(ram, 0xc401f4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401f8, 4)` | `(ram, 0xc401f8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x703f3a` | **INDIRECT** | `(ram, 0xc401fc, 4)` | `(ram, 0xc401fc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40200, 4)` | `(ram, 0xc40200, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40204, 4)` | `(ram, 0xc40204, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x703f3a` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40210, 4)` | `(ram, 0xc40210, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40214, 4)` | `(ram, 0xc40214, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40218, 4)` | `(ram, 0xc40218, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x703f3a` | **INDIRECT** | `(ram, 0xc4021c, 4)` | `(ram, 0xc4021c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40220, 4)` | `(ram, 0xc40220, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x703f3a` | **INDIRECT** | `(ram, 0xc4022c, 4)` | `(ram, 0xc4022c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40230, 4)` | `(ram, 0xc40230, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40234, 4)` | `(ram, 0xc40234, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40238, 4)` | `(ram, 0xc40238, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x703f3a` | **INDIRECT** | `(ram, 0xc4023c, 4)` | `(ram, 0xc4023c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x703f3a` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x703f3a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x703f3a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x703f3f` | **INT2FLOAT** | `(unique, 0x10000190, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 461 | `0x703f4a` | **FLOAT_DIV** | `(unique, 0x10000188, 4)` | `(unique, 0x10000190, 4), (unique, 0x1000018c, 4)` | Floating-point division |
| 462 | `0x703f4a` | **INT2FLOAT** | `(unique, 0x1000018c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 463 | `0x703f4e` | **COPY** | `(ram, 0xc40164, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x703f58` | **COPY** | `(ram, 0xc40168, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x703f63` | **COPY** | `(ram, 0xc4016c, 4)` | `(unique, 0x10000188, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x703f69` | **INT2FLOAT** | `(unique, 0x1000019c, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 467 | `0x703f6f` | **FLOAT_DIV** | `(unique, 0x10000194, 4)` | `(unique, 0x1000019c, 4), (unique, 0x10000198, 4)` | Floating-point division |
| 468 | `0x703f6f` | **INT2FLOAT** | `(unique, 0x10000198, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 469 | `0x703f73` | **COPY** | `(ram, 0xc40170, 4)` | `(unique, 0x10000194, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x703f7c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 471 | `0x703f7c` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 472 | `0x703f7c` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 473 | `0x703f7c` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 474 | `0x703f7c` | **COPY** | `(ram, 0xc40150, 4)` | `(ram, 0xc40150, 4)` | Direct copy/assignment of a value |
| 475 | `0x703f7c` | **COPY** | `(ram, 0xc40154, 4)` | `(ram, 0xc40154, 4)` | Direct copy/assignment of a value |
| 476 | `0x703f7c` | **COPY** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4)` | Direct copy/assignment of a value |
| 477 | `0x703f7c` | **COPY** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4)` | Direct copy/assignment of a value |
| 478 | `0x703f7c` | **COPY** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4)` | Direct copy/assignment of a value |
| 479 | `0x703f7c` | **COPY** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4)` | Direct copy/assignment of a value |
| 480 | `0x703f7c` | **COPY** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4)` | Direct copy/assignment of a value |
| 481 | `0x703f7c` | **COPY** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4)` | Direct copy/assignment of a value |
| 482 | `0x703f7c` | **COPY** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4)` | Direct copy/assignment of a value |
| 483 | `0x703f7c` | **COPY** | `(ram, 0xc40174, 4)` | `(ram, 0xc40174, 4)` | Direct copy/assignment of a value |
| 484 | `0x703f7c` | **COPY** | `(ram, 0xc40178, 4)` | `(ram, 0xc40178, 4)` | Direct copy/assignment of a value |
| 485 | `0x703f7c` | **COPY** | `(ram, 0xc4017c, 4)` | `(ram, 0xc4017c, 4)` | Direct copy/assignment of a value |
| 486 | `0x703f7c` | **COPY** | `(ram, 0xc40180, 4)` | `(ram, 0xc40180, 4)` | Direct copy/assignment of a value |
| 487 | `0x703f7c` | **COPY** | `(ram, 0xc40188, 4)` | `(ram, 0xc40188, 4)` | Direct copy/assignment of a value |
| 488 | `0x703f7c` | **COPY** | `(ram, 0xc4018c, 4)` | `(ram, 0xc4018c, 4)` | Direct copy/assignment of a value |
| 489 | `0x703f7c` | **COPY** | `(ram, 0xc40190, 4)` | `(ram, 0xc40190, 4)` | Direct copy/assignment of a value |
| 490 | `0x703f7c` | **COPY** | `(ram, 0xc40194, 4)` | `(ram, 0xc40194, 4)` | Direct copy/assignment of a value |
| 491 | `0x703f7c` | **COPY** | `(ram, 0xc40198, 4)` | `(ram, 0xc40198, 4)` | Direct copy/assignment of a value |
| 492 | `0x703f7c` | **COPY** | `(ram, 0xc4019c, 4)` | `(ram, 0xc4019c, 4)` | Direct copy/assignment of a value |
| 493 | `0x703f7c` | **COPY** | `(ram, 0xc401a4, 4)` | `(ram, 0xc401a4, 4)` | Direct copy/assignment of a value |
| 494 | `0x703f7c` | **COPY** | `(ram, 0xc401a8, 4)` | `(ram, 0xc401a8, 4)` | Direct copy/assignment of a value |
| 495 | `0x703f7c` | **COPY** | `(ram, 0xc401ac, 4)` | `(ram, 0xc401ac, 4)` | Direct copy/assignment of a value |
| 496 | `0x703f7c` | **COPY** | `(ram, 0xc401b0, 4)` | `(ram, 0xc401b0, 4)` | Direct copy/assignment of a value |
| 497 | `0x703f7c` | **COPY** | `(ram, 0xc401b4, 4)` | `(ram, 0xc401b4, 4)` | Direct copy/assignment of a value |
| 498 | `0x703f7c` | **COPY** | `(ram, 0xc401b8, 4)` | `(ram, 0xc401b8, 4)` | Direct copy/assignment of a value |
| 499 | `0x703f7c` | **COPY** | `(ram, 0xc401c0, 4)` | `(ram, 0xc401c0, 4)` | Direct copy/assignment of a value |
| 500 | `0x703f7c` | **COPY** | `(ram, 0xc401c4, 4)` | `(ram, 0xc401c4, 4)` | Direct copy/assignment of a value |
| 501 | `0x703f7c` | **COPY** | `(ram, 0xc401c8, 4)` | `(ram, 0xc401c8, 4)` | Direct copy/assignment of a value |
| 502 | `0x703f7c` | **COPY** | `(ram, 0xc401cc, 4)` | `(ram, 0xc401cc, 4)` | Direct copy/assignment of a value |
| 503 | `0x703f7c` | **COPY** | `(ram, 0xc401d0, 4)` | `(ram, 0xc401d0, 4)` | Direct copy/assignment of a value |
| 504 | `0x703f7c` | **COPY** | `(ram, 0xc401d4, 4)` | `(ram, 0xc401d4, 4)` | Direct copy/assignment of a value |
| 505 | `0x703f7c` | **COPY** | `(ram, 0xc401d8, 4)` | `(ram, 0xc401d8, 4)` | Direct copy/assignment of a value |
| 506 | `0x703f7c` | **COPY** | `(ram, 0xc401dc, 4)` | `(ram, 0xc401dc, 4)` | Direct copy/assignment of a value |
| 507 | `0x703f7c` | **COPY** | `(ram, 0xc401e0, 4)` | `(ram, 0xc401e0, 4)` | Direct copy/assignment of a value |
| 508 | `0x703f7c` | **COPY** | `(ram, 0xc401e4, 4)` | `(ram, 0xc401e4, 4)` | Direct copy/assignment of a value |
| 509 | `0x703f7c` | **COPY** | `(ram, 0xc401e8, 4)` | `(ram, 0xc401e8, 4)` | Direct copy/assignment of a value |
| 510 | `0x703f7c` | **COPY** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4)` | Direct copy/assignment of a value |
| 511 | `0x703f7c` | **COPY** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4)` | Direct copy/assignment of a value |
| 512 | `0x703f7c` | **COPY** | `(ram, 0xc401f4, 4)` | `(ram, 0xc401f4, 4)` | Direct copy/assignment of a value |
| 513 | `0x703f7c` | **COPY** | `(ram, 0xc401f8, 4)` | `(ram, 0xc401f8, 4)` | Direct copy/assignment of a value |
| 514 | `0x703f7c` | **COPY** | `(ram, 0xc401fc, 4)` | `(ram, 0xc401fc, 4)` | Direct copy/assignment of a value |
| 515 | `0x703f7c` | **COPY** | `(ram, 0xc40200, 4)` | `(ram, 0xc40200, 4)` | Direct copy/assignment of a value |
| 516 | `0x703f7c` | **COPY** | `(ram, 0xc40204, 4)` | `(ram, 0xc40204, 4)` | Direct copy/assignment of a value |
| 517 | `0x703f7c` | **COPY** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4)` | Direct copy/assignment of a value |
| 518 | `0x703f7c` | **COPY** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4)` | Direct copy/assignment of a value |
| 519 | `0x703f7c` | **COPY** | `(ram, 0xc40210, 4)` | `(ram, 0xc40210, 4)` | Direct copy/assignment of a value |
| 520 | `0x703f7c` | **COPY** | `(ram, 0xc40214, 4)` | `(ram, 0xc40214, 4)` | Direct copy/assignment of a value |
| 521 | `0x703f7c` | **COPY** | `(ram, 0xc40218, 4)` | `(ram, 0xc40218, 4)` | Direct copy/assignment of a value |
| 522 | `0x703f7c` | **COPY** | `(ram, 0xc4021c, 4)` | `(ram, 0xc4021c, 4)` | Direct copy/assignment of a value |
| 523 | `0x703f7c` | **COPY** | `(ram, 0xc40220, 4)` | `(ram, 0xc40220, 4)` | Direct copy/assignment of a value |
| 524 | `0x703f7c` | **COPY** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4)` | Direct copy/assignment of a value |
| 525 | `0x703f7c` | **COPY** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4)` | Direct copy/assignment of a value |
| 526 | `0x703f7c` | **COPY** | `(ram, 0xc4022c, 4)` | `(ram, 0xc4022c, 4)` | Direct copy/assignment of a value |
| 527 | `0x703f7c` | **COPY** | `(ram, 0xc40230, 4)` | `(ram, 0xc40230, 4)` | Direct copy/assignment of a value |
| 528 | `0x703f7c` | **COPY** | `(ram, 0xc40234, 4)` | `(ram, 0xc40234, 4)` | Direct copy/assignment of a value |
| 529 | `0x703f7c` | **COPY** | `(ram, 0xc40238, 4)` | `(ram, 0xc40238, 4)` | Direct copy/assignment of a value |
| 530 | `0x703f7c` | **COPY** | `(ram, 0xc4023c, 4)` | `(ram, 0xc4023c, 4)` | Direct copy/assignment of a value |
| 531 | `0x703f7c` | **COPY** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4)` | Direct copy/assignment of a value |
| 532 | `0x703f7c` | **COPY** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4)` | Direct copy/assignment of a value |
| 533 | `0x703f7c` | **COPY** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| 534 | `0x703f7c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_DIV** | Floating-point division |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |