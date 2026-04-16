# P-code Listing: `FUN_004f7f20`

> **Function:** `FUN_004f7f20` | **Entry:** `0x4f7f20` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| float | float | — |
| short | short | — |
| undefined1 * | undefined1 | — |
| undefined2 | undefined2 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f7f22` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c2c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4f7f2d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4f7f2d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f7f2d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f7f2d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4f7f3f` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4f7f4a` | **INT_SEXT** | `(register, 0x1c, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x4f7f52` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 8 | `0x4f7f52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x4f7f52` | **FLOAT_ADD** | `(unique, 0x1000002f, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 10 | `0x4f7f52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4f7f58` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 12 | `0x4f7f58` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 13 | `0x4f7f58` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 14 | `0x4f7f58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 15 | `0x4f7f58` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4f7f5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x4f7f61` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4f7f68` | **CBRANCH** | `` | `(ram, 0x4f7f7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4f7f71` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x4f7f71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 21 | `0x4f7f71` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4f7f71` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4f7f71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a3, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4f7f71` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 25 | `0x4f7f71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4f7f74` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 27 | `0x4f7f74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 28 | `0x4f7f74` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4f7f74` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4f7f74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4f7f74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4f7f77` | **BRANCH** | `` | `(ram, 0x4f8036, 1)` | Unconditional jump to target address |
| 33 | `0x4f7f77` | **COPY** | `(unique, 0x100000a7, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4f7f85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4f7f86` | **CBRANCH** | `` | `(ram, 0x4f7f9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4f7f88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x4f7f89` | **CBRANCH** | `` | `(ram, 0x4f8036, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4f7f89` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4f7f94` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4f7f99` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(ram, 0x8cbc2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4f7f9d` | **BRANCH** | `` | `(ram, 0x4f7fab, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x4f7fa5` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4f7fa7` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(ram, 0x8cbc30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4f7fab` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x4f7fab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4f7fab` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4f7fab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4f7fab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4f7fae` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 50 | `0x4f7fae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4f7fae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4f7fb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x4f7fb3` | **CBRANCH** | `` | `(ram, 0x4f7fba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x4f7fb5` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 55 | `0x4f7fb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4f7fb8` | **BRANCH** | `` | `(ram, 0x4f7fbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x4f7fba` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x4f7fba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4f7fbd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x4f7fd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x4f7fda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x4f7fda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x4f7fdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4f7fdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x4f7fe8` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 66 | `0x4f7fe8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x4f7fe8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4f7ff6` | **CALL** | `` | `(ram, 0x4efe50, 8), (unique, 0x17100, 2), (register, 0x8,...` | Direct function call |
| 69 | `0x4f7ff6` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4f7ff6` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4f7ff6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000009f, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4f7ff6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4f7ff6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4f7ff6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4f7ff6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4f7ff6` | **COPY** | `(unique, 0x1000009f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4f8011` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x4f8015` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x4f801f` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x4f8023` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4f802a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 82 | `0x4f802a` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4f802a` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4f802a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4f802a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4f802a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000af, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4f802a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4f802a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4f802a` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4f802a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4f802a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4f802a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4f802a` | **COPY** | `(unique, 0x100000af, 4)` | `(unique, 0x1000002f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x4f802f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 95 | `0x4f802f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 96 | `0x4f802f` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 97 | `0x4f802f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 98 | `0x4f802f` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4f802f` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4f802f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4f802f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4f8036` | **MULTIEQUAL** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (ram, 0x8cbc2c, 4), (ram, 0x8cbc2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4f8036` | **MULTIEQUAL** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (ram, 0x8cbc30, 4), (ram, 0x8cbc30, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4f8036` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4f8036` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4f8036` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4f8036` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4f8036` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4f8036` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4f8036` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x4f8036` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x4f803a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x4f8045` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 114 | `0x4f8045` | **INDIRECT** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4f8045` | **INDIRECT** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4f8045` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4f8045` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4f8045` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4f8045` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4f8045` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4f8045` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4f8045` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4f8045` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4f8045` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x4f8053` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x4f8061` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 127 | `0x4f8061` | **COPY** | `(ram, 0x8cbc2c, 4)` | `(ram, 0x8cbc2c, 4)` | Direct copy/assignment of a value |
| 128 | `0x4f8061` | **COPY** | `(ram, 0x8cbc30, 4)` | `(ram, 0x8cbc30, 4)` | Direct copy/assignment of a value |
| 129 | `0x4f8061` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |