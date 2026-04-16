# P-code Listing: `FUN_007b3d6d`

> **Function:** `FUN_007b3d6d` | **Entry:** `0x7b3d6d` | **Total ops:** 418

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
| `FUN_007b3be1` | `0x7b3be1` | — | [method.md](../FUN_007b3be1_0x7b3be1/method.md) | No |
| `FUN_007affb1` | `0x7affb1` | — | [method.md](../FUN_007affb1_0x7affb1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3d7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7b3d7c` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 2 | `0x7b3d7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7b3d7c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x7b3d7c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7b3d7c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7b3d7c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7b3d7c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7b3d7c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7b3d7c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7b3d7c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7b3d7c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7b3d7c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7b3d7c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7b3d7c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7b3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7b3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7b3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7b3d7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7b3d84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3be1, 8), (register, 0x0, 4)` | Direct function call |
| 20 | `0x7b3d84` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7b3d84` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7b3d84` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7b3d84` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7b3d84` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7b3d84` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7b3d84` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7b3d84` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7b3d84` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7b3d84` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7b3d84` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7b3d84` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7b3d84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7b3d84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7b3d84` | **COPY** | `(unique, 0x100001b4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7b3d89` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 36 | `0x7b3d8b` | **CBRANCH** | `` | `(ram, 0x7b3f45, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7b3d91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7b3d91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x7b3d94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x7b3d9a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x7b3d9e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x7b3da2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7b3da4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x7b3da4` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 45 | `0x7b3da4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 46 | `0x7b3da4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7b3da9` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 48 | `0x7b3da9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7b3da9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 50 | `0x7b3da9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7b3da9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7b3da9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7b3da9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7b3da9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7b3da9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7b3da9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7b3da9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7b3da9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7b3da9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7b3da9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7b3da9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7b3da9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7b3da9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7b3da9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7b3dac` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 66 | `0x7b3dae` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7b3db7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x7b3db9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x7b3dc3` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 70 | `0x7b3dc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x7b3dc3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001b4, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 72 | `0x7b3dc3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7b3dc3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7b3dc3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7b3dc3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7b3dc3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7b3dc3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7b3dc3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7b3dc3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7b3dc3` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7b3dc3` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7b3dc3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7b3dc3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7b3dc3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7b3dc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7b3dc6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 87 | `0x7b3dc8` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7b3dd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x7b3dd8` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 90 | `0x7b3dd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7b3dd8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | Indirect (virtual/computed) function call |
| 92 | `0x7b3dd8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7b3dd8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7b3dd8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7b3dd8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7b3dd8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7b3dd8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7b3dd8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7b3dd8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7b3dd8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7b3dd8` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7b3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7b3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7b3dd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7b3dd8` | **COPY** | `(unique, 0x100001b8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 106 | `0x7b3dd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7b3ddb` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 108 | `0x7b3ddd` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7b3de3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x7b3de6` | **CBRANCH** | `` | `(ram, 0x7b3df1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7b3de8` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x70000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7b3def` | **BRANCH** | `` | `(ram, 0x7b3e28, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x7b3df1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x7b3df4` | **CBRANCH** | `` | `(ram, 0x7b3dff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7b3df6` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xf0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x7b3dfd` | **BRANCH** | `` | `(ram, 0x7b3e28, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x7b3dff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x7b3e02` | **CBRANCH** | `` | `(ram, 0x7b3e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7b3e04` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x30000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7b3e0b` | **BRANCH** | `` | `(ram, 0x7b3e28, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x7b3e0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x7b3e10` | **CBRANCH** | `` | `(ram, 0x7b3e21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x7b3e12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x7b3e15` | **CBRANCH** | `` | `(ram, 0x7b3e21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7b3e17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x7b3e1a` | **CBRANCH** | `` | `(ram, 0x7b3e21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7b3e1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x7b3e1f` | **CBRANCH** | `` | `(ram, 0x7b3e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7b3e21` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x10000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7b3e28` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x7b3e2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x7b3e2d` | **CBRANCH** | `` | `(ram, 0x7b3e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7b3e2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x7b3e2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7b3e32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x7b3e34` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x7b3e38` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x7b3e3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 139 | `0x7b3e3e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 140 | `0x7b3e3e` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 141 | `0x7b3e3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 142 | `0x7b3e3e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7b3e43` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 144 | `0x7b3e43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x7b3e43` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 146 | `0x7b3e43` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7b3e43` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7b3e43` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7b3e43` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7b3e43` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7b3e43` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7b3e43` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7b3e43` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7b3e43` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7b3e43` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7b3e43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7b3e43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7b3e43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7b3e43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7b3e46` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 161 | `0x7b3e48` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x7b3e4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 163 | `0x7b3e50` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x7b3e5d` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 165 | `0x7b3e5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7b3e5d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001b8, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 167 | `0x7b3e5d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7b3e5d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7b3e5d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7b3e5d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7b3e5d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7b3e5d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7b3e5d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7b3e5d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7b3e5d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7b3e5d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7b3e5d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7b3e5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7b3e5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7b3e5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x7b3e60` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 182 | `0x7b3e62` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x7b3e6e` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x20, 4)` | Bitwise exclusive OR |
| | | | | | |
| 184 | `0x7b3e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 185 | `0x7b3e79` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 186 | `0x7b3e79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x7b3e79` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 188 | `0x7b3e79` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7b3e79` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7b3e79` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7b3e79` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7b3e79` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7b3e79` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7b3e79` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7b3e79` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7b3e79` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7b3e79` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7b3e79` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7b3e79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7b3e79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7b3e79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7b3e7c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 203 | `0x7b3e7e` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x7b3e84` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7b3e84` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7b3e84` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7b3e84` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7b3e84` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7b3e84` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7b3e84` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7b3e84` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7b3e84` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7b3e84` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7b3e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7b3e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7b3e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7b3e84` | **COPY** | `(unique, 0x100001bc, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x7b3e87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x7b3e89` | **CBRANCH** | `` | `(ram, 0x7b3edc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x7b3e8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x7b3e8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x7b3e8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x7b3e90` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x7b3e94` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x7b3e98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 226 | `0x7b3e9a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 227 | `0x7b3e9a` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 228 | `0x7b3e9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 229 | `0x7b3e9a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x7b3e9f` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 231 | `0x7b3e9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x7b3e9f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 233 | `0x7b3e9f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7b3e9f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7b3e9f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7b3e9f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7b3e9f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7b3e9f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7b3e9f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7b3e9f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7b3e9f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7b3e9f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7b3e9f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7b3e9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7b3e9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7b3e9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7b3ea2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 248 | `0x7b3ea4` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x7b3eaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 250 | `0x7b3eac` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x7b3eb9` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 252 | `0x7b3eb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x7b3eb9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001bc, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 254 | `0x7b3eb9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7b3eb9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7b3eb9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7b3eb9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7b3eb9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7b3eb9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7b3eb9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7b3eb9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7b3eb9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7b3eb9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7b3eb9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7b3eb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7b3eb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7b3eb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x7b3ebc` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 269 | `0x7b3ebe` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x7b3eca` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x24, 4)` | Bitwise exclusive OR |
| | | | | | |
| 271 | `0x7b3ed0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 272 | `0x7b3ed5` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 273 | `0x7b3ed5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x7b3ed5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 275 | `0x7b3ed5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7b3ed5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7b3ed5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7b3ed5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7b3ed5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7b3ed5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7b3ed5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7b3ed5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7b3ed5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7b3ed5` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7b3ed5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7b3ed5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7b3ed5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7b3ed5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x7b3ed8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 290 | `0x7b3eda` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x7b3edc` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7b3edc` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7b3edc` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7b3edc` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7b3edc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7b3edc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7b3edc` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7b3edc` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7b3edc` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7b3edc` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7b3edc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7b3edc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7b3edc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7b3edc` | **COPY** | `(unique, 0x100001c0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x7b3edf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 306 | `0x7b3ee1` | **CBRANCH** | `` | `(ram, 0x7b3f2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x7b3ee3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x7b3ee3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x7b3ee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 310 | `0x7b3ee8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x7b3eec` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x7b3ef0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 313 | `0x7b3ef2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 314 | `0x7b3ef2` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 315 | `0x7b3ef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 316 | `0x7b3ef2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x7b3ef7` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 318 | `0x7b3ef7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x7b3ef7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 320 | `0x7b3ef7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7b3ef7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7b3ef7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7b3ef7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7b3ef7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7b3ef7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7b3ef7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7b3ef7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7b3ef7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7b3ef7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7b3ef7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7b3ef7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7b3ef7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7b3ef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x7b3efa` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 335 | `0x7b3efc` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x7b3efe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 337 | `0x7b3f00` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x7b3f0d` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 339 | `0x7b3f0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x7b3f0d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001c0, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 341 | `0x7b3f0d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7b3f0d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7b3f0d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7b3f0d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7b3f0d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7b3f0d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7b3f0d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7b3f0d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7b3f0d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7b3f0d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7b3f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7b3f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7b3f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7b3f0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x7b3f10` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 356 | `0x7b3f12` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x7b3f1a` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x28, 4)` | Bitwise exclusive OR |
| | | | | | |
| 358 | `0x7b3f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 359 | `0x7b3f25` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 360 | `0x7b3f25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x7b3f25` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 362 | `0x7b3f25` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7b3f25` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7b3f25` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7b3f25` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7b3f25` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7b3f25` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7b3f25` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7b3f25` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7b3f25` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7b3f25` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7b3f25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x7b3f28` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 374 | `0x7b3f2a` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x7b3f2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 376 | `0x7b3f2c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x7b3f2c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7b3f2c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7b3f2c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7b3f2c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7b3f2c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7b3f2c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7b3f2c` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7b3f2c` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7b3f2c` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 386 | `0x7b3f30` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 387 | `0x7b3f30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x7b3f30` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 389 | `0x7b3f30` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7b3f30` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7b3f30` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7b3f30` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7b3f30` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7b3f30` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7b3f30` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7b3f30` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7b3f30` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7b3f30` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7b3f30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x7b3f33` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 401 | `0x7b3f35` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x7b3f39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7affb1, 8)` | Direct function call |
| 403 | `0x7b3f39` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7b3f39` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7b3f39` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7b3f39` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7b3f39` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7b3f39` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7b3f39` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7b3f39` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7b3f39` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7b3f39` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x7b3f3e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 414 | `0x7b3f40` | **CBRANCH** | `` | `(ram, 0x7b3f44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x7b3f42` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x7b3f45` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x7b3f48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |