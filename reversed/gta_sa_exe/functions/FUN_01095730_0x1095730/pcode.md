# P-code Listing: `FUN_01095730`

> **Function:** `FUN_01095730` | **Entry:** `0x1095730` | **Total ops:** 196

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
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_01097150` | `0x1097150` | — | [method.md](../FUN_01097150_0x1097150/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| int[2] | int[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x109573f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1095746` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x109574d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1095754` | **COPY** | `(stack, 0xfffffffffffffe20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1095764` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x109576c` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x109576c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x109576c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x109576c` | **INDIRECT** | `(stack, 0xfffffffffffff610, 4)` | `(stack, 0xfffffffffffff610, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x109576c` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x109576c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x109576c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x109576c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x109576c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x109576c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x109577f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x1095787` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x1095787` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x1095787` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x1095787` | **INDIRECT** | `(stack, 0xfffffffffffff610, 4)` | `(stack, 0xfffffffffffff610, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1095787` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1095787` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1095787` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1095787` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1095787` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1095787` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1095787` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x109578a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x1095791` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x1095798` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x10957a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x10957aa` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 32 | `0x10957aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x10957aa` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4), (unique, 0x680...` | Indirect (virtual/computed) function call |
| 34 | `0x10957aa` | **INDIRECT** | `(stack, 0xfffffffffffff610, 4)` | `(stack, 0xfffffffffffff610, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x10957aa` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x10957aa` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x10957aa` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x10957aa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x10957aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x10957aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x10957aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x10957b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x10957ba` | **CBRANCH** | `` | `(ram, 0x10957df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x10957c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x10957d1` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x10957d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x10957d1` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe1c, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x10957d1` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x10957d1` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x10957d1` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x10957d1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x10957d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x10957d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x10957d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x10957da` | **BRANCH** | `` | `(ram, 0x1095966, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x10957df` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x10957e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x10957f1` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 59 | `0x10957f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x10957f1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x10957f1` | **INDIRECT** | `(stack, 0xfffffffffffff610, 4)` | `(stack, 0xfffffffffffff610, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x10957f1` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x10957f1` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x10957f1` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x10957f1` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x10957f1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x10957f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x10957f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x10957f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x10957fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x1095801` | **CBRANCH** | `` | `(ram, 0x1095903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x1095807` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x109580b` | **CBRANCH** | `` | `(ram, 0x1095903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x1095811` | **COPY** | `(stack, 0xfffffffffffffe1b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x1095818` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff610, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x1095825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x109582d` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 78 | `0x109582d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x109582d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 80 | `0x109582d` | **INDIRECT** | `(stack, 0xfffffffffffff610, 4)` | `(stack, 0xfffffffffffff610, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x109582d` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x109582d` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x109582d` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x109582d` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x109582d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x109582d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x109582d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x109582d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x1095836` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x109583d` | **CBRANCH** | `` | `(ram, 0x1095846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x109583f` | **COPY** | `(stack, 0xfffffffffffffe1b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x1095846` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x109584d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x109584f` | **CBRANCH** | `` | `(ram, 0x10958af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x1095856` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff614, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x1095863` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffff610, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 97 | `0x109586d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x1095875` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 99 | `0x1095875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x1095875` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4), (unique, 0x6800...` | Indirect (virtual/computed) function call |
| 101 | `0x1095875` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1095875` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1095875` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1095875` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1095875` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1095875` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1095875` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1095875` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x109587e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x1095885` | **CBRANCH** | `` | `(ram, 0x109588e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x1095887` | **COPY** | `(stack, 0xfffffffffffffe1b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x109588e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x1095895` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff614, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x109589c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 115 | `0x109589c` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x109589c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x109589c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x109589c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x109589c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x109589c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x109589c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x109589c` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0x153fe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x10958a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x10958a6` | **CBRANCH** | `` | `(ram, 0x10958af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x10958a8` | **COPY** | `(stack, 0xfffffffffffffe1b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x10958af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x10958af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x10958af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x10958af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x10958af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x10958af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x10958af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x10958b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x10958b8` | **CBRANCH** | `` | `(ram, 0x1095903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x10958cd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x10958d4` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 137 | `0x10958d4` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x10958d4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x10958d4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x10958d4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x10958d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x10958d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x10958d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x10958e4` | **PTRSUB** | `(register, 0x4, 4)` | `(register, 0x10, 4), (const, 0xfffff63c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x10958e8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x10958ef` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (register, 0x4,...` | Direct function call |
| 147 | `0x10958ef` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x10958ef` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x10958ef` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x10958ef` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x10958ef` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x10958ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x10958ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x10958f7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x1095903` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1095903` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1095903` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1095903` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1095903` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1095903` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1095903` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x1095910` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 163 | `0x1095918` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 164 | `0x1095918` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x1095918` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe1c, 4)` | Indirect (virtual/computed) function call |
| 166 | `0x1095918` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1095918` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1095918` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1095918` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1095918` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1095918` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1095918` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1095918` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x109591b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x109591f` | **PTRSUB** | `(unique, 0x100001a0, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x109591f` | **PTRADD** | `(unique, 0x10000194, 4)` | `(unique, 0x100001a0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x1095923` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x109592a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x1095931` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x109593e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1097150, 8), (stack, 0xfffffffffffffe20, 4), (con...` | Direct function call |
| 181 | `0x109593e` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x109593e` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x109593e` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x109593e` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x109593e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x109593e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x109593e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x109594c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x1095950` | **CBRANCH** | `` | `(ram, 0x1095961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x109595b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 191 | `0x109595d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x109595f` | **BRANCH** | `` | `(ram, 0x1095966, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x1095961` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x1095966` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe28, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x1095969` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |