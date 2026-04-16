# P-code Listing: `FUN_01461f7c`

> **Function:** `FUN_01461f7c` | **Entry:** `0x1461f7c` | **Total ops:** 195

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
| `_memcmp` | `0x14699fc` | — | [method.md](../memcmp_0x14699fc/method.md) | No |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |
| `FUN_0145f84c` | `0x145f84c` | — | [method.md](../FUN_0145f84c_0x145f84c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| int[2] | int[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1461f8b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1461f92` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1461f99` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1461fa0` | **COPY** | `(stack, 0xfffffffffffffe20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1461fb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x1461fb8` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x1461fb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x1461fb8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x1461fb8` | **INDIRECT** | `(stack, 0xfffffffffffff610, 4)` | `(stack, 0xfffffffffffff610, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1461fb8` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1461fb8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1461fb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1461fb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1461fb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1461fb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1461fcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x1461fd3` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x1461fd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x1461fd3` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x1461fd3` | **INDIRECT** | `(stack, 0xfffffffffffff610, 4)` | `(stack, 0xfffffffffffff610, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1461fd3` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1461fd3` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1461fd3` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1461fd3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1461fd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1461fd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1461fd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1461fd6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x1461fdd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x1461fe4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1461fee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x1461ff6` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 32 | `0x1461ff6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x1461ff6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4), (unique, 0x680...` | Indirect (virtual/computed) function call |
| 34 | `0x1461ff6` | **INDIRECT** | `(stack, 0xfffffffffffff610, 4)` | `(stack, 0xfffffffffffff610, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1461ff6` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1461ff6` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1461ff6` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1461ff6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1461ff6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1461ff6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1461ff6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1461fff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x1462006` | **CBRANCH** | `` | `(ram, 0x146202b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1462015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x146201d` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x146201d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x146201d` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe1c, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x146201d` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x146201d` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x146201d` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x146201d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x146201d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x146201d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x146201d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x1462026` | **BRANCH** | `` | `(ram, 0x14621b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x146202b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x1462035` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x146203d` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 59 | `0x146203d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x146203d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x146203d` | **INDIRECT** | `(stack, 0xfffffffffffff610, 4)` | `(stack, 0xfffffffffffff610, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x146203d` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x146203d` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x146203d` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x146203d` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x146203d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x146203d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x146203d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x146203d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x1462046` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x146204d` | **CBRANCH** | `` | `(ram, 0x146214f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x1462053` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x1462057` | **CBRANCH** | `` | `(ram, 0x146214f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x146205d` | **COPY** | `(stack, 0xfffffffffffffe1b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x1462064` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff610, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x1462071` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x1462079` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 78 | `0x1462079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x1462079` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 80 | `0x1462079` | **INDIRECT** | `(stack, 0xfffffffffffff610, 4)` | `(stack, 0xfffffffffffff610, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1462079` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1462079` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1462079` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1462079` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1462079` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1462079` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1462079` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1462079` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x1462082` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x1462089` | **CBRANCH** | `` | `(ram, 0x1462092, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x146208b` | **COPY** | `(stack, 0xfffffffffffffe1b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x1462092` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x1462099` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x146209b` | **CBRANCH** | `` | `(ram, 0x14620fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x14620a2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff614, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x14620af` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffff610, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 97 | `0x14620b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x14620c1` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 99 | `0x14620c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x14620c1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4), (unique, 0x6800...` | Indirect (virtual/computed) function call |
| 101 | `0x14620c1` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14620c1` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14620c1` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14620c1` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14620c1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14620c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14620c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14620c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x14620ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x14620d1` | **CBRANCH** | `` | `(ram, 0x14620da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x14620d3` | **COPY** | `(stack, 0xfffffffffffffe1b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x14620da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x14620e1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff614, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x14620e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14699fc, 8), (unique, 0x6800, 4), (const, 0x41e26...` | Direct function call |
| 115 | `0x14620e8` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14620e8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14620e8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14620e8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14620e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14620e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14620e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x14620f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x14620f2` | **CBRANCH** | `` | `(ram, 0x14620fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x14620f4` | **COPY** | `(stack, 0xfffffffffffffe1b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x14620fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x14620fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x14620fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x14620fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x14620fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x14620fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x14620fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x1462102` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x1462104` | **CBRANCH** | `` | `(ram, 0x146214f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x1462119` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x1462120` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 136 | `0x1462120` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1462120` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1462120` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1462120` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1462120` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1462120` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1462120` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x1462130` | **PTRSUB** | `(register, 0x4, 4)` | `(register, 0x10, 4), (const, 0xfffff63c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x1462134` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x146213b` | **CALL** | `` | `(ram, 0x146824c, 8), (unique, 0x6800, 4), (register, 0x4,...` | Direct function call |
| 146 | `0x146213b` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x146213b` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x146213b` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x146213b` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x146213b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x146213b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x146213b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x1462143` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x146214f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x146214f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x146214f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x146214f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x146214f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x146214f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x146214f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x146215c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x1462164` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 163 | `0x1462164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x1462164` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe1c, 4)` | Indirect (virtual/computed) function call |
| 165 | `0x1462164` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1462164` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1462164` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1462164` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1462164` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1462164` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1462164` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1462164` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x1462167` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x146216b` | **PTRSUB** | `(unique, 0x10000189, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x146216b` | **PTRADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000189, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x146216f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x1462176` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x146217d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x146218a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145f84c, 8), (stack, 0xfffffffffffffe20, 4), (con...` | Direct function call |
| 180 | `0x146218a` | **INDIRECT** | `(stack, 0xfffffffffffffe1b, 1)` | `(stack, 0xfffffffffffffe1b, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x146218a` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x146218a` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x146218a` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x146218a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x146218a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x146218a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x1462198` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x146219c` | **CBRANCH** | `` | `(ram, 0x14621ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x14621a7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 190 | `0x14621a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x14621ab` | **BRANCH** | `` | `(ram, 0x14621b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x14621ad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x14621b2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe28, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x14621b5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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