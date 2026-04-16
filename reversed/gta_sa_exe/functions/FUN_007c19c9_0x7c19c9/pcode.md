# P-code Listing: `FUN_007c19c9`

> **Function:** `FUN_007c19c9` | **Entry:** `0x7c19c9` | **Total ops:** 395

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xf1, 4)` | — | — | No |
| `FUN_007c0b37` | `0x7c0b37` | — | [method.md](../FUN_007c0b37_0x7c0b37/method.md) | No |
| `FUN_007c1675` | `0x7c1675` | — | [method.md](../FUN_007c1675_0x7c1675/method.md) | No |
| `?` | `(const, 0xde, 4)` | — | — | No |
| `?` | `(const, 0xea, 4)` | — | — | No |
| `?` | `(const, 0xe5, 4)` | — | — | No |
| `?` | `(const, 0xec, 4)` | — | — | No |
| `?` | `(const, 0xee, 4)` | — | — | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `FUN_007c15ea` | `0x7c15ea` | — | [method.md](../FUN_007c15ea_0x7c15ea/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| ulonglong * | ulonglong | — |
| undefined8 * | undefined8 | — |
| undefined1[10] | undefined1[10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c19c9` | **SUBPIECE** | `(register, 0x1160, 8)` | `(register, 0x1160, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x7c19c9` | **SUBPIECE** | `(register, 0x1150, 8)` | `(register, 0x1150, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x7c19db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7c19e6` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 4 | `0x7c19e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7c19ed` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x206, 1)` | Bitwise OR |
| | | | | | |
| 6 | `0x7c19f1` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 7 | `0x7c19f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7c19f8` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x206, 1)` | Bitwise OR |
| | | | | | |
| 9 | `0x7c1a03` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 10 | `0x7c1a0c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7c1a11` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7c1a16` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7c1a1b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7c1a20` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7c1a25` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7c1a2a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7c1a2f` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7c1a34` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7c1a39` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7c1a3e` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7c1a43` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7c1a48` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7c1a4d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7c1a52` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7c1a57` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7c1a5a` | **BRANCH** | `` | `(ram, 0x7c1b20, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x7c1a5f` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 28 | `0x7c1a63` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x7c1a67` | **CALL** | `` | `(ram, 0x7c0b37, 8), (unique, 0x6600, 4), (const, 0x0, 4),...` | Direct function call |
| 30 | `0x7c1a67` | **INDIRECT** | `(register, 0x1150, 10)` | `(register, 0x1150, 10), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7c1a67` | **INDIRECT** | `(register, 0x1160, 10)` | `(register, 0x1160, 10), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7c1a67` | **SUBPIECE** | `(register, 0x1160, 8)` | `(register, 0x1160, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x7c1a67` | **SUBPIECE** | `(register, 0x1150, 8)` | `(register, 0x1150, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x7c1a67` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7c1a67` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7c1a67` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7c1a67` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7c1a67` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7c1a67` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7c1a67` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7c1a67` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7c1a67` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7c1a67` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7c1a67` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7c1a67` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7c1a67` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7c1a67` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7c1a67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7c1a67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x7c1a6c` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 51 | `0x7c1a6e` | **BRANCH** | `` | `(ram, 0x7c1b20, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x7c1a73` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 53 | `0x7c1a77` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x7c1a7b` | **CALL** | `` | `(ram, 0x7c0b37, 8), (unique, 0x6600, 4), (const, 0x0, 4),...` | Direct function call |
| 55 | `0x7c1a7b` | **INDIRECT** | `(register, 0x1150, 10)` | `(register, 0x1150, 10), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7c1a7b` | **INDIRECT** | `(register, 0x1160, 10)` | `(register, 0x1160, 10), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7c1a7b` | **SUBPIECE** | `(register, 0x1160, 8)` | `(register, 0x1160, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x7c1a7b` | **SUBPIECE** | `(register, 0x1150, 8)` | `(register, 0x1150, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7c1a7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x7c1a80` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 76 | `0x7c1a82` | **BRANCH** | `` | `(ram, 0x7c1b20, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x7c1a87` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 78 | `0x7c1a8b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x7c1a8f` | **CALL** | `` | `(ram, 0x7c1675, 8), (unique, 0x6600, 4), (stack, 0x14, 4)...` | Direct function call |
| 80 | `0x7c1a8f` | **INDIRECT** | `(register, 0x1150, 10)` | `(register, 0x1150, 10), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7c1a8f` | **INDIRECT** | `(register, 0x1160, 10)` | `(register, 0x1160, 10), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7c1a8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x7c1a94` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x7c1a99` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x7c1a9d` | **CALL** | `` | `(ram, 0x7c0b37, 8), (unique, 0x6600, 4), (const, 0x0, 4),...` | Direct function call |
| 101 | `0x7c1a9d` | **INDIRECT** | `(register, 0x1150, 10)` | `(register, 0x1150, 10), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7c1a9d` | **INDIRECT** | `(register, 0x1160, 10)` | `(register, 0x1160, 10), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7c1a9d` | **SUBPIECE** | `(register, 0x1160, 8)` | `(register, 0x1160, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 104 | `0x7c1a9d` | **SUBPIECE** | `(register, 0x1150, 8)` | `(register, 0x1150, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 105 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7c1a9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x7c1aa2` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 122 | `0x7c1aa4` | **BRANCH** | `` | `(ram, 0x7c1b20, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x7c1aa6` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 124 | `0x7c1aaa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x7c1aae` | **CALL** | `` | `(ram, 0x7c0b37, 8), (unique, 0x6600, 4), (const, 0x0, 4),...` | Direct function call |
| 126 | `0x7c1aae` | **INDIRECT** | `(register, 0x1150, 10)` | `(register, 0x1150, 10), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7c1aae` | **INDIRECT** | `(register, 0x1160, 10)` | `(register, 0x1160, 10), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7c1aae` | **SUBPIECE** | `(register, 0x1160, 8)` | `(register, 0x1160, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 129 | `0x7c1aae` | **SUBPIECE** | `(register, 0x1150, 8)` | `(register, 0x1150, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 130 | `0x7c1aae` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7c1aae` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7c1aae` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7c1aae` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7c1aae` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7c1aae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7c1aae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7c1aae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7c1aae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7c1aae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7c1aae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7c1aae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7c1aae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7c1aae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7c1aae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7c1aae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x7c1ab3` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 147 | `0x7c1ab5` | **BRANCH** | `` | `(ram, 0x7c1b20, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x7c1ab7` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 149 | `0x7c1abb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x7c1abf` | **CALL** | `` | `(ram, 0x7c1675, 8), (unique, 0x6600, 4), (stack, 0x18, 4)...` | Direct function call |
| 151 | `0x7c1abf` | **INDIRECT** | `(register, 0x1150, 10)` | `(register, 0x1150, 10), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7c1abf` | **INDIRECT** | `(register, 0x1160, 10)` | `(register, 0x1160, 10), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7c1abf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7c1abf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7c1abf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7c1abf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7c1abf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7c1abf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7c1abf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7c1abf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7c1abf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7c1abf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7c1abf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7c1abf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7c1abf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7c1abf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7c1abf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7c1abf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x7c1ac4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x7c1ac9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x7c1acd` | **CALL** | `` | `(ram, 0x7c0b37, 8), (unique, 0x6600, 4), (const, 0x0, 4),...` | Direct function call |
| 172 | `0x7c1acd` | **INDIRECT** | `(register, 0x1150, 10)` | `(register, 0x1150, 10), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7c1acd` | **INDIRECT** | `(register, 0x1160, 10)` | `(register, 0x1160, 10), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7c1acd` | **SUBPIECE** | `(register, 0x1160, 8)` | `(register, 0x1160, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 175 | `0x7c1acd` | **SUBPIECE** | `(register, 0x1150, 8)` | `(register, 0x1150, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 176 | `0x7c1acd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7c1acd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7c1acd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7c1acd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7c1acd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7c1acd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7c1acd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7c1acd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7c1acd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7c1acd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7c1acd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7c1acd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7c1acd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7c1acd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7c1acd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7c1acd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x7c1ad2` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 193 | `0x7c1ad4` | **BRANCH** | `` | `(ram, 0x7c1b20, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x7c1ad6` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 195 | `0x7c1ada` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x7c1ade` | **CALL** | `` | `(ram, 0x7c1675, 8), (unique, 0x6600, 4), (stack, 0x18, 4)...` | Direct function call |
| 197 | `0x7c1ade` | **INDIRECT** | `(register, 0x1150, 10)` | `(register, 0x1150, 10), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7c1ade` | **INDIRECT** | `(register, 0x1160, 10)` | `(register, 0x1160, 10), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7c1ade` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7c1ade` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7c1ade` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7c1ade` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7c1ade` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7c1ade` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7c1ade` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7c1ade` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7c1ade` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7c1ade` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7c1ade` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7c1ade` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7c1ade` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7c1ade` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7c1ade` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7c1ade` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x7c1ae3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x7c1ae8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x7c1aec` | **CALL** | `` | `(ram, 0x7c0b37, 8), (unique, 0x6600, 4), (const, 0x0, 4),...` | Direct function call |
| 218 | `0x7c1aec` | **INDIRECT** | `(register, 0x1150, 10)` | `(register, 0x1150, 10), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7c1aec` | **INDIRECT** | `(register, 0x1160, 10)` | `(register, 0x1160, 10), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7c1aec` | **SUBPIECE** | `(register, 0x1160, 8)` | `(register, 0x1160, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 221 | `0x7c1aec` | **SUBPIECE** | `(register, 0x1150, 8)` | `(register, 0x1150, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 222 | `0x7c1aec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7c1aec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7c1aec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7c1aec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7c1aec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7c1aec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7c1aec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7c1aec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7c1aec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7c1aec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7c1aec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7c1aec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7c1aec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7c1aec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7c1aec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7c1aec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x7c1af1` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 239 | `0x7c1af3` | **BRANCH** | `` | `(ram, 0x7c1b20, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x7c1af5` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 241 | `0x7c1af9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x7c1afd` | **CALL** | `` | `(ram, 0x7c1675, 8), (unique, 0x6600, 4), (stack, 0x18, 4)...` | Direct function call |
| 243 | `0x7c1afd` | **INDIRECT** | `(register, 0x1150, 10)` | `(register, 0x1150, 10), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7c1afd` | **INDIRECT** | `(register, 0x1160, 10)` | `(register, 0x1160, 10), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7c1afd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7c1afd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7c1afd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7c1afd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7c1afd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7c1afd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7c1afd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7c1afd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7c1afd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7c1afd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7c1afd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7c1afd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7c1afd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7c1afd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7c1afd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7c1afd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x7c1b03` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x7c1b07` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x7c1b0b` | **CALL** | `` | `(ram, 0x7c1675, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 264 | `0x7c1b0b` | **INDIRECT** | `(register, 0x1150, 10)` | `(register, 0x1150, 10), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7c1b0b` | **INDIRECT** | `(register, 0x1160, 10)` | `(register, 0x1160, 10), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7c1b0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x7c1b10` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x7c1b15` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 284 | `0x7c1b19` | **CALL** | `` | `(ram, 0x7c0b37, 8), (unique, 0x6600, 4), (const, 0x0, 4),...` | Direct function call |
| 285 | `0x7c1b19` | **INDIRECT** | `(register, 0x1150, 10)` | `(register, 0x1150, 10), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7c1b19` | **INDIRECT** | `(register, 0x1160, 10)` | `(register, 0x1160, 10), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7c1b19` | **SUBPIECE** | `(register, 0x1160, 8)` | `(register, 0x1160, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 288 | `0x7c1b19` | **SUBPIECE** | `(register, 0x1150, 8)` | `(register, 0x1150, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 289 | `0x7c1b19` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7c1b19` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7c1b19` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7c1b19` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7c1b19` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7c1b19` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7c1b19` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7c1b19` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7c1b19` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7c1b19` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7c1b19` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7c1b19` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7c1b19` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7c1b19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7c1b19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7c1b19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x7c1b1e` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 306 | `0x7c1b20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 307 | `0x7c1b20` | **MULTIEQUAL** | `(register, 0x1160, 8)` | `(register, 0x1160, 8), (register, 0x1160, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7c1b20` | **MULTIEQUAL** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (register, 0x1150, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7c1b20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x7c1b26` | **CBRANCH** | `` | `(ram, 0x7c1bb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 326 | `0x7c1b26` | **COPY** | `(unique, 0x10000233, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x7c1b2c` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 328 | `0x7c1b37` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 329 | `0x7c1b3a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x7c1b3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x7c1b3e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 332 | `0x7c1b41` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xde, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 333 | `0x7c1b45` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x7c1b45` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x7c1b49` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xde, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 336 | `0x7c1b50` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x1000021b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 337 | `0x7c1b50` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1134, 4), (register, 0x1134, 4)` | Concatenate two values into a larger one |
| 338 | `0x7c1b50` | **INT_RIGHT** | `(unique, 0x1000021b, 8)` | `(unique, 0x1000023b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 339 | `0x7c1b50` | **CAST** | `(unique, 0x1000023b, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x7c1b53` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xea, 4), (register, 0x1150, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 341 | `0x7c1b57` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xea, 4), (register, 0x1130, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 342 | `0x7c1b5b` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (unique, 0xa400, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 343 | `0x7c1b5f` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 344 | `0x7c1b5f` | **SUBPIECE** | `(register, 0x1150, 4)` | `(register, 0x1150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 345 | `0x7c1b5f` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1130, 4), (register, 0x1150, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 346 | `0x7c1b62` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xec, 4), (register, 0x1120, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 347 | `0x7c1b66` | **LOAD** | `(unique, 0x10000223, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x7c1b66` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 349 | `0x7c1b66` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x7c1b66` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000223, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 351 | `0x7c1b6a` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xee, 4), (register, 0x1120, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 352 | `0x7c1b6e` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (const, 0x400000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 353 | `0x7c1b79` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 354 | `0x7c1b7d` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x1000022b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 355 | `0x7c1b7d` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1154, 4), (register, 0x1154, 4)` | Concatenate two values into a larger one |
| 356 | `0x7c1b7d` | **INT_RIGHT** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000243, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 357 | `0x7c1b7d` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x7c1b80` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (register, 0x1100, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 359 | `0x7c1b88` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe5, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 360 | `0x7c1b8c` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xea, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 361 | `0x7c1b90` | **INT_XOR** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (const, 0x8000000000000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 362 | `0x7c1b97` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xec, 4), (register, 0x1150, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 363 | `0x7c1b9b` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xee, 4), (register, 0x1150, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 364 | `0x7c1b9f` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe5, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 365 | `0x7c1ba3` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 366 | `0x7c1ba7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1100, 8)` | Store value to memory address |
| | | | | | |
| 367 | `0x7c1baa` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 368 | `0x7c1baa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024b, 4), (unique, 0x17...` | Store value to memory address |
| 369 | `0x7c1baa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 370 | `0x7c1baa` | **CAST** | `(unique, 0x1000024b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x7c1bae` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 372 | `0x7c1bb0` | **PTRSUB** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 373 | `0x7c1bb7` | **BRANCH** | `` | `(ram, 0x7c1bc0, 1)` | Unconditional jump to target address |
| 374 | `0x7c1bb7` | **COPY** | `(unique, 0x10000237, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x7c1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000237, 4), (unique, 0x10000233, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x7c1bc3` | **CALL** | `` | `(ram, 0x7c15ea, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 377 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7c1bc3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x7c1bc8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x7c1bcc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |