# P-code Listing: `FUN_004f7a50`

> **Function:** `FUN_004f7a50` | **Entry:** `0x4f7a50` | **Total ops:** 542

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| float10 | float10 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f7a52` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c2a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4f7a5d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4f7a5d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f7a5d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f7a5d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4f7a70` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4f7a78` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 7 | `0x4f7a78` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x4f7a78` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000318, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x4f7a78` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 10 | `0x4f7a78` | **INT_RIGHT** | `(unique, 0x10000318, 4)` | `(unique, 0x1000034c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x4f7a78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| 12 | `0x4f7a78` | **CAST** | `(unique, 0x1000034c, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4f7a7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4f7a83` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4f7a8e` | **CBRANCH** | `` | `(ram, 0x4f7ad4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4f7a8e` | **COPY** | `(unique, 0x10000324, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4f7a97` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4f7a97` | **SUBPIECE** | `(register, 0xc, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x4f7a9a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 20 | `0x4f7aa6` | **BRANCHIND** | `` | `(unique, 0x6600, 4)` | Indirect (computed) branch; target from registe... |
| 21 | `0x4f7aa6` | **COPY** | `(unique, 0x10000328, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4f7ab0` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 23 | `0x4f7ab0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x4f7ab0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4f7ab8` | **BRANCH** | `` | `(ram, 0x4f7ac6, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x4f7abc` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 27 | `0x4f7abc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x4f7abc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4f7ac3` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4f7ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4f7ac6` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x4f7acb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (stack, 0xfffff...` | Direct function call |
| 33 | `0x4f7acb` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4f7acb` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4f7acb` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4f7acb` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4f7acb` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4f7acb` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4f7acb` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4f7acb` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4f7acb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4f7acb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000320, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4f7acb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4f7acb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4f7acb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4f7acb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4f7acb` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4f7acb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4f7acb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4f7acb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4f7acb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4f7acb` | **COPY** | `(unique, 0x10000320, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4f7ad0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x4f7ad2` | **CBRANCH** | `` | `(ram, 0x4f7af1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4f7ad4` | **MULTIEQUAL** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (ram, 0x8cbc2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4f7ad4` | **MULTIEQUAL** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (ram, 0x8cbc30, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4f7ad4` | **MULTIEQUAL** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (ram, 0x8cbc34, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4f7ad4` | **MULTIEQUAL** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (ram, 0x8cbc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4f7ad4` | **MULTIEQUAL** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (ram, 0x8cbc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4f7ad4` | **MULTIEQUAL** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (ram, 0x8cbcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4f7ad4` | **MULTIEQUAL** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (ram, 0x8cbcc8, 2)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4f7ad4` | **MULTIEQUAL** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (ram, 0x8cbccc, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4f7ad4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4f7ad4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000324, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4f7ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4f7ad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4f7ad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x4f7ad8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4f7ae3` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 70 | `0x4f7ae3` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4f7ae3` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4f7ae3` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4f7ae3` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4f7ae3` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4f7ae3` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4f7ae3` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4f7ae3` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4f7ae3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4f7ae3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4f7ae3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4f7ae3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4f7ae3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4f7ae3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4f7ae3` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x4f7ae8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 86 | `0x4f7af5` | **MULTIEQUAL** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (ram, 0x8cbc2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4f7af5` | **MULTIEQUAL** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (ram, 0x8cbc30, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4f7af5` | **MULTIEQUAL** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (ram, 0x8cbc34, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4f7af5` | **MULTIEQUAL** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (ram, 0x8cbc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4f7af5` | **MULTIEQUAL** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (ram, 0x8cbc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4f7af5` | **MULTIEQUAL** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (ram, 0x8cbcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4f7af5` | **MULTIEQUAL** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (ram, 0x8cbcc8, 2)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4f7af5` | **MULTIEQUAL** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (ram, 0x8cbccc, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4f7af5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4f7af5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000328, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4f7af5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4f7af5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4f7af5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4f7af5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4f7af5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4f7af5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4f7af5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4f7af5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4f7af5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x4f7afc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 106 | `0x4f7afc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 107 | `0x4f7afc` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 108 | `0x4f7afc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 109 | `0x4f7afc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x4f7b03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x4f7b05` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 112 | `0x4f7b05` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x4f7b05` | **FLOAT_ADD** | `(unique, 0x10000075, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 114 | `0x4f7b05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4f7b0f` | **CBRANCH** | `` | `(ram, 0x4f7b1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4f7b11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (const, 0x5, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x4f7b15` | **CBRANCH** | `` | `(ram, 0x4f7b1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x4f7b1a` | **CALL** | `` | `(ram, 0x4f55c0, 8), (stack, 0x4, 4)` | Direct function call |
| 119 | `0x4f7b1a` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4f7b1a` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4f7b1a` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4f7b1a` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4f7b1a` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4f7b1a` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4f7b1a` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4f7b1a` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4f7b1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4f7b1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4f7b1a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4f7b1a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4f7b1a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4f7b1a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4f7b1a` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4f7b1a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4f7b1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4f7b1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4f7b1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x4f7b1f` | **MULTIEQUAL** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (ram, 0x8cbc2c, 4), (ram, 0x8cbc2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4f7b1f` | **MULTIEQUAL** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (ram, 0x8cbc30, 4), (ram, 0x8cbc30, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4f7b1f` | **MULTIEQUAL** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (ram, 0x8cbc34, 4), (ram, 0x8cbc34, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4f7b1f` | **MULTIEQUAL** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (ram, 0x8cbc38, 4), (ram, 0x8cbc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4f7b1f` | **MULTIEQUAL** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (ram, 0x8cbc3c, 4), (ram, 0x8cbc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4f7b1f` | **MULTIEQUAL** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (ram, 0x8cbcc0, 4), (ram, 0x8cbcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4f7b1f` | **MULTIEQUAL** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (ram, 0x8cbcc8, 2), (ram, 0x8cbcc8, 2)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4f7b1f` | **MULTIEQUAL** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (ram, 0x8cbccc, 4), (ram, 0x8cbccc, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4f7b1f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4f7b1f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4f7b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4f7b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4f7b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4f7b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4f7b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4f7b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4f7b1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4f7b1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4f7b1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x4f7b28` | **BRANCHIND** | `` | `(unique, 0x6600, 4)` | Indirect (computed) branch; target from registe... |
| 158 | `0x4f7b28` | **COPY** | `(unique, 0x10000330, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x4f7b2f` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 160 | `0x4f7b2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x4f7b2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4f7b32` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 163 | `0x4f7b32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x4f7b32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4f7b35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x4f7b37` | **CBRANCH** | `` | `(ram, 0x4f7b3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x4f7b39` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 168 | `0x4f7b39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4f7b3c` | **BRANCH** | `` | `(ram, 0x4f7b41, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x4f7b3e` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 171 | `0x4f7b3e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4f7b41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 173 | `0x4f7b41` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x4f7b63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x4f7b63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x4f7b66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x4f7b66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x4f7b6e` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 179 | `0x4f7b6e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x4f7b6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4f7b80` | **CALL** | `` | `(ram, 0x4efe50, 8), (unique, 0x17100, 2), (const, 0x0, 4)...` | Direct function call |
| 182 | `0x4f7b80` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4f7b80` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4f7b80` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4f7b80` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4f7b80` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4f7b80` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4f7b80` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4f7b80` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4f7b80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4f7b80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4f7b80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4f7b80` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4f7b80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4f7b80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4f7b80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x4f7b9e` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(ram, 0x8cbc30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x4f7ba2` | **BRANCH** | `` | `(ram, 0x4f7ea3, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x4f7ba7` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 200 | `0x4f7ba7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x4f7ba7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x4f7baa` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 203 | `0x4f7baa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x4f7baa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x4f7bad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x4f7baf` | **CBRANCH** | `` | `(ram, 0x4f7bb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x4f7bb1` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 208 | `0x4f7bb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x4f7bb4` | **BRANCH** | `` | `(ram, 0x4f7bb9, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x4f7bb6` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 211 | `0x4f7bb6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x4f7bb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 213 | `0x4f7bb9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x4f7bdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x4f7bdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x4f7bde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x4f7bde` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x4f7be6` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 219 | `0x4f7be6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x4f7be6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x4f7bf8` | **CALL** | `` | `(ram, 0x4efe50, 8), (unique, 0x17100, 2), (const, 0x1, 4)...` | Direct function call |
| 222 | `0x4f7bf8` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4f7bf8` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4f7bf8` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4f7bf8` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4f7bf8` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4f7bf8` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4f7bf8` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4f7bf8` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4f7bf8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4f7bf8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4f7bf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4f7bf8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4f7bf8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4f7bf8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4f7bf8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x4f7c16` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(ram, 0x8cbc2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x4f7c1a` | **BRANCH** | `` | `(ram, 0x4f7ea3, 1)` | Unconditional jump to target address |
| | | | | | |
| 239 | `0x4f7c1f` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 240 | `0x4f7c1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x4f7c1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4f7c22` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 243 | `0x4f7c22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x4f7c22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4f7c25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x4f7c27` | **CBRANCH** | `` | `(ram, 0x4f7c2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x4f7c29` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 248 | `0x4f7c29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x4f7c2c` | **BRANCH** | `` | `(ram, 0x4f7c31, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x4f7c2e` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 251 | `0x4f7c2e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x4f7c31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 253 | `0x4f7c31` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x4f7c53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x4f7c53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x4f7c56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x4f7c56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x4f7c68` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x28, 4), (const, 0x1, 4), (r...` | Direct function call |
| 259 | `0x4f7c68` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4f7c68` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4f7c68` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4f7c68` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4f7c68` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4f7c68` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4f7c68` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4f7c68` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4f7c68` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4f7c68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4f7c68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4f7c68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4f7c68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4f7c68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4f7c68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x4f7c72` | **BRANCH** | `` | `(ram, 0x4f7e8c, 1)` | Unconditional jump to target address |
| 275 | `0x4f7c72` | **COPY** | `(unique, 0x10000340, 4)` | `(ram, 0x8cbc38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x4f7c77` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 277 | `0x4f7c77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x4f7c77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x4f7c7a` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 280 | `0x4f7c7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x4f7c7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x4f7c7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x4f7c7f` | **CBRANCH** | `` | `(ram, 0x4f7c86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x4f7c81` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 285 | `0x4f7c81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x4f7c84` | **BRANCH** | `` | `(ram, 0x4f7c89, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x4f7c86` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 288 | `0x4f7c86` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x4f7c89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 290 | `0x4f7c89` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x4f7cab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x4f7cab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x4f7cae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x4f7cae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x4f7cc0` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x28, 4), (const, 0x0, 4), (r...` | Direct function call |
| 296 | `0x4f7cc0` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4f7cc0` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4f7cc0` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4f7cc0` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4f7cc0` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4f7cc0` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4f7cc0` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4f7cc0` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4f7cc0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4f7cc0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4f7cc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4f7cc0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4f7cc0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4f7cc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4f7cc0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4f7cc0` | **COPY** | `(unique, 0x1000031c, 4)` | `(ram, 0x8cbccc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x4f7cd5` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x4f7cdf` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(ram, 0x8cbc34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x4f7ce3` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 315 | `0x4f7ce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x4f7ce3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x4f7ced` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 318 | `0x4f7ced` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 319 | `0x4f7ced` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4f7ced` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4f7ced` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4f7ced` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4f7ced` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4f7ced` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4f7ced` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4f7ced` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4f7ced` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4f7ced` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4f7ced` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4f7cfc` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000031c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 331 | `0x4f7d01` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x24, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x4f7d08` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x10000388, 4)` | Unsigned integer less-than (<) |
| 333 | `0x4f7d08` | **CBRANCH** | `` | `(ram, 0x4f7eaa, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 334 | `0x4f7d08` | **COPY** | `(unique, 0x10000338, 4)` | `(unique, 0x10000075, 4)` | Direct copy/assignment of a value |
| 335 | `0x4f7d08` | **CAST** | `(unique, 0x10000388, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x4f7e0e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 337 | `0x4f7e0e` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4f7e0e` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4f7e0e` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4f7e0e` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4f7e0e` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4f7e0e` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4f7e0e` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4f7e0e` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4f7e0e` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4f7e0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4f7e0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4f7e0e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4f7e0e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000032c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4f7e0e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4f7e0e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4f7e0e` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4f7e0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4f7e0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4f7e0e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4f7e0e` | **COPY** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000075, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x4f7e13` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| | | | | | |
| 358 | `0x4f7e20` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 359 | `0x4f7e23` | **CBRANCH** | `` | `(ram, 0x4f7eaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x4f7e2f` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x10000263, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 361 | `0x4f7e30` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 362 | `0x4f7e30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 363 | `0x4f7e30` | **SUBPIECE** | `(unique, 0x10000263, 2)` | `(ram, 0x8cbcc0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 364 | `0x4f7e30` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4f7e30` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4f7e30` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4f7e30` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4f7e30` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4f7e30` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4f7e30` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4f7e30` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4f7e30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4f7e30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4f7e30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x4f7e37` | **BRANCH** | `` | `(ram, 0x4f7eaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x4f7e39` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 377 | `0x4f7e39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x4f7e39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x4f7e3c` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 380 | `0x4f7e3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x4f7e3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x4f7e3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x4f7e41` | **CBRANCH** | `` | `(ram, 0x4f7e48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x4f7e43` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 385 | `0x4f7e43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x4f7e46` | **BRANCH** | `` | `(ram, 0x4f7e4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 387 | `0x4f7e48` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 388 | `0x4f7e48` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x4f7e4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 390 | `0x4f7e4b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 391 | `0x4f7e6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x4f7e6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x4f7e70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x4f7e70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x4f7e82` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x28, 4), (const, 0x2, 4), (r...` | Direct function call |
| 396 | `0x4f7e82` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4f7e82` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4f7e82` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4f7e82` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4f7e82` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4f7e82` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4f7e82` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4f7e82` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4f7e82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4f7e82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4f7e82` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4f7e82` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4f7e82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4f7e82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4f7e82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x4f7e87` | **COPY** | `(unique, 0x1000033c, 4)` | `(ram, 0x8cbc3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x4f7ea3` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 413 | `0x4f7ea3` | **MULTIEQUAL** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (ram, 0x8cbc2c, 4), (ram, 0x8cbc2c, 4...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x4f7ea3` | **MULTIEQUAL** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (ram, 0x8cbc30, 4), (ram, 0x8cbc30, 4...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x4f7ea3` | **MULTIEQUAL** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (ram, 0x8cbc34, 4), (ram, 0x8cbc34, 4...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4f7ea3` | **MULTIEQUAL** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (ram, 0x8cbc38, 4), (ram, 0x8cbc38, 4...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x4f7ea3` | **MULTIEQUAL** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (ram, 0x8cbc3c, 4), (ram, 0x8cbc3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x4f7ea3` | **MULTIEQUAL** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (ram, 0x8cbcc0, 4), (ram, 0x8cbcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x4f7ea3` | **MULTIEQUAL** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (ram, 0x8cbcc8, 2), (ram, 0x8cbcc8, 2...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x4f7ea3` | **MULTIEQUAL** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (ram, 0x8cbccc, 4), (ram, 0x8cbccc, 4...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x4f7ea3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x4f7ea3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x4f7ea3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x4f7ea3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x4f7ea3` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 426 | `0x4f7ea3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x4f7ea3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4f7ea3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4f7ea3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x4f7ea3` | **COPY** | `(unique, 0x10000334, 4)` | `(unique, 0x10000075, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x4f7eaa` | **MULTIEQUAL** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (ram, 0x8cbc2c, 4), (ram, 0x8cbc2c, 4...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x4f7eaa` | **MULTIEQUAL** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (ram, 0x8cbc30, 4), (ram, 0x8cbc30, 4...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x4f7eaa` | **MULTIEQUAL** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (ram, 0x8cbc34, 4), (ram, 0x8cbc34, 4...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x4f7eaa` | **MULTIEQUAL** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (ram, 0x8cbc38, 4), (ram, 0x8cbc38, 4...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x4f7eaa` | **MULTIEQUAL** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (ram, 0x8cbc3c, 4), (ram, 0x8cbc3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x4f7eaa` | **MULTIEQUAL** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (ram, 0x8cbcc0, 4), (ram, 0x8cbcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x4f7eaa` | **MULTIEQUAL** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (ram, 0x8cbcc8, 2), (ram, 0x8cbcc8, 2...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x4f7eaa` | **MULTIEQUAL** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (ram, 0x8cbccc, 4), (ram, 0x8cbccc, 4...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x4f7eaa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x4f7eaa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x4f7eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x4f7eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000330, 4), (unique, 0x10000334, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x4f7eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x4f7eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x4f7eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x4f7eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x4f7eaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x4f7eaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x4f7eaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x4f7eaa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 451 | `0x4f7eb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 452 | `0x4f7eb4` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4f7eb4` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4f7eb4` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4f7eb4` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4f7eb4` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4f7eb4` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4f7eb4` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4f7eb4` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4f7eb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4f7eb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4f7eb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4f7eb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4f7eb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4f7eb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4f7eb4` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4f7eb4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4f7eb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4f7eb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4f7eb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 471 | `0x4f7ec1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 472 | `0x4f7ec1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 473 | `0x4f7ec1` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 474 | `0x4f7ec1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 475 | `0x4f7ec1` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4f7ec1` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4f7ec1` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4f7ec1` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4f7ec1` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4f7ec1` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4f7ec1` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4f7ec1` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4f7ec1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4f7ec1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4f7ec1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x4f7ec8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x4f7ed3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ef660, 8)` | Direct function call |
| 488 | `0x4f7ed3` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4f7ed3` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4f7ed3` | **INDIRECT** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4f7ed3` | **INDIRECT** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4f7ed3` | **INDIRECT** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4f7ed3` | **INDIRECT** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4f7ed3` | **INDIRECT** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4f7ed3` | **INDIRECT** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4f7ed3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4f7ed3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4f7ed3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4f7ed3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4f7ed3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4f7ed3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4f7ed3` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4f7ed3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4f7ed3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4f7ed3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4f7ed3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x4f7ed8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 508 | `0x4f7edb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 509 | `0x4f7edb` | **COPY** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4)` | Direct copy/assignment of a value |
| 510 | `0x4f7edb` | **COPY** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4)` | Direct copy/assignment of a value |
| 511 | `0x4f7edb` | **COPY** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4)` | Direct copy/assignment of a value |
| 512 | `0x4f7edb` | **COPY** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4)` | Direct copy/assignment of a value |
| 513 | `0x4f7edb` | **COPY** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4)` | Direct copy/assignment of a value |
| 514 | `0x4f7edb` | **COPY** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4)` | Direct copy/assignment of a value |
| 515 | `0x4f7edb` | **COPY** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2)` | Direct copy/assignment of a value |
| 516 | `0x4f7edb` | **COPY** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4)` | Direct copy/assignment of a value |
| 517 | `0x4f7edb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 518 | `0x4f7edb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x4f7ee4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x4f7ef2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 521 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4)` | Direct copy/assignment of a value |
| 522 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4)` | Direct copy/assignment of a value |
| 523 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4)` | Direct copy/assignment of a value |
| 524 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4)` | Direct copy/assignment of a value |
| 525 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4)` | Direct copy/assignment of a value |
| 526 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4)` | Direct copy/assignment of a value |
| 527 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2)` | Direct copy/assignment of a value |
| 528 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4)` | Direct copy/assignment of a value |
| 529 | `0x4f7ef2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 530 | `0x4f7ef2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 531 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4)` | Direct copy/assignment of a value |
| 532 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4)` | Direct copy/assignment of a value |
| 533 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbc34, 4)` | `(ram, 0x8cbc34, 4)` | Direct copy/assignment of a value |
| 534 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbc38, 4)` | `(ram, 0x8cbc38, 4)` | Direct copy/assignment of a value |
| 535 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbc3c, 4)` | `(ram, 0x8cbc3c, 4)` | Direct copy/assignment of a value |
| 536 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbcc0, 4)` | `(ram, 0x8cbcc0, 4)` | Direct copy/assignment of a value |
| 537 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbcc8, 2)` | `(ram, 0x8cbcc8, 2)` | Direct copy/assignment of a value |
| 538 | `0x4f7ef2` | **COPY** | `(ram, 0x8cbccc, 4)` | `(ram, 0x8cbccc, 4)` | Direct copy/assignment of a value |
| 539 | `0x4f7ef2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 540 | `0x4f7ef2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 541 | `0x4f7ef2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |