# P-code Listing: `FUN_004c35f0`

> **Function:** `FUN_004c35f0` | **Entry:** `0x4c35f0` | **Total ops:** 133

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
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0065c430` | `0x65c430` | — | [method.md](../FUN_0065c430_0x65c430/method.md) | No |
| `FUN_0065b930` | `0x65b930` | — | [method.md](../FUN_0065b930_0x65b930/method.md) | No |
| `FUN_00691fc0` | `0x691fc0` | — | [method.md](../FUN_00691fc0_0x691fc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c35f6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c35f8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83bbd1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4c35fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4c35fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4c360c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x4c3612` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 6 | `0x4c3612` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4c3612` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x4c3612` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4c3612` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000bc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4c3612` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4c3612` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4c3612` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4c3612` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 14 | `0x4c3612` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4c3615` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4c3617` | **CBRANCH** | `` | `(ram, 0x4c3722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4c361d` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x0, 4), (const, 0x47c, 4)` | Integer addition |
| 18 | `0x4c361d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x4c361d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4c3623` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 21 | `0x4c3623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4c3623` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4c3626` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4c3628` | **CBRANCH** | `` | `(ram, 0x4c363f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4c362a` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 26 | `0x4c362a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4c362a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4c362d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x4c362f` | **CBRANCH** | `` | `(ram, 0x4c3722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4c3637` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x4c3639` | **CBRANCH** | `` | `(ram, 0x4c3722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4c363f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 33 | `0x4c363f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x4c3641` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 35 | `0x4c3641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4c3641` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x4c3641` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4c3641` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4c3641` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4c3641` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4c3641` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4c3641` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4c3646` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x4c3648` | **CBRANCH** | `` | `(ram, 0x4c3722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4c364e` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0xe, 4)` | Integer addition |
| 46 | `0x4c364e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4c364e` | **CAST** | `(unique, 0x100000d4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 48 | `0x4c364e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4c3652` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1ab, 2)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x4c3657` | **CBRANCH** | `` | `(ram, 0x4c36f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4c365d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x38d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x4c3662` | **CBRANCH** | `` | `(ram, 0x4c36b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4c3664` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x38f, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x4c3667` | **CBRANCH** | `` | `(ram, 0x4c3722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4c366f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 56 | `0x4c366f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4c366f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4c366f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4c366f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4c366f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x4c367b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x4c367d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x4c3685` | **CBRANCH** | `` | `(ram, 0x4c371d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4c36aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 65 | `0x4c36aa` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4c36aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4c36aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4c36aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4c36aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x4c36af` | **BRANCH** | `` | `(ram, 0x4c371f, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x4c36b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 72 | `0x4c36b3` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4c36b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4c36b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4c36b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4c36b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x4c36bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x4c36c1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x4c36c9` | **CBRANCH** | `` | `(ram, 0x4c371d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4c36ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65b930, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 81 | `0x4c36ea` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4c36ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4c36ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4c36ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4c36ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x4c36ef` | **BRANCH** | `` | `(ram, 0x4c371f, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x4c36f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 88 | `0x4c36f3` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4c36f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4c36f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4c36f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4c36f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x4c36ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x4c3701` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x4c3709` | **CBRANCH** | `` | `(ram, 0x4c371d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4c3716` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x691fc0, 8), (const, 0x0, 4), (const, 0xe0ff, 4), ...` | Direct function call |
| 97 | `0x4c3716` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4c3716` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4c3716` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4c3716` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4c3716` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x4c371b` | **BRANCH** | `` | `(ram, 0x4c371f, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x4c371d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x4c371d` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4c371d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x4c371f` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 107 | `0x4c371f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 108 | `0x4c371f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4c371f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4c371f` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x4c371f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4c371f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4c3722` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x4c3728` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x4c3733` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 116 | `0x4c3733` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 117 | `0x4c3733` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 118 | `0x4c3733` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 119 | `0x4c3733` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 120 | `0x4c3733` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 121 | `0x4c3733` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 122 | `0x4c3733` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 123 | `0x4c3733` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 124 | `0x4c3733` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 125 | `0x4c3733` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 126 | `0x4c3733` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 127 | `0x4c3733` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 128 | `0x4c3733` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 129 | `0x4c3733` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 130 | `0x4c3733` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 131 | `0x4c3733` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 132 | `0x4c3733` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |