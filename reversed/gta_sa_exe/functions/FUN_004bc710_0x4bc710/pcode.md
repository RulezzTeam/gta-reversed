# P-code Listing: `FUN_004bc710`

> **Function:** `FUN_004bc710` | **Entry:** `0x4bc710` | **Total ops:** 540

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00691fc0` | `0x691fc0` | — | [method.md](../FUN_00691fc0_0x691fc0/method.md) | No |
| `FUN_006d1c40` | `0x6d1c40` | — | [method.md](../FUN_006d1c40_0x6d1c40/method.md) | No |
| `FUN_004b8920` | `0x4b8920` | — | [method.md](../FUN_004b8920_0x4b8920/method.md) | No |
| `FUN_0065c430` | `0x65c430` | — | [method.md](../FUN_0065c430_0x65c430/method.md) | No |
| `FUN_004bc3e0` | `0x4bc3e0` | — | [method.md](../FUN_004bc3e0_0x4bc3e0/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0068be70` | `0x68be70` | — | [method.md](../FUN_0068be70_0x68be70/method.md) | No |
| `FUN_0066b890` | `0x66b890` | — | [method.md](../FUN_0066b890_0x66b890/method.md) | No |
| `FUN_00620f70` | `0x620f70` | — | [method.md](../FUN_00620f70_0x620f70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bc716` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4bc718` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83b0a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4bc71d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4bc71d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bc71d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bc71d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4bc71d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4bc71d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bc71d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bc71d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bc71d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x4bc71d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x4bc72c` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x4bc72c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4bc72c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4bc731` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4bc736` | **CBRANCH** | `` | `(ram, 0x4bcb3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4bc73c` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 18 | `0x4bc73c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4bc73c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x4bc73c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4bc740` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4bc745` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x390, 4)` | Signed integer less-than (<) |
| 23 | `0x4bc745` | **CBRANCH** | `` | `(ram, 0x4bc8d8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4bc74b` | **CBRANCH** | `` | `(ram, 0x4bc88f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4bc751` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1ab, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x4bc756` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1ac, 4)` | Signed integer less-than (<) |
| 27 | `0x4bc756` | **CBRANCH** | `` | `(ram, 0x4bc7eb, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4bc75c` | **CBRANCH** | `` | `(ram, 0x4bc7b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4bc75e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4bc763` | **CBRANCH** | `` | `(ram, 0x4bca44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4bc769` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x19f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x4bc76e` | **CBRANCH** | `` | `(ram, 0x4bcb3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4bc77e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 34 | `0x4bc77e` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4bc77e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4bc77e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4bc77e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002f6, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4bc77e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4bc77e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4bc77e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4bc77e` | **COPY** | `(unique, 0x100002f6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4bc783` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x4bc785` | **CBRANCH** | `` | `(ram, 0x4bcb3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4bc78d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 45 | `0x4bc78d` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4bc78d` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4bc78d` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4bc78d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4bc78d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4bc78d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4bc78d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x4bc799` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x4bc79b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4bc79f` | **CBRANCH** | `` | `(ram, 0x4bcb38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4bc7af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x691fc0, 8), (const, 0x0, 4), (const, 0xbb8, 4), (...` | Direct function call |
| 56 | `0x4bc7af` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4bc7af` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4bc7af` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4bc7af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4bc7af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4bc7af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4bc7af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x4bc7b4` | **BRANCH** | `` | `(ram, 0x4bcb3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x4bc7bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 65 | `0x4bc7bb` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4bc7bb` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4bc7bb` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4bc7bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002f2, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4bc7bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4bc7bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4bc7bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4bc7bb` | **COPY** | `(unique, 0x100002f2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4bc7c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x4bc7c9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x4bc7d1` | **CBRANCH** | `` | `(ram, 0x4bcb38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x4bc7e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x691fc0, 8), (const, 0x0, 4), (const, 0x967f, 4), ...` | Direct function call |
| 77 | `0x4bc7e1` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4bc7e1` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4bc7e1` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4bc7e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4bc7e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4bc7e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4bc7e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x4bc7e6` | **BRANCH** | `` | `(ram, 0x4bcb3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x4bc7eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2d6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x4bc7f0` | **CBRANCH** | `` | `(ram, 0x4bcb3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x4bc7f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x4bc7f8` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 89 | `0x4bc7f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x4bc7f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4bc7fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x4bc800` | **CBRANCH** | `` | `(ram, 0x4bc83f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4bc800` | **COPY** | `(unique, 0x100002fa, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x4bc803` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8), (unique, 0x17200, 4)` | Direct function call |
| 95 | `0x4bc803` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4bc803` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4bc803` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4bc803` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002ee, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4bc803` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4bc803` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4bc803` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4bc803` | **COPY** | `(unique, 0x100002ee, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4bc808` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x4bc80a` | **CBRANCH** | `` | `(ram, 0x4bc83f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x4bc80e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 106 | `0x4bc80e` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4bc80e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4bc80e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4bc80e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4bc80e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4bc80e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4bc80e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x4bc81a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x4bc81c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x4bc824` | **CBRANCH** | `` | `(ram, 0x4bcb38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4bc82a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x4bc82c` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 118 | `0x4bc82c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x4bc82c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4bc835` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8920, 8), (unique, 0x17200, 4)` | Direct function call |
| 121 | `0x4bc835` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4bc835` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4bc835` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4bc835` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4bc835` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4bc835` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4bc835` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x4bc83a` | **BRANCH** | `` | `(ram, 0x4bcb3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x4bc83f` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x4bc83f` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x4bc83f` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4bc83f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002fa, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4bc83f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4bc83f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4bc83f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x4bc841` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 137 | `0x4bc841` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4bc841` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4bc841` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4bc841` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4bc841` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4bc841` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4bc841` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x4bc84d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x4bc84f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x4bc857` | **CBRANCH** | `` | `(ram, 0x4bcb38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x4bc878` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x4bc87b` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 149 | `0x4bc87b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x4bc87b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4bc885` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 152 | `0x4bc885` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4bc885` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4bc885` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4bc885` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4bc885` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4bc885` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4bc885` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x4bc88a` | **BRANCH** | `` | `(ram, 0x4bcb3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x4bc891` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 161 | `0x4bc891` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4bc891` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4bc891` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4bc891` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002ea, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4bc891` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4bc891` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4bc891` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4bc891` | **COPY** | `(unique, 0x100002ea, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x4bc89d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x4bc89f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x4bc8a7` | **CBRANCH** | `` | `(ram, 0x4bcb38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4bc8ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 173 | `0x4bc8ce` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4bc8ce` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4bc8ce` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4bc8ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4bc8ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4bc8ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4bc8ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x4bc8d3` | **BRANCH** | `` | `(ram, 0x4bcb3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 181 | `0x4bc8ef` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 182 | `0x4bc8f6` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 183 | `0x4bc8f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x4bc8f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x4bc8f9` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 186 | `0x4bc8fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x4bc8ff` | **CBRANCH** | `` | `(ram, 0x4bcb3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x4bc905` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 189 | `0x4bc907` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 190 | `0x4bc907` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x4bc907` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x4bc90d` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 193 | `0x4bc90d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x4bc90d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 195 | `0x4bc90d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x4bc913` | **CBRANCH** | `` | `(ram, 0x4bcb3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x4bc91c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4bc3e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 198 | `0x4bc91c` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4bc91c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4bc91c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4bc91c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002e2, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4bc91c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4bc91c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4bc91c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4bc91c` | **COPY** | `(unique, 0x100002e2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x4bc924` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x4bc926` | **CBRANCH** | `` | `(ram, 0x4bc95a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x4bc92a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 209 | `0x4bc92a` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4bc92a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4bc92a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4bc92a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4bc92a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4bc92a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4bc92a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x4bc936` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x4bc938` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x4bc940` | **CBRANCH** | `` | `(ram, 0x4bcb38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x4bc950` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 220 | `0x4bc950` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4bc950` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4bc950` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4bc950` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4bc950` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4bc950` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4bc950` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x4bc955` | **BRANCH** | `` | `(ram, 0x4bcb3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x4bc95a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 229 | `0x4bc95c` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 230 | `0x4bc95c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x4bc95c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x4bc967` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 233 | `0x4bc967` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x4bc969` | **CBRANCH** | `` | `(ram, 0x4bc9b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x4bc96b` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 236 | `0x4bc96b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x4bc96b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x4bc971` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x4bc973` | **CBRANCH** | `` | `(ram, 0x4bc9b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x4bc976` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8), (unique, 0x17200, 4)` | Direct function call |
| 241 | `0x4bc976` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4bc976` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4bc976` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4bc976` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4bc976` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4bc976` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4bc976` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x4bc97b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x4bc97d` | **CBRANCH** | `` | `(ram, 0x4bc9b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x4bc981` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 251 | `0x4bc981` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4bc981` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4bc981` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4bc981` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4bc981` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4bc981` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4bc981` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x4bc98d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x4bc98f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x4bc997` | **CBRANCH** | `` | `(ram, 0x4bcb38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x4bc99d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 262 | `0x4bc99f` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 263 | `0x4bc99f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x4bc99f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x4bc9a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8920, 8), (unique, 0x17200, 4)` | Direct function call |
| 266 | `0x4bc9a8` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4bc9a8` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4bc9a8` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4bc9a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4bc9a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4bc9a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4bc9a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x4bc9ad` | **BRANCH** | `` | `(ram, 0x4bcb3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 274 | `0x4bc9b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 275 | `0x4bc9b2` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4bc9b2` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4bc9b2` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4bc9b2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x4bc9b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4bc9b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4bc9b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x4bc9b4` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 283 | `0x4bc9b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x4bc9b4` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 285 | `0x4bc9b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 286 | `0x4bc9b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x4bc9ba` | **CBRANCH** | `` | `(ram, 0x4bc9ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x4bc9bc` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 289 | `0x4bc9bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x4bc9bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x4bc9c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x4bc9c4` | **CBRANCH** | `` | `(ram, 0x4bc9ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x4bc9c6` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 294 | `0x4bc9c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x4bc9c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 296 | `0x4bc9c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x4bc9cc` | **CBRANCH** | `` | `(ram, 0x4bca44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x4bc9d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 299 | `0x4bc9d0` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4bc9d0` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4bc9d0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4bc9d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4bc9d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4bc9d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4bc9d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x4bc9dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x4bc9de` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x4bc9e6` | **CBRANCH** | `` | `(ram, 0x4bcb38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x4bca0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 310 | `0x4bca0c` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4bca0c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4bca0c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4bca0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4bca0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4bca0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4bca0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x4bca11` | **BRANCH** | `` | `(ram, 0x4bcb3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x4bca16` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 319 | `0x4bca16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x4bca16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x4bca19` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 322 | `0x4bca1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 323 | `0x4bca1f` | **CBRANCH** | `` | `(ram, 0x4bcb3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x4bca25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 325 | `0x4bca27` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 326 | `0x4bca27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 327 | `0x4bca27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x4bca2d` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 329 | `0x4bca2d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 330 | `0x4bca2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 331 | `0x4bca2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x4bca33` | **CBRANCH** | `` | `(ram, 0x4bcb3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x4bca3b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 334 | `0x4bca3b` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4bca3b` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4bca3b` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4bca3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002da, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4bca3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4bca3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4bca3b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4bca3b` | **COPY** | `(unique, 0x100002da, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x4bca40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x4bca42` | **CBRANCH** | `` | `(ram, 0x4bca4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x4bca44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 345 | `0x4bca44` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4bca44` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4bca44` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4bca44` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4bca44` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4bca44` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4bca44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4bca44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x4bca4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 354 | `0x4bca51` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4bc3e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 355 | `0x4bca51` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4bca51` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4bca51` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4bca51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4bca51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4bca51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4bca51` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x4bca59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 363 | `0x4bca5b` | **CBRANCH** | `` | `(ram, 0x4bca89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x4bca5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 365 | `0x4bca5f` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4bca5f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4bca5f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4bca5f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4bca5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4bca5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4bca5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x4bca6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x4bca6d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x4bca75` | **CBRANCH** | `` | `(ram, 0x4bcb38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x4bca7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x68be70, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 376 | `0x4bca7f` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4bca7f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4bca7f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4bca7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4bca7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4bca7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4bca7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x4bca84` | **BRANCH** | `` | `(ram, 0x4bcb3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 384 | `0x4bca8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 385 | `0x4bca8b` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4bca8b` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4bca8b` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4bca8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4bca8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4bca8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4bca8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x4bca97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 393 | `0x4bca99` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x4bcaa1` | **CBRANCH** | `` | `(ram, 0x4bcad4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x4bcac3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 396 | `0x4bcac3` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4bcac3` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4bcac3` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4bcac3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4bcac3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4bcac3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4bcac3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x4bcac8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 404 | `0x4bcac8` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4bcac8` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4bcac8` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4bcac8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x4bcacb` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 409 | `0x4bcacb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 410 | `0x4bcacb` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4bcacb` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4bcacb` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4bcacb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x4bcad6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 415 | `0x4bcad6` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4bcad6` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4bcad6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x4bcae4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 419 | `0x4bcae4` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4bcae4` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4bcae4` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4bcae4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002e6, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4bcae4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4bcae4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4bcae4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4bcae4` | **COPY** | `(unique, 0x100002e6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x4bcaf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 428 | `0x4bcaf2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x4bcafa` | **CBRANCH** | `` | `(ram, 0x4bcb38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x4bcb0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x66b890, 8), (unique, 0x17200, 4), (const, 0x3f000...` | Direct function call |
| 431 | `0x4bcb0d` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4bcb0d` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4bcb0d` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4bcb0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4bcb0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4bcb0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4bcb0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x4bcb12` | **BRANCH** | `` | `(ram, 0x4bcb3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 439 | `0x4bcb16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x48, 4)` | Direct function call |
| 440 | `0x4bcb16` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4bcb16` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4bcb16` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4bcb16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002de, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4bcb16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4bcb16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4bcb16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4bcb16` | **COPY** | `(unique, 0x100002de, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x4bcb22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x4bcb24` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x4bcb2c` | **CBRANCH** | `` | `(ram, 0x4bcb38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x4bcb31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620f70, 8), (unique, 0x17200, 4)` | Direct function call |
| 452 | `0x4bcb31` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4bcb31` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4bcb31` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4bcb31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4bcb31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4bcb31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4bcb31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x4bcb36` | **BRANCH** | `` | `(ram, 0x4bcb3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 460 | `0x4bcb38` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 461 | `0x4bcb38` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x3...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x4bcb38` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x4bcb38` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x4bcb38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 465 | `0x4bcb3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 466 | `0x4bcb3a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x4bcb3a` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4bcb3a` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x3...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x4bcb3a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4bcb3a` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x4bcb3a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4bcb3a` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4bcb3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4bcb3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x4bcb3d` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x4bcb3d` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4bcb3d` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4bcb3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 479 | `0x4bcb44` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x4bcb4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 481 | `0x4bcb4f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 482 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 483 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 484 | `0x4bcb4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 485 | `0x4bcb4f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 486 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 487 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 488 | `0x4bcb4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 489 | `0x4bcb4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 490 | `0x4bcb4f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 491 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 492 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 493 | `0x4bcb4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 494 | `0x4bcb4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 495 | `0x4bcb4f` | **COPY** | `(ram, 0x30, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 496 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 497 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 498 | `0x4bcb4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 499 | `0x4bcb4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 500 | `0x4bcb4f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 501 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 502 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 503 | `0x4bcb4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 504 | `0x4bcb4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 505 | `0x4bcb4f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 506 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 507 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 508 | `0x4bcb4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 509 | `0x4bcb4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 510 | `0x4bcb4f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 511 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 512 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 513 | `0x4bcb4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 514 | `0x4bcb4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 515 | `0x4bcb4f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 516 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 517 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 518 | `0x4bcb4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 519 | `0x4bcb4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 520 | `0x4bcb4f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 521 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 522 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 523 | `0x4bcb4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 524 | `0x4bcb4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 525 | `0x4bcb4f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 526 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 527 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 528 | `0x4bcb4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 529 | `0x4bcb4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 530 | `0x4bcb4f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 531 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 532 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 533 | `0x4bcb4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 534 | `0x4bcb4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 535 | `0x4bcb4f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 536 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 537 | `0x4bcb4f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 538 | `0x4bcb4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 539 | `0x4bcb4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |