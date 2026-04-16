# P-code Listing: `FUN_00439f60`

> **Function:** `FUN_00439f60` | **Entry:** `0x439f60` | **Total ops:** 269

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015703e0` | `0x40bda0` | — | [method.md](../thunk_FUN_015703e0_0x40bda0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005a8080` | `0x5a8080` | — | [method.md](../FUN_005a8080_0x5a8080/method.md) | No |
| `FUN_005a82c0` | `0x5a82c0` | — | [method.md](../FUN_005a82c0_0x5a82c0/method.md) | No |
| `thunk_FUN_00439236` | `0x439230` | — | [method.md](../thunk_FUN_00439236_0x439230/method.md) | No |
| `FUN_00439720` | `0x439720` | — | [method.md](../FUN_00439720_0x439720/method.md) | No |
| `FUN_0040afa0` | `0x40afa0` | — | [method.md](../FUN_0040afa0_0x40afa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439f66` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x439f69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x439f70` | **COPY** | `(ram, 0x96917b, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x439f75` | **CBRANCH** | `` | `(ram, 0x43a09f, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 4 | `0x439f75` | **CAST** | `(unique, 0x100000e2, 1)` | `(register, 0x206, 1)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x439f80` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x439f88` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xc5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x439f90` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x439f98` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x9d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x439fa0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x9e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x439fa8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x9f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x439fb0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x439fb8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x439fc0` | **CALL** | `` | `(ram, 0x40bda0, 8), (register, 0x10, 4)` | Direct function call |
| 14 | `0x439fc0` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x439fc0` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x439fc0` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x439fc0` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x439fc0` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(register, 0x206, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x439fc0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x439fc0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x439fc0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x439fc0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x439fc0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x439fc0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x439fc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x439fc0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x439fc7` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 28 | `0x439fc7` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x439fc7` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x439fc7` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x439fc7` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x439fc7` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x439fc7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x439fc7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x439fc7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x439fc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x439fc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x439fc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x439fc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x439fc7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x439fe4` | **CALL** | `` | `(ram, 0x5a8080, 8), (unique, 0x100000da, 4), (unique, 0x1...` | Direct function call |
| 42 | `0x439fe4` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x439fe4` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x439fe4` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x439fe4` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x439fe4` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x439fe4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x439fe4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x439fe4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x439fe4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x439fe4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x439fe4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x439fe4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x439fe4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x439fe4` | **COPY** | `(unique, 0x100000c6, 4)` | `(const, 0x859110, 4)` | Direct copy/assignment of a value |
| 56 | `0x439fe4` | **COPY** | `(unique, 0x100000da, 4)` | `(const, 0x859144, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x439feb` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 58 | `0x439feb` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x439feb` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x439feb` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x439feb` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x439feb` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x439feb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x439feb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x439feb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x439feb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x439feb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x439feb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x439feb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x439feb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x43a008` | **CALL** | `` | `(ram, 0x5a8080, 8), (unique, 0x100000d2, 4), (unique, 0x1...` | Direct function call |
| 72 | `0x43a008` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x43a008` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x43a008` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x43a008` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x43a008` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x43a008` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x43a008` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x43a008` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x43a008` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x43a008` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x43a008` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x43a008` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x43a008` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x43a008` | **COPY** | `(unique, 0x100000d2, 4)` | `(const, 0x859138, 4)` | Direct copy/assignment of a value |
| 86 | `0x43a008` | **COPY** | `(unique, 0x100000d6, 4)` | `(const, 0x859138, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x43a00f` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 88 | `0x43a00f` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x43a00f` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x43a00f` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x43a00f` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x43a00f` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x43a00f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x43a00f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x43a00f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x43a00f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x43a00f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x43a00f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x43a00f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x43a00f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x43a02c` | **CALL** | `` | `(ram, 0x5a8080, 8), (unique, 0x100000ca, 4), (unique, 0x1...` | Direct function call |
| 102 | `0x43a02c` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x43a02c` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x43a02c` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x43a02c` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x43a02c` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x43a02c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x43a02c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x43a02c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x43a02c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x43a02c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x43a02c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x43a02c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x43a02c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x43a02c` | **COPY** | `(unique, 0x100000ca, 4)` | `(const, 0x85912c, 4)` | Direct copy/assignment of a value |
| 116 | `0x43a02c` | **COPY** | `(unique, 0x100000ce, 4)` | `(const, 0x85912c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x43a033` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 118 | `0x43a033` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x43a033` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x43a033` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x43a033` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x43a033` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x43a033` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x43a033` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x43a033` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x43a033` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x43a033` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x43a033` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x43a033` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x43a033` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x43a038` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 132 | `0x43a038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x43a038` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x43a041` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x43a044` | **CBRANCH** | `` | `(ram, 0x43a05b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x43a04a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 137 | `0x43a04a` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x43a04a` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x43a04a` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x43a04a` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x43a04a` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x43a04a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x43a04a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x43a04a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x43a04a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x43a04a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x43a04a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x43a04a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x43a04a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x43a053` | **CALL** | `` | `(ram, 0x5a82c0, 8), (register, 0x0, 4)` | Direct function call |
| 151 | `0x43a053` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x43a053` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x43a053` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x43a053` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x43a053` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x43a053` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x43a053` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x43a053` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x43a053` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x43a053` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x43a053` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x43a053` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x43a053` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x43a05b` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x43a05b` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x43a05b` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x43a05b` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x43a05b` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x43a05b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x43a05b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x43a05b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x43a05b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x43a05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x43a05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x43a05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x43a05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x43a060` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969159, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x43a062` | **CBRANCH** | `` | `(ram, 0x43a069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x43a064` | **CALL** | `` | `(ram, 0x439230, 8)` | Direct function call |
| 180 | `0x43a064` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x43a064` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x43a064` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x43a064` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x43a064` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x43a064` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x43a064` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x43a064` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x43a064` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x43a064` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x43a064` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x43a064` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x43a064` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x43a069` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x43a069` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x43a069` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x43a069` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x43a069` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x43a069` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x43a069` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x43a069` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x43a069` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x43a069` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x43a069` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x43a069` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x43a069` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x43a06e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x43a070` | **CBRANCH** | `` | `(ram, 0x43a079, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x43a072` | **COPY** | `(ram, 0x96915e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x43a079` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x43a07e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x43a080` | **CBRANCH** | `` | `(ram, 0x43a089, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x43a082` | **COPY** | `(ram, 0x96915f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x43a089` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x43a08e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969176, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x43a090` | **CBRANCH** | `` | `(ram, 0x43a097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x43a092` | **CALL** | `` | `(ram, 0x439720, 8)` | Direct function call |
| 217 | `0x43a092` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x43a092` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x43a092` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x43a092` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x43a092` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x43a092` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x43a092` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x43a092` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x43a092` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x43a092` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x43a092` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x43a092` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x43a092` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x43a097` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x43a097` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x43a097` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x43a097` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x43a097` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x43a097` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x43a097` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x43a097` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x43a097` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x43a097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x43a097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x43a097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x43a097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x43a09a` | **CALL** | `` | `(ram, 0x40afa0, 8)` | Direct function call |
| 244 | `0x43a09a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 245 | `0x43a09a` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x43a09a` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 247 | `0x43a09a` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x43a09a` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 249 | `0x43a09a` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x43a09a` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 251 | `0x43a09a` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x43a09a` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 253 | `0x43a09a` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x43a09a` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 255 | `0x43a09a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x43a09a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x43a09a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x43a09a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x43a09a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x43a09a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x43a09a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x43a09a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x43a0a2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 264 | `0x43a0a2` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 265 | `0x43a0a2` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 266 | `0x43a0a2` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 267 | `0x43a0a2` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 268 | `0x43a0a2` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |