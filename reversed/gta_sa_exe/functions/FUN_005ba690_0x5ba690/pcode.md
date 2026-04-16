# P-code Listing: `FUN_005ba690`

> **Function:** `FUN_005ba690` | **Entry:** `0x5ba690` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731c80` | `0x731c80` | — | [method.md](../FUN_00731c80_0x731c80/method.md) | No |
| `FUN_007320b0` | `0x7320b0` | — | [method.md](../FUN_007320b0_0x7320b0/method.md) | No |
| `FUN_00731a00` | `0x731a00` | — | [method.md](../FUN_00731a00_0x731a00/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007272b0` | `0x7272b0` | — | [method.md](../FUN_007272b0_0x7272b0/method.md) | No |
| `FUN_007187c0` | `0x7187c0` | — | [method.md](../FUN_007187c0_0x7187c0/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719400` | `0x719400` | — | [method.md](../FUN_00719400_0x719400/method.md) | No |
| `FUN_00719420` | `0x719420` | — | [method.md](../FUN_00719420_0x719420/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00719600` | `0x719600` | — | [method.md](../FUN_00719600_0x719600/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_007195e0` | `0x7195e0` | — | [method.md](../FUN_007195e0_0x7195e0/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_00719500` | `0x719500` | — | [method.md](../FUN_00719500_0x719500/method.md) | No |
| `FUN_00719570` | `0x719570` | — | [method.md](../FUN_00719570_0x719570/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ba697` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x10000248, 4)` | Direct function call |
| 1 | `0x5ba697` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5ba697` | **COPY** | `(unique, 0x10000248, 4)` | `(const, 0x86a65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5ba6a4` | **CALL** | `` | `(ram, 0x7320b0, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 4 | `0x5ba6a4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5ba6a4` | **COPY** | `(unique, 0x10000244, 4)` | `(const, 0x86a648, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5ba6aa` | **CALL** | `` | `(ram, 0x731a00, 8), (register, 0x0, 4)` | Direct function call |
| 7 | `0x5ba6aa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5ba6af` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 9 | `0x5ba6af` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5ba6b5` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 11 | `0x5ba6b5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5ba6cc` | **CALL** | `` | `(ram, 0x7272b0, 8), (unique, 0x1000023c, 4), (unique, 0x1...` | Direct function call |
| 13 | `0x5ba6cc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5ba6cc` | **COPY** | `(unique, 0x1000023c, 4)` | `(const, 0x86a638, 4)` | Direct copy/assignment of a value |
| 15 | `0x5ba6cc` | **COPY** | `(unique, 0x10000240, 4)` | `(const, 0x86a640, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5ba6e0` | **CALL** | `` | `(ram, 0x7272b0, 8), (unique, 0x10000234, 4), (unique, 0x1...` | Direct function call |
| 17 | `0x5ba6e0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5ba6e0` | **COPY** | `(unique, 0x10000234, 4)` | `(const, 0x86a628, 4)` | Direct copy/assignment of a value |
| 19 | `0x5ba6e0` | **COPY** | `(unique, 0x10000238, 4)` | `(const, 0x86a630, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5ba6e5` | **CALL** | `` | `(ram, 0x7187c0, 8)` | Direct function call |
| 21 | `0x5ba6e5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5ba6f4` | **CALL** | `` | `(ram, 0x719380, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 23 | `0x5ba6f4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5ba6f9` | **INT2FLOAT** | `(unique, 0x10000200, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 25 | `0x5ba708` | **CALL** | `` | `(ram, 0x719400, 8), (unique, 0x10000200, 4), (const, 0x0, 4)` | Direct function call |
| 26 | `0x5ba708` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5ba70f` | **CALL** | `` | `(ram, 0x719420, 8), (const, 0x0, 4)` | Direct function call |
| 28 | `0x5ba70f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5ba72c` | **CALL** | `(unique, 0x1000024c, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 30 | `0x5ba72c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5ba72c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5ba731` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x5ba734` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 34 | `0x5ba734` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5ba73b` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 36 | `0x5ba73b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5ba742` | **CALL** | `` | `(ram, 0x719600, 8), (const, 0x0, 4)` | Direct function call |
| 38 | `0x5ba742` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x5ba747` | **INT2FLOAT** | `(unique, 0x10000204, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 40 | `0x5ba753` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0x10000204, 4)` | Direct function call |
| 41 | `0x5ba753` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x5ba758` | **INT2FLOAT** | `(unique, 0x10000208, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 43 | `0x5ba761` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x10000208, 4)` | Direct function call |
| 44 | `0x5ba761` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x5ba76a` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 46 | `0x5ba76a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5ba78a` | **CALL** | `(unique, 0x10000250, 4)` | `(ram, 0x7170c0, 8), (const, 0x80, 4), (const, 0x80, 4), (...` | Direct function call |
| 48 | `0x5ba78a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5ba78a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5ba78f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x5ba792` | **CALL** | `` | `(ram, 0x7195e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 52 | `0x5ba792` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5ba799` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 54 | `0x5ba799` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x5ba7a0` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x0, 4)` | Direct function call |
| 56 | `0x5ba7a0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5ba7a7` | **CALL** | `` | `(ram, 0x7194f0, 8), (const, 0x0, 4)` | Direct function call |
| 58 | `0x5ba7a7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x5ba7b1` | **CALL** | `` | `(ram, 0x719500, 8), (const, 0x437f0000, 4)` | Direct function call |
| 60 | `0x5ba7b1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x5ba7b8` | **CALL** | `` | `(ram, 0x719570, 8), (const, 0x0, 4)` | Direct function call |
| 62 | `0x5ba7b8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x5ba7bd` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 64 | `0x5ba7bd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x5ba7c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x10000230, 4)` | Direct function call |
| 66 | `0x5ba7c7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5ba7c7` | **COPY** | `(unique, 0x10000230, 4)` | `(const, 0x86a620, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5ba7d4` | **CALL** | `` | `(ram, 0x7320b0, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 69 | `0x5ba7d4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5ba7d4` | **COPY** | `(unique, 0x1000022c, 4)` | `(const, 0x86a60c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5ba7da` | **CALL** | `` | `(ram, 0x731a00, 8), (register, 0x0, 4)` | Direct function call |
| 72 | `0x5ba7da` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x5ba7df` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 74 | `0x5ba7df` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x5ba7e5` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 76 | `0x5ba7e5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x5ba7fc` | **CALL** | `` | `(ram, 0x7272b0, 8), (unique, 0x10000224, 4), (unique, 0x1...` | Direct function call |
| 78 | `0x5ba7fc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5ba7fc` | **PTRSUB** | `(unique, 0x10000224, 4)` | `(const, 0x0, 4), (const, 0x86a604, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x5ba7fc` | **PTRSUB** | `(unique, 0x10000228, 4)` | `(const, 0x0, 4), (const, 0x86a608, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x5ba810` | **CALL** | `` | `(ram, 0x7272b0, 8), (unique, 0x1000021c, 4), (unique, 0x1...` | Direct function call |
| 82 | `0x5ba810` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5ba810` | **PTRSUB** | `(unique, 0x1000021c, 4)` | `(const, 0x0, 4), (const, 0x86a5f4, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x5ba810` | **COPY** | `(unique, 0x10000220, 4)` | `(const, 0x86a5fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x5ba824` | **CALL** | `` | `(ram, 0x7272b0, 8), (unique, 0x10000214, 4), (unique, 0x1...` | Direct function call |
| 86 | `0x5ba824` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5ba824` | **PTRSUB** | `(unique, 0x10000214, 4)` | `(const, 0x0, 4), (const, 0x86a5e4, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x5ba824` | **COPY** | `(unique, 0x10000218, 4)` | `(const, 0x86a5ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5ba838` | **CALL** | `` | `(ram, 0x7272b0, 8), (unique, 0x1000020c, 4), (unique, 0x1...` | Direct function call |
| 90 | `0x5ba838` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5ba838` | **COPY** | `(unique, 0x1000020c, 4)` | `(const, 0x86a5d4, 4)` | Direct copy/assignment of a value |
| 92 | `0x5ba838` | **COPY** | `(unique, 0x10000210, 4)` | `(const, 0x86a5dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5ba841` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 94 | `0x5ba841` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x5ba841` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5ba841` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |