# P-code Listing: `FUN_004bac10`

> **Function:** `FUN_004bac10` | **Entry:** `0x4bac10` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00691fc0` | `0x691fc0` | — | [method.md](../FUN_00691fc0_0x691fc0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0065c430` | `0x65c430` | — | [method.md](../FUN_0065c430_0x65c430/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bac16` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4bac18` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ac71, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4bac1d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4bac1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bac1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bac1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x4bac29` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 7 | `0x4bac29` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4bac29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4bac2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x38f, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4bac36` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17100, 2), (const, 0x390, 2)` | Signed integer less-than (<) |
| 11 | `0x4bac36` | **CBRANCH** | `` | `(ram, 0x4bacea, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4bac3c` | **CBRANCH** | `` | `(ram, 0x4bac9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4bac3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4bac43` | **CBRANCH** | `` | `(ram, 0x4bac83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4bac45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1ab, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x4bac4a` | **CBRANCH** | `` | `(ram, 0x4bad30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4bac52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 18 | `0x4bac52` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4bac52` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4bac52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000d3, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4bac52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4bac52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4bac52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4bac52` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4bac5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x4bac60` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4bac68` | **CBRANCH** | `` | `(ram, 0x4bad2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4bac79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x691fc0, 8), (const, 0x0, 4), (const, 0xe0ff, 4), ...` | Direct function call |
| 29 | `0x4bac79` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4bac79` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4bac79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4bac79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4bac79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4bac79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x4bac7e` | **BRANCH** | `` | `(ram, 0x4bad2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x4bac83` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 37 | `0x4bac83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x4bac83` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4bac83` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4bac83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4bac8e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4bac9a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x4bac9a` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 44 | `0x4bac9a` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 45 | `0x4bac9a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4bac9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 47 | `0x4bac9f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4bac9f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4bac9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000cf, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4bac9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4bac9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4bac9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4bac9f` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4bacad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x4bacaf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4bacb7` | **CBRANCH** | `` | `(ram, 0x4bad2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4bacd1` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4bacd2` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xf4240, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x4bacd4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4bacd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x0, ...` | Direct function call |
| 61 | `0x4bacd8` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4bacd8` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4bacd8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4bacd8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4bacd8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000d7, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4bacd8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4bacd8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4bacd8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000db, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4bacd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4bacd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4bacd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4bacd8` | **COPY** | `(unique, 0x100000d7, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 73 | `0x4bacd8` | **COPY** | `(unique, 0x100000db, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4bace3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 75 | `0x4bace3` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4bace3` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4bace3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4bace3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4bace3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4bace3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x4bace8` | **BRANCH** | `` | `(ram, 0x4bad2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x4bacea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3e8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x4bacef` | **CBRANCH** | `` | `(ram, 0x4bad30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4bacf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 85 | `0x4bacf3` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4bacf3` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4bacf3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000cb, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4bacf3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4bacf3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4bacf3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4bacf3` | **COPY** | `(unique, 0x100000cb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x4bad01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x4bad03` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x4bad0b` | **CBRANCH** | `` | `(ram, 0x4bad2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x4bad0d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4bad0f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4bad11` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4bad13` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x4bad15` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x4bad19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0xfff...` | Direct function call |
| 101 | `0x4bad19` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4bad19` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4bad19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4bad19` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4bad19` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4bad19` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4bad19` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4bad19` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4bad19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4bad19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4bad19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x4bad24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 113 | `0x4bad24` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4bad24` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4bad24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4bad24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4bad24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4bad24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x4bad29` | **BRANCH** | `` | `(ram, 0x4bad2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x4bad2b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x4bad2b` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4bad2b` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x4bad2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x4bad2d` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 125 | `0x4bad2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 126 | `0x4bad2d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x4bad2d` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4bad2d` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x4bad2d` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4bad2d` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x4bad2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4bad2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4bad30` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 134 | `0x4bad30` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x4bad35` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4bad40` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 137 | `0x4bad40` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 138 | `0x4bad40` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 139 | `0x4bad40` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 140 | `0x4bad40` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 141 | `0x4bad40` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 142 | `0x4bad40` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 143 | `0x4bad40` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 144 | `0x4bad40` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 145 | `0x4bad40` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 146 | `0x4bad40` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 147 | `0x4bad40` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |