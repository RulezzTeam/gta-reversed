# P-code Listing: `FUN_00439720`

> **Function:** `FUN_00439720` | **Entry:** `0x439720` | **Total ops:** 233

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
| `FUN_00439a10` | `0x439a10` | — | [method.md](../FUN_00439a10_0x439a10/method.md) | No |
| `FUN_0040afa0` | `0x40afa0` | — | [method.md](../FUN_0040afa0_0x40afa0/method.md) | No |
| `thunk_FUN_00402157` | `0x72a4f0` | — | [method.md](../thunk_FUN_00402157_0x72a4f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439726` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x439729` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969176, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x439730` | **COPY** | `(ram, 0x969176, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x439735` | **CBRANCH** | `` | `(ram, 0x439875, 1), (unique, 0x1000013e, 1)` | Conditional branch based on boolean condition |
| 4 | `0x439735` | **CAST** | `(unique, 0x1000013e, 1)` | `(register, 0x206, 1)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x439740` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x439744` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x439748` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x43974c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x439750` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x439759` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xa7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x439761` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xcd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x439769` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x108, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x439771` | **CALL** | `` | `(ram, 0x40bda0, 8), (register, 0x10, 4)` | Direct function call |
| 14 | `0x439771` | **INDIRECT** | `(ram, 0x969176, 1)` | `(register, 0x206, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x439771` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x439771` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x439771` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x439771` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x439771` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x439771` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x439771` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x439771` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x439771` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x439778` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 25 | `0x439778` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x439778` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x439778` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x439778` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x439778` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x439778` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x439778` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x439778` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x439778` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x439778` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x439795` | **CALL** | `` | `(ram, 0x5a8080, 8), (unique, 0x10000112, 4), (unique, 0x1...` | Direct function call |
| 36 | `0x439795` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x439795` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x439795` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x439795` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x439795` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x439795` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x439795` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x439795` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x439795` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x439795` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x439795` | **PTRSUB** | `(unique, 0x10000112, 4)` | `(const, 0x0, 4), (const, 0x8590cc, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x439795` | **PTRSUB** | `(unique, 0x10000116, 4)` | `(const, 0x0, 4), (const, 0x8590cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x43979c` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 49 | `0x43979c` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x43979c` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x43979c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x43979c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x43979c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x43979c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x43979c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x43979c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x43979c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x43979c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4397b9` | **CALL** | `` | `(ram, 0x5a8080, 8), (unique, 0x10000132, 4), (unique, 0x1...` | Direct function call |
| 60 | `0x4397b9` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4397b9` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4397b9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4397b9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4397b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4397b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4397b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4397b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4397b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4397b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4397b9` | **COPY** | `(unique, 0x10000132, 4)` | `(const, 0x859118, 4)` | Direct copy/assignment of a value |
| 71 | `0x4397b9` | **PTRSUB** | `(unique, 0x10000136, 4)` | `(const, 0x0, 4), (const, 0x859124, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x4397c0` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 73 | `0x4397c0` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4397c0` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4397c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4397c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4397c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4397c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4397c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4397c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4397c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4397c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x4397dd` | **CALL** | `` | `(ram, 0x5a8080, 8), (unique, 0x1000012a, 4), (unique, 0x1...` | Direct function call |
| 84 | `0x4397dd` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4397dd` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4397dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4397dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4397dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4397dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4397dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4397dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4397dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4397dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4397dd` | **COPY** | `(unique, 0x1000012a, 4)` | `(const, 0x859104, 4)` | Direct copy/assignment of a value |
| 95 | `0x4397dd` | **COPY** | `(unique, 0x1000012e, 4)` | `(const, 0x859110, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4397e4` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 97 | `0x4397e4` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4397e4` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4397e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4397e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4397e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4397e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4397e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4397e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4397e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4397e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x439801` | **CALL** | `` | `(ram, 0x5a8080, 8), (unique, 0x10000122, 4), (unique, 0x1...` | Direct function call |
| 108 | `0x439801` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x439801` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x439801` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x439801` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x439801` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x439801` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x439801` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x439801` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x439801` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x439801` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x439801` | **COPY** | `(unique, 0x10000122, 4)` | `(const, 0x8590f0, 4)` | Direct copy/assignment of a value |
| 119 | `0x439801` | **COPY** | `(unique, 0x10000126, 4)` | `(const, 0x8590f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x439808` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 121 | `0x439808` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x439808` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x439808` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x439808` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x439808` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x439808` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x439808` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x439808` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x439808` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x439808` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x439825` | **CALL** | `` | `(ram, 0x5a8080, 8), (unique, 0x1000011a, 4), (unique, 0x1...` | Direct function call |
| 132 | `0x439825` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x439825` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x439825` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x439825` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x439825` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x439825` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x439825` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x439825` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x439825` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x439825` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x439825` | **COPY** | `(unique, 0x1000011a, 4)` | `(const, 0x8590dc, 4)` | Direct copy/assignment of a value |
| 143 | `0x439825` | **PTRSUB** | `(unique, 0x1000011e, 4)` | `(const, 0x0, 4), (const, 0x8590e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x43982c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 145 | `0x43982c` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x43982c` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x43982c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x43982c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x43982c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x43982c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x43982c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x43982c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x43982c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x43982c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x439831` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 156 | `0x439831` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x439831` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x43983a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x43983d` | **CBRANCH** | `` | `(ram, 0x439854, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x439843` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 161 | `0x439843` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x439843` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x439843` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x439843` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x439843` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x439843` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x439843` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x439843` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x439843` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x439843` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x43984c` | **CALL** | `` | `(ram, 0x5a82c0, 8), (register, 0x0, 4)` | Direct function call |
| 172 | `0x43984c` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x43984c` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x43984c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x43984c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x43984c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x43984c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x43984c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x43984c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x43984c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x43984c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x439854` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x439854` | **MULTIEQUAL** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (ram, 0xc402ba, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x439854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x439854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x439854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x439854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x439854` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x439854` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x439854` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x439854` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x439856` | **CALL** | `` | `(ram, 0x439a10, 8), (const, 0x46, 4)` | Direct function call |
| 193 | `0x439856` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x439856` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x439856` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x439856` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x439856` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x439856` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x439856` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x439856` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x439856` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x439856` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x43985b` | **CALL** | `` | `(ram, 0x40afa0, 8)` | Direct function call |
| 204 | `0x43985b` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x43985b` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x43985b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x43985b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x43985b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x43985b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x43985b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x43985b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x43985b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x43985b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x439862` | **CALL** | `` | `(ram, 0x72a4f0, 8), (const, 0x0, 4)` | Direct function call |
| 215 | `0x439862` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x439862` | **INDIRECT** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x439862` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x439862` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x439862` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x439862` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x439862` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x439862` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x439862` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x439862` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x43986a` | **COPY** | `(ram, 0xc402ba, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x439874` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 227 | `0x439874` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 228 | `0x439874` | **COPY** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x439875` | **COPY** | `(ram, 0xc402ba, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x43987f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 231 | `0x43987f` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 232 | `0x43987f` | **COPY** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1)` | Direct copy/assignment of a value |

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