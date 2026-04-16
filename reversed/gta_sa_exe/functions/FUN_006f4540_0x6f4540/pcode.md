# P-code Listing: `FUN_006f4540`

> **Function:** `FUN_006f4540` | **Entry:** `0x6f4540` | **Total ops:** 318

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| float | float | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4540` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f4542` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848a48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6f454d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6f454d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6f4573` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x6f4579` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6f4579` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6f457c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6f457c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x6f4585` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x6f458c` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 11 | `0x6f458c` | **INDIRECT** | `(ram, 0x8d3968, 4)` | `(ram, 0x8d3968, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6f458c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000022f, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6f458c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6f458c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6f458c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6f458c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6f458c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6f458c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6f458c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6f458c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6f458c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6f458c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6f458c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6f458c` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6f459a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x6f459f` | **CALL** | `(unique, 0x1000023f, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (stack, 0xc, 4),...` | Direct function call |
| 27 | `0x6f459f` | **INDIRECT** | `(ram, 0x8d3968, 4)` | `(ram, 0x8d3968, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6f459f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6f459f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6f459f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6f459f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6f459f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6f459f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6f459f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6f459f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6f459f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6f459f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6f459f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6f459f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6f459f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6f45a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x6f45a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x6f45ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x6f45ae` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 45 | `0x6f45ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x6f45b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6f45b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x6f45b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x6f45b7` | **FLOAT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 50 | `0x6f45b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x6f45be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x6f45c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 53 | `0x6f45c4` | **FLOAT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x6f45c6` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 55 | `0x6f45c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x6f45c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6f45ce` | **FLOAT_SUB** | `(unique, 0x10000078, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x10000064, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x6f45d6` | **FLOAT_SUB** | `(unique, 0x100000b4, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000098, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x6f45de` | **FLOAT_SUB** | `(unique, 0x100000c8, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x100000a4, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x6f45ee` | **CALL** | `` | `(ram, 0x59bcf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 61 | `0x6f45ee` | **INDIRECT** | `(ram, 0x8d3968, 4)` | `(ram, 0x8d3968, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6f45ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6f45ee` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100000a4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6f45ee` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6f45ee` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6f45ee` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6f45ee` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6f45ee` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6f45ee` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000098, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6f45ee` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100000c8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6f45ee` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100000b4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6f45ee` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000078, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6f45ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6f45ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6f45ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x6f45f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000247, 4)` | Load value from memory address |
| 77 | `0x6f45f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6f45f3` | **CAST** | `(unique, 0x10000247, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6f45f6` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 80 | `0x6f45fe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x6f460f` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 82 | `0x6f4616` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 83 | `0x6f4616` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x6f4616` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6f4619` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x6f461f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x6f461f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x6f4626` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x6f4626` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x6f4629` | **BRANCH** | `` | `(ram, 0x6f46a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x6f462b` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 92 | `0x6f462b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x6f462b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6f462e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x6f462e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x6f4631` | **FLOAT_NEG** | `(unique, 0x100000dc, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 97 | `0x6f4633` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x6f4633` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x6f4636` | **FLOAT_NEG** | `(unique, 0x10000118, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 100 | `0x6f4638` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x6f463a` | **BRANCH** | `` | `(ram, 0x6f467e, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x6f463c` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 103 | `0x6f463c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6f463c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6f463f` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 106 | `0x6f463f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x6f4642` | **BRANCH** | `` | `(ram, 0x6f465c, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x6f4644` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 109 | `0x6f4644` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x6f4644` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6f4647` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 112 | `0x6f4647` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x6f4647` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x6f464a` | **FLOAT_NEG** | `(unique, 0x100000fc, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 115 | `0x6f464c` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 116 | `0x6f464c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x6f464c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6f464f` | **FLOAT_NEG** | `(unique, 0x1000012c, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 119 | `0x6f4651` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 120 | `0x6f4651` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x6f4651` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x6f4654` | **BRANCH** | `` | `(ram, 0x6f467e, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x6f4656` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 124 | `0x6f4656` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x6f4656` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6f4659` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 127 | `0x6f4659` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6f465c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 129 | `0x6f465c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x6f4662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x6f4662` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x6f4669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x6f4669` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x6f466c` | **BRANCH** | `` | `(ram, 0x6f46a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x6f466e` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 136 | `0x6f466e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x6f466e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6f4671` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 139 | `0x6f4671` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x6f4671` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x6f4674` | **FLOAT_NEG** | `(unique, 0x1000010c, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 142 | `0x6f4676` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 143 | `0x6f4676` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x6f4676` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6f4679` | **FLOAT_NEG** | `(unique, 0x10000138, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 146 | `0x6f467b` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 147 | `0x6f467b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x6f467b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6f467e` | **MULTIEQUAL** | `(unique, 0x100000e8, 4)` | `(unique, 0x1000010c, 4), (unique, 0x100000fc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6f467e` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(unique, 0x10000138, 4), (unique, 0x1000012c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x6f467e` | **MULTIEQUAL** | `(unique, 0x10000144, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (unique, 0xa900...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x6f467e` | **FLOAT_NEG** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 153 | `0x6f469c` | **COPY** | `(unique, 0x10000233, 4)` | `(unique, 0x10000148, 4)` | Direct copy/assignment of a value |
| 154 | `0x6f469c` | **COPY** | `(unique, 0x10000237, 4)` | `(unique, 0x10000120, 4)` | Direct copy/assignment of a value |
| 155 | `0x6f469c` | **COPY** | `(unique, 0x1000023b, 4)` | `(unique, 0x100000e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x6f46a4` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x10000283, 4), (const, 0xa, 4)` | Integer addition |
| 157 | `0x6f46a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x6f46a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10000148, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x6f46a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x10000120, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6f46a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x100000e8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6f46a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x10000233, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6f46a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000237, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6f46a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x1000023b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6f46a4` | **CAST** | `(unique, 0x10000283, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 165 | `0x6f46a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6f46a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x6f46ab` | **CBRANCH** | `` | `(ram, 0x6f46cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x6f46ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x6f46b0` | **CBRANCH** | `` | `(ram, 0x6f46ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x6f46b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x6f46b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x6f46bc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x6f46c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 174 | `0x6f46c1` | **INDIRECT** | `(ram, 0x8d3968, 4)` | `(ram, 0x8d3968, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6f46c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6f46c1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6f46c1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6f46c1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6f46c1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6f46c1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6f46c1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6f46c1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6f46c1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6f46c1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6f46c1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6f46c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6f46c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6f46c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x6f46c6` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 190 | `0x6f46c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x6f46c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6f46cd` | **BRANCH** | `` | `(ram, 0x6f46e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x6f46cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 194 | `0x6f46d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x6f46d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x6f46de` | **CALL** | `(unique, 0x1000028b, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 197 | `0x6f46de` | **INDIRECT** | `(ram, 0x8d3968, 4)` | `(ram, 0x8d3968, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6f46de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6f46de` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6f46de` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6f46de` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6f46de` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6f46de` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6f46de` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6f46de` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6f46de` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6f46de` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6f46de` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6f46de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6f46de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6f46de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6f46de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x6f46e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x6f46ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 215 | `0x6f46ec` | **INDIRECT** | `(ram, 0x8d3968, 4)` | `(ram, 0x8d3968, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6f46ec` | **MULTIEQUAL** | `(ram, 0x8d3968, 4)` | `(ram, 0x8d3968, 4), (ram, 0x8d3968, 4), (ram, 0x8d3968, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6f46ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6f46ec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6f46ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6f46ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6f46ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6f46ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6f46ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6f46ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6f46ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6f46ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6f46ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6f46ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6f46ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6f46ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6f46ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6f46ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6f46ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6f46ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6f46ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6f46ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6f46ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6f46ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6f46ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6f46ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6f46ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6f46ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6f46ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6f46ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x6f46f5` | **INT2FLOAT** | `(unique, 0x100001cd, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 246 | `0x6f46f9` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001cd, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 247 | `0x6f46ff` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001a5, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 248 | `0x6f4705` | **FLOAT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x100001a9, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| | | | | | |
| 249 | `0x6f470b` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001ad, 4), (ram, 0x8d3968, 4)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x6f4711` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 251 | `0x6f4713` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x6f4713` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 253 | `0x6f4713` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x6f471b` | **CBRANCH** | `` | `(ram, 0x6f4727, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x6f4721` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x100001b1, 4)` | Floating-point less-than |
| 256 | `0x6f4721` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x100001b1, 4)` | Floating-point equality comparison |
| 257 | `0x6f4721` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 258 | `0x6f4721` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 259 | `0x6f4721` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 260 | `0x6f4721` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 261 | `0x6f4721` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53300, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 262 | `0x6f4725` | **BRANCH** | `` | `(ram, 0x6f472d, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x6f4727` | **FLOAT_NEG** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001b1, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 264 | `0x6f4729` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001b5, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point less-than |
| 265 | `0x6f4729` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001b5, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point equality comparison |
| 266 | `0x6f4729` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 267 | `0x6f4729` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 268 | `0x6f4729` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 269 | `0x6f4729` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 270 | `0x6f4729` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53300, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 271 | `0x6f472d` | **MULTIEQUAL** | `(register, 0x10a2, 2)` | `(register, 0x10a2, 2), (register, 0x10a2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x6f4733` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x6f473e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x10a2, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x6f4741` | **CBRANCH** | `` | `(ram, 0x6f474c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x6f4743` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 276 | `0x6f4743` | **INDIRECT** | `(ram, 0x8d3968, 4)` | `(ram, 0x8d3968, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6f4743` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6f4743` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6f4743` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6f4743` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6f4743` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6f4743` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6f4743` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6f4743` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6f4743` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6f4743` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6f4743` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6f4743` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6f4743` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6f4743` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6f4743` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x6f474a` | **BRANCH** | `` | `(ram, 0x6f4753, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x6f474c` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 294 | `0x6f474c` | **INDIRECT** | `(ram, 0x8d3968, 4)` | `(ram, 0x8d3968, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6f474c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6f474c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6f474c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6f474c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6f474c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6f474c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6f474c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6f474c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6f474c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6f474c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6f474c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6f474c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6f474c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6f474c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6f474c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x6f4753` | **MULTIEQUAL** | `(ram, 0x8d3968, 4)` | `(ram, 0x8d3968, 4), (ram, 0x8d3968, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6f4753` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6f4753` | **BOOL_NEGATE** | `(unique, 0x1000022e, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 313 | `0x6f4753` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x1000022e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x6f475c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x6f476a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 316 | `0x6f476a` | **COPY** | `(ram, 0x8d3968, 4)` | `(ram, 0x8d3968, 4)` | Direct copy/assignment of a value |
| 317 | `0x6f476a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |