# P-code Listing: `FUN_0073a530`

> **Function:** `FUN_0073a530` | **Entry:** `0x73a530` | **Total ops:** 578

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ad3f0` | `0x4ad3f0` | — | [method.md](../FUN_004ad3f0_0x4ad3f0/method.md) | No |
| `FUN_004ad830` | `0x4ad830` | — | [method.md](../FUN_004ad830_0x4ad830/method.md) | No |
| `FUN_0056d230` | `0x56d230` | — | [method.md](../FUN_0056d230_0x56d230/method.md) | No |
| `FUN_0056d270` | `0x56d270` | — | [method.md](../FUN_0056d270_0x56d270/method.md) | No |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d6a70` | `0x4d6a70` | — | [method.md](../FUN_004d6a70_0x4d6a70/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_004b35a0` | `0x4b35a0` | — | [method.md](../FUN_004b35a0_0x4b35a0/method.md) | No |
| `FUN_004ad960` | `0x4ad960` | — | [method.md](../FUN_004ad960_0x4ad960/method.md) | No |
| `FUN_004ad420` | `0x4ad420` | — | [method.md](../FUN_004ad420_0x4ad420/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_004b5ac0` | `0x4b5ac0` | — | [method.md](../FUN_004b5ac0_0x4b5ac0/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_004b3a60` | `0x4b3a60` | — | [method.md](../FUN_004b3a60_0x4b3a60/method.md) | No |
| `FUN_004b3fc0` | `0x4b3fc0` | — | [method.md](../FUN_004b3fc0_0x4b3fc0/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_004d3aa0` | `0x4d3aa0` | — | [method.md](../FUN_004d3aa0_0x4d3aa0/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| undefined1 | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a530` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x73a532` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848e10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x73a53d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x73a53d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x73a548` | **INT2FLOAT** | `(unique, 0x100000d0, 4)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 5 | `0x73a571` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (stack, 0x8, 4), (unique, 0x100000d0,...` | Direct function call |
| 6 | `0x73a571` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x73a571` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000291, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x73a571` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x73a571` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x73a571` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x73a571` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x73a571` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x73a571` | **COPY** | `(unique, 0x10000291, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x73a57a` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 15 | `0x73a57a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x73a57a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x73a58d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x73a590` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x73a5a1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x73a5ac` | **CALL** | `` | `(ram, 0x4ad830, 8), (stack, 0x8, 4), (ram, 0xb7cb84, 4), ...` | Direct function call |
| 21 | `0x73a5ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x73a5ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x73a5ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0x18, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x73a5ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x73a5ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x73a5ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x73a5ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x73a5ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x73a5ac` | **SUBPIECE** | `(stack, 0xffffffffffffff7f, 1)` | `(unique, 0x1000028d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x73a5ac` | **INT_RIGHT** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000299, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x73a5ac` | **CAST** | `(unique, 0x10000299, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x73a5b1` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 33 | `0x73a5b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x73a5b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x73a5b7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 36 | `0x73a5b7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 37 | `0x73a5bd` | **SUBPIECE** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x73a5bd` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x73a5c4` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x73a5c7` | **CBRANCH** | `` | `(ram, 0x73a673, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x73a5cd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d230, 8)` | Direct function call |
| 42 | `0x73a5cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x73a5cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x73a5cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x73a5cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x73a5cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x73a5cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x73a5cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x73a5cd` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x73a5cd` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x73a5d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x73a5d4` | **CBRANCH** | `` | `(ram, 0x73a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x73a5da` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d270, 8)` | Direct function call |
| 54 | `0x73a5da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x73a5da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x73a5da` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x73a5da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x73a5da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x73a5da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x73a5da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x73a5da` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x73a5da` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x73a5df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x73a5e1` | **CBRANCH** | `` | `(ram, 0x73a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x73a5f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 66 | `0x73a5f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x73a5f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x73a5f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x73a5f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x73a5f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x73a5f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x73a5f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x73a5f0` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x73a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x73a5f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x73a5f7` | **CBRANCH** | `` | `(ram, 0x73a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x73a602` | **CALL** | `(unique, 0x100002a1, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 78 | `0x73a602` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x73a602` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x73a602` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x73a602` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x73a602` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x73a602` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x73a602` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x73a602` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x73a602` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x73a602` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x73a607` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x73a60b` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 90 | `0x73a60b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x73a60b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 92 | `0x73a60b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x73a60b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x73a60b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x73a60b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x73a60b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x73a60b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x73a60b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x73a60b` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x73a60b` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x73a60b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x73a60e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xda, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x73a613` | **CBRANCH** | `` | `(ram, 0x73a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x73a615` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 105 | `0x73a615` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x73a615` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x73a61e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6a70, 8), (unique, 0x17200, 4), (const, 0x800, 4)` | Direct function call |
| 108 | `0x73a61e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73a61e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73a61e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73a61e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x73a61e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x73a61e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x73a61e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x73a61e` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x73a61e` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x73a626` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x73a62d` | **CBRANCH** | `` | `(ram, 0x73a639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x73a62f` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 120 | `0x73a62f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x73a62f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x73a632` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x73a637` | **BRANCH** | `` | `(ram, 0x73a641, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x73a639` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 125 | `0x73a639` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x73a639` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x73a63c` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x73a641` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffff5c, 4), (cons...` | Direct function call |
| 129 | `0x73a641` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x73a641` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x73a641` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x73a641` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x73a641` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x73a641` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x73a641` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x73a641` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x73a641` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x73a641` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73a641` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x73a64b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x73a64d` | **CBRANCH** | `` | `(ram, 0x73a89a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x73a657` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 143 | `0x73a657` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x73a657` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x73a657` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x73a657` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x73a657` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x73a657` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x73a657` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x73a657` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x73a657` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x73a65e` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 153 | `0x73a65e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x73a65e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x73a662` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfff7, 2)` | Bitwise AND |
| | | | | | |
| 156 | `0x73a667` | **INT_OR** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Bitwise OR |
| | | | | | |
| 157 | `0x73a66a` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 158 | `0x73a66a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 159 | `0x73a66a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x73a66a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x73a66a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x73a66e` | **BRANCH** | `` | `(ram, 0x73a89a, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x73a673` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x73a673` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x73a673` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x73a673` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x73a673` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x73a673` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x73a673` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x73a673` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x73a673` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x73a675` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 173 | `0x73a675` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x73a675` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x73a675` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x73a675` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x73a675` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x73a675` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x73a675` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x73a675` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x73a675` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x73a67a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x73a67c` | **CBRANCH** | `` | `(ram, 0x73a89a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x73a687` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (stack, 0x4, 4)` | Direct function call |
| 185 | `0x73a687` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x73a687` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x73a687` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x73a687` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x73a687` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x73a687` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x73a687` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x73a687` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x73a687` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x73a68c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x73a68e` | **CBRANCH** | `` | `(ram, 0x73a6c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x73a694` | **INT_LEFT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000027b, 4), (const, 0x8, 4)` | Left bit shift |
| 197 | `0x73a694` | **INT_ZEXT** | `(unique, 0x1000027b, 4)` | `(stack, 0xffffffffffffffe1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 198 | `0x73a698` | **CALL** | `` | `(ram, 0x4ad960, 8)` | Direct function call |
| 199 | `0x73a698` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x73a698` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x73a698` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x73a698` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x73a698` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x73a698` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x73a698` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x73a6a1` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x73a6a9` | **CALL** | `` | `(ram, 0x4ad420, 8)` | Direct function call |
| 208 | `0x73a6a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x73a6a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x73a6a9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x73a6a9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x73a6a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x73a6a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x73a6a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x73a6b1` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x73a6b8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x73a6c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 218 | `0x73a6c2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 219 | `0x73a6c2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x73a6c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 221 | `0x73a6c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x73a6c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x73a6c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x73a6c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x73a6c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x73a6c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x73a6c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x73a6c5` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x73a6c5` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x73a6cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x73a6cf` | **CBRANCH** | `` | `(ram, 0x73a6dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x73a6d5` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0x2, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 233 | `0x73a6d5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x73a6d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x73a6d5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x73a6d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x73a6d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x73a6d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x73a6d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x73a6d5` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x73a6d5` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x73a6dd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x73a6dd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x73a6dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x73a6dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x73a6dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x73a6dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x73a6dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x73a6dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x73a6dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x73a6df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 252 | `0x73a6e9` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 253 | `0x73a6e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x73a6e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x73a6e9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x73a6e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x73a6e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x73a6e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x73a6e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x73a6e9` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x73a6e9` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x73a6f1` | **CALL** | `(unique, 0x100002bd, 4)` | `(ram, 0x743c60, 8), (stack, 0xc, 4), (const, 0x1, 4)` | Direct function call |
| 263 | `0x73a6f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x73a6f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x73a6f1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x73a6f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x73a6f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x73a6f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x73a6f1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x73a6f1` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x73a6f1` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x73a6f1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x73a6f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 274 | `0x73a6fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x73a702` | **CBRANCH** | `` | `(ram, 0x73a724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x73a704` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x73a707` | **CBRANCH** | `` | `(ram, 0x73a7ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x73a70d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 279 | `0x73a70f` | **CBRANCH** | `` | `(ram, 0x73a7ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x73a715` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 281 | `0x73a715` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x73a715` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x73a718` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 284 | `0x73a71b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x73a71e` | **CBRANCH** | `` | `(ram, 0x73a7ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x73a724` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 287 | `0x73a724` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x73a724` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 289 | `0x73a724` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 290 | `0x73a724` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x73a72a` | **CBRANCH** | `` | `(ram, 0x73a7ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x73a730` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 293 | `0x73a730` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x73a730` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x73a738` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 296 | `0x73a738` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 297 | `0x73a745` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x73a748` | **CBRANCH** | `` | `(ram, 0x73a751, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x73a74a` | **CALL** | `` | `(ram, 0x4b3a60, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 300 | `0x73a74a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x73a74a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x73a74a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x73a74a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x73a74a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x73a74a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x73a74a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x73a74a` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x73a74a` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x73a74f` | **BRANCH** | `` | `(ram, 0x73a756, 1)` | Unconditional jump to target address |
| | | | | | |
| 310 | `0x73a751` | **CALL** | `` | `(ram, 0x4b3fc0, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 311 | `0x73a751` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x73a751` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x73a751` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x73a751` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x73a751` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x73a751` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x73a751` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x73a751` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x73a751` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x73a756` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x73a756` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x73a756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x73a756` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x73a756` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x73a756` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x73a756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x73a756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x73a756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x73a75d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c, 4)` | Signed integer less-than (<) |
| 330 | `0x73a75d` | **CBRANCH** | `` | `(ram, 0x73a7b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x73a762` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1f, 4), (stack, 0xffffffffffffffc0, 4)` | Signed integer less-than (<) |
| 332 | `0x73a762` | **CBRANCH** | `` | `(ram, 0x73a7b0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x73a765` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 334 | `0x73a765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x73a765` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x73a769` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 337 | `0x73a769` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x73a769` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x73a769` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x73a769` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x73a769` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x73a769` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x73a769` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x73a769` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x73a769` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x73a771` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x73a773` | **CBRANCH** | `` | `(ram, 0x73a78b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x73a77d` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 349 | `0x73a77d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x73a77d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x73a783` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 352 | `0x73a783` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x73a783` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x73a783` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x73a783` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x73a783` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x73a783` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x73a783` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x73a783` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x73a783` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x73a78b` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 362 | `0x73a78b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 363 | `0x73a78b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x73a78b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x73a78b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x73a78b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x73a78b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x73a78b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x73a78b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x73a78b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x73a78b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x73a78b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x73a78b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x73a78b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x73a78b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x73a796` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 377 | `0x73a796` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 378 | `0x73a796` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x73a796` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x73a796` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x73a7a1` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 382 | `0x73a7a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 383 | `0x73a7a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x73a7a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x73a7a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x73a7a4` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 387 | `0x73a7a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x73a7a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x73a7a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x73a7a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x73a7a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x73a7a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x73a7a4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x73a7a4` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x73a7a4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x73a7ae` | **BRANCH** | `` | `(ram, 0x73a7ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 397 | `0x73a7b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 398 | `0x73a7b5` | **CBRANCH** | `` | `(ram, 0x73a7ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x73a7b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 400 | `0x73a7bc` | **CBRANCH** | `` | `(ram, 0x73a7e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x73a7c8` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 402 | `0x73a7c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x73a7c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x73a7cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 405 | `0x73a7cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x73a7cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x73a7cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x73a7cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x73a7cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x73a7cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x73a7cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x73a7cd` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x73a7cd` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x73a7d6` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 415 | `0x73a7d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 416 | `0x73a7d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x73a7d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x73a7d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x73a7e6` | **BRANCH** | `` | `(ram, 0x73a7ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 420 | `0x73a7e8` | **COPY** | `(stack, 0xffffffffffffff7f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x73a7ed` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x73a7ed` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x73a7ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x73a7ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x73a7ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x73a7ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x73a7ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x73a7ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x73a7ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x73a7ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 431 | `0x73a7f1` | **CBRANCH** | `` | `(ram, 0x73a82a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x73a7f3` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 433 | `0x73a7f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x73a7f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x73a7f6` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 436 | `0x73a7f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 437 | `0x73a7fc` | **CBRANCH** | `` | `(ram, 0x73a82a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x73a807` | **CALL** | `(unique, 0x100002ed, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 439 | `0x73a807` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x73a807` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x73a807` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x73a807` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x73a807` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x73a807` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x73a807` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x73a807` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x73a807` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x73a807` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x73a80c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 450 | `0x73a80e` | **CBRANCH** | `` | `(ram, 0x73a81e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x73a810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 452 | `0x73a814` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 453 | `0x73a814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x73a814` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 455 | `0x73a814` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x73a814` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x73a814` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x73a814` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x73a814` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x73a814` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x73a814` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x73a814` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x73a814` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x73a814` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x73a82a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x73a82a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x73a82a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x73a82a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x73a82a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x73a82a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x73a82a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x73a82a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x73a82a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 474 | `0x73a83c` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 475 | `0x73a83c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 476 | `0x73a83c` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 477 | `0x73a83c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 478 | `0x73a83c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x73a842` | **CBRANCH** | `` | `(ram, 0x73a885, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x73a844` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 481 | `0x73a844` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 482 | `0x73a844` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x73a852` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 484 | `0x73a855` | **CBRANCH** | `` | `(ram, 0x73a885, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x73a860` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 486 | `0x73a860` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x73a860` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x73a860` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x73a860` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x73a860` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x73a860` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x73a860` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x73a860` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x73a860` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x73a865` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 496 | `0x73a867` | **CBRANCH** | `` | `(ram, 0x73a885, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x73a872` | **CALL** | `(unique, 0x100002fd, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 498 | `0x73a872` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x73a872` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x73a872` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x73a872` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x73a872` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x73a872` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x73a872` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x73a872` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x73a872` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x73a872` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x73a877` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 509 | `0x73a87b` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 510 | `0x73a87b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x73a87b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 512 | `0x73a87b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x73a87b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x73a87b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x73a87b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x73a87b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x73a87b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x73a87b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x73a87b` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x73a87b` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x73a87b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x73a87e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 523 | `0x73a883` | **CBRANCH** | `` | `(ram, 0x73a89a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 524 | `0x73a885` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x73a885` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x73a885` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x73a885` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x73a885` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x73a885` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x73a885` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x73a885` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x73a885` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 533 | `0x73a88d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 534 | `0x73a895` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 535 | `0x73a895` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x73a895` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x73a895` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x73a895` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x73a895` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x73a895` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x73a895` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x73a895` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x73a895` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x73a89a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x73a89a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x73a89a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x73a89a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x73a89a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x73a89a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x73a89a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe1, 3), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x73a89a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 552 | `0x73a89e` | **INT_LEFT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000277, 4), (const, 0x8, 4)` | Left bit shift |
| 553 | `0x73a89e` | **INT_ZEXT** | `(unique, 0x10000277, 4)` | `(stack, 0xffffffffffffffe1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 554 | `0x73a8a3` | **CALL** | `` | `(ram, 0x4ad960, 8)` | Direct function call |
| 555 | `0x73a8a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x73a8a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x73a8a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x73a8a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x73a8a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x73a8a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x73a8a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x73a8a3` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x73a8ac` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x73a8b4` | **CALL** | `` | `(ram, 0x4ad420, 8)` | Direct function call |
| 565 | `0x73a8b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x73a8b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x73a8b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x73a8b4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x73a8b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x73a8b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x73a8b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x73a8b4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x73a8bd` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffff7f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 574 | `0x73a8c5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x73a8cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 576 | `0x73a8cf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 577 | `0x73a8cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |