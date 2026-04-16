# P-code Listing: `FUN_007c1841`

> **Function:** `FUN_007c1841` | **Entry:** `0x7c1841` | **Total ops:** 207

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
| `FUN_007c1675` | `0x7c1675` | — | [method.md](../FUN_007c1675_0x7c1675/method.md) | No |
| `FUN_007c15ea` | `0x7c15ea` | — | [method.md](../FUN_007c15ea_0x7c15ea/method.md) | No |
| `?` | `(const, 0xde, 4)` | — | — | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `?` | `(const, 0xe5, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |
| ulonglong * | ulonglong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c184c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7c185c` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 2 | `0x7c185e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7c1863` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7c1866` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x206, 1)` | Bitwise OR |
| | | | | | |
| 5 | `0x7c186a` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 6 | `0x7c186c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7c1871` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x206, 1)` | Bitwise OR |
| | | | | | |
| 8 | `0x7c187c` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| 9 | `0x7c187c` | **COPY** | `(unique, 0x10000160, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7c1885` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7c188a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7c188f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7c1894` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7c1899` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7c189e` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7c18a3` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7c18a8` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7c18ad` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7c18b2` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7c18b7` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7c18bc` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7c18c1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7c18c6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7c18cb` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7c18d0` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7c18d3` | **BRANCH** | `` | `(ram, 0x7c1931, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x7c18d7` | **BRANCH** | `` | `(ram, 0x7c1931, 1)` | Unconditional jump to target address |
| 28 | `0x7c18d7` | **COPY** | `(unique, 0x1000015c, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7c18db` | **BRANCH** | `` | `(ram, 0x7c1931, 1)` | Unconditional jump to target address |
| 30 | `0x7c18db` | **COPY** | `(unique, 0x10000158, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7c18dd` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 32 | `0x7c18e1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x7c18e5` | **CALL** | `` | `(ram, 0x7c1675, 8), (unique, 0x6600, 4), (stack, 0x14, 4)...` | Direct function call |
| 34 | `0x7c18e5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7c18e5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7c18e5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7c18e5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7c18e5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7c18e5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7c18e5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7c18e5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7c18e5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7c18e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7c18e5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7c18e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7c18e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7c18e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7c18e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7c18e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x7c18ea` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 51 | `0x7c18ec` | **BRANCH** | `` | `(ram, 0x7c1931, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x7c18f0` | **BRANCH** | `` | `(ram, 0x7c1931, 1)` | Unconditional jump to target address |
| 53 | `0x7c18f0` | **COPY** | `(unique, 0x10000170, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7c18f2` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 55 | `0x7c18f6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x7c18fa` | **CALL** | `` | `(ram, 0x7c1675, 8), (unique, 0x6600, 4), (stack, 0x18, 4)...` | Direct function call |
| 57 | `0x7c18fa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7c18fa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7c18fa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7c18fa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7c18fa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7c18fa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7c18fa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7c18fa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7c18fa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7c18fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7c18fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7c18fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7c18fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7c18fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7c18fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7c18fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x7c18ff` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 74 | `0x7c1901` | **BRANCH** | `` | `(ram, 0x7c1931, 1)` | Unconditional jump to target address |
| 75 | `0x7c1901` | **COPY** | `(unique, 0x1000016c, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7c1903` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 77 | `0x7c1907` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x7c190b` | **CALL** | `` | `(ram, 0x7c1675, 8), (unique, 0x6600, 4), (stack, 0x18, 4)...` | Direct function call |
| 79 | `0x7c190b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7c190b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7c190b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7c190b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7c190b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7c190b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7c190b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7c190b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7c190b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7c190b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7c190b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7c190b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7c190b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7c190b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7c190b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7c190b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x7c1910` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 96 | `0x7c1912` | **BRANCH** | `` | `(ram, 0x7c1931, 1)` | Unconditional jump to target address |
| 97 | `0x7c1912` | **COPY** | `(unique, 0x10000168, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x7c1914` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 99 | `0x7c1918` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x7c191c` | **CALL** | `` | `(ram, 0x7c1675, 8), (unique, 0x6600, 4), (stack, 0x18, 4)...` | Direct function call |
| 101 | `0x7c191c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7c191c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7c191c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7c191c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7c191c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7c191c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7c191c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7c191c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7c191c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7c191c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7c191c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7c191c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7c191c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7c191c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7c191c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7c191c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x7c1922` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x7c1926` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x7c192a` | **CALL** | `` | `(ram, 0x7c1675, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 120 | `0x7c192a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7c192a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7c192a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7c192a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7c192a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7c192a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7c192a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7c192a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7c192a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7c192a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7c192a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7c192a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7c192a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7c192a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7c192a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7c192a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x7c192f` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 137 | `0x7c192f` | **COPY** | `(unique, 0x10000164, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7c1931` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000164, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7c1931` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x7c1938` | **CALL** | `` | `(ram, 0x7c15ea, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 156 | `0x7c1938` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7c1938` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7c1938` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7c1938` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7c1938` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7c1938` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7c1938` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7c1938` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7c1938` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7c1938` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7c1938` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7c1938` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7c1938` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7c1938` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7c1938` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7c1938` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x7c193d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x7c1944` | **CBRANCH** | `` | `(ram, 0x7c19a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7c1946` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 175 | `0x7c194e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 176 | `0x7c1951` | **LOAD** | `(unique, 0x10000148, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x7c1951` | **INT_ZEXT** | `(register, 0x1110, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 178 | `0x7c1951` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x7c1951` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000148, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 180 | `0x7c1955` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x7c1958` | **INT_XOR** | `(register, 0x1100, 8)` | `(unique, 0xa400, 8), (const, 0x8000000000000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 182 | `0x7c195f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x7c195f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x7c1963` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x7c1963` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x7c1967` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xde, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 187 | `0x7c196b` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xde, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 188 | `0x7c196f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 189 | `0x7c1977` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (const, 0x3f0000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 190 | `0x7c1982` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x10000150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 191 | `0x7c1982` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1154, 4), (register, 0x1154, 4)` | Concatenate two values into a larger one |
| 192 | `0x7c1982` | **INT_RIGHT** | `(unique, 0x10000150, 8)` | `(unique, 0x10000174, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 193 | `0x7c1982` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x7c1985` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe5, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 195 | `0x7c1989` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 196 | `0x7c198d` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 197 | `0x7c1991` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 198 | `0x7c1995` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 199 | `0x7c1999` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1100, 8)` | Store value to memory address |
| | | | | | |
| 200 | `0x7c199c` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 201 | `0x7c199c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017c, 4), (unique, 0x17...` | Store value to memory address |
| 202 | `0x7c199c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7c199c` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7c19a0` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 205 | `0x7c19a2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x7c19a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_XOR** | Bitwise exclusive OR |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |