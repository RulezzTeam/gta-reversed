# P-code Listing: `FUN_007030a0`

> **Function:** `FUN_007030a0` | **Entry:** `0x7030a0` | **Total ops:** 350

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00409aaa` | `0x700cc0` | — | [method.md](../thunk_FUN_00409aaa_0x700cc0/method.md) | No |
| `FUN_00700d70` | `0x700d70` | — | [method.md](../FUN_00700d70_0x700d70/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00700ec0` | `0x700ec0` | — | [method.md](../FUN_00700ec0_0x700ec0/method.md) | No |
| `FUN_00700e00` | `0x700e00` | — | [method.md](../FUN_00700e00_0x700e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7030a3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x7030aa` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x7030b0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000226, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x7030b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000260, 4)` | Load value from memory address |
| 4 | `0x7030b0` | **PTRSUB** | `(unique, 0x10000226, 4)` | `(const, 0x0, 4), (const, 0xb6f1c4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x7030b0` | **CAST** | `(unique, 0x10000260, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7030ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x7030c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7030d3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7030d7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7030db` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7030df` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7030e4` | **PTRSUB** | `(unique, 0x10000264, 4)` | `(const, 0x0, 4), (const, 0x8d51f0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x7030e4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7030f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7030f0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7030f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 17 | `0x7030f4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 18 | `0x7030fb` | **CBRANCH** | `` | `(ram, 0x70310b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7030fd` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x703100` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 21 | `0x703107` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x8d518f, 4), (unique, 0x10000274, 4)` | Signed integer less-than (<) |
| 22 | `0x703107` | **CBRANCH** | `` | `(ram, 0x7030f0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 23 | `0x703107` | **CAST** | `(unique, 0x10000274, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x70310b` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x70310e` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x4, 4), (const, 0x8d5198, 4)` | Integer addition |
| 26 | `0x70310e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x70310e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x703114` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(register, 0x4, 4), (const, 0x8d519c, 4)` | Integer addition |
| 29 | `0x703114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x703114` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x70311a` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(register, 0x4, 4), (const, 0x8d5194, 4)` | Integer addition |
| 32 | `0x70311a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x70311a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x703128` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x703128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x703128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x70312e` | **CBRANCH** | `` | `(ram, 0x703134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x703132` | **CBRANCH** | `` | `(ram, 0x703145, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x703139` | **INT_SDIV** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000278, 4), (const, 0x2, 4)` | Signed integer division |
| 40 | `0x703139` | **CAST** | `(unique, 0x10000278, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 41 | `0x703139` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x703141` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x703145` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x703145` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x703148` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 46 | `0x703148` | **CBRANCH** | `` | `(ram, 0x70349f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x70314e` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 48 | `0x70314e` | **INDIRECT** | `(ram, 0x8d5104, 1)` | `(ram, 0x8d5104, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x70314e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x70314e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x70314e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x70314e` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x70314e` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x70314e` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x70314e` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x70314e` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70314e` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70314e` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x70314e` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x70314e` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x70314e` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x70314e` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x70314e` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x70314e` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x703153` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 66 | `0x703153` | **INDIRECT** | `(ram, 0x8d5104, 1)` | `(ram, 0x8d5104, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x703153` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x703153` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x703153` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x703153` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x703153` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x703153` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x703153` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x703153` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x703153` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x703153` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x703153` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x703153` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x703153` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x703153` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x703153` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x703153` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x70316a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x703172` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x70317a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000280, 4)` | Signed integer less-than (<) |
| 86 | `0x70317a` | **CBRANCH** | `` | `(ram, 0x7031e6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x70317a` | **CAST** | `(unique, 0x10000280, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x70317c` | **INT2FLOAT** | `(unique, 0x10000153, 4)` | `(unique, 0x10000284, 4)` | P-code operation |
| 89 | `0x70317c` | **CAST** | `(unique, 0x10000284, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x703180` | **FLOAT_MULT** | `(unique, 0x1000013f, 4)` | `(unique, 0x10000153, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x70318c` | **FLOAT_MULT** | `(unique, 0x10000143, 4)` | `(ram, 0xc4016c, 4), (unique, 0x1000013f, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x703198` | **FLOAT_MULT** | `(unique, 0x10000147, 4)` | `(ram, 0xc40170, 4), (unique, 0x1000013f, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x7031a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 94 | `0x7031a0` | **INDIRECT** | `(ram, 0x8d5104, 1)` | `(ram, 0x8d5104, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7031a0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7031a0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7031a0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7031a0` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7031a0` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7031a0` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7031a0` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7031a0` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7031a0` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7031a0` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7031a0` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7031a0` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7031a0` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7031a0` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7031a0` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7031a0` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x7031a9` | **INT2FLOAT** | `(unique, 0x10000082, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 112 | `0x7031ad` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0x10000082, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x7031b3` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000143, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x7031bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 115 | `0x7031bb` | **INDIRECT** | `(ram, 0x8d5104, 1)` | `(ram, 0x8d5104, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7031bb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7031bb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7031bb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7031bb` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7031bb` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7031bb` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7031bb` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7031bb` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7031bb` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7031bb` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7031bb` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7031bb` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7031bb` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7031bb` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7031bb` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7031bb` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x7031c8` | **INT2FLOAT** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 133 | `0x7031d0` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000009a, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x7031d6` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000147, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x7031e6` | **MULTIEQUAL** | `(ram, 0x8d5104, 1)` | `(ram, 0x8d5104, 1), (ram, 0x8d5104, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7031e6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7031e6` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7031e6` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7031e6` | **MULTIEQUAL** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (ram, 0xc40164, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7031e6` | **MULTIEQUAL** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (ram, 0xc40168, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7031e6` | **MULTIEQUAL** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (ram, 0xc4016c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7031e6` | **MULTIEQUAL** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (ram, 0xc40170, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7031e6` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7031e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7031e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000092, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x7031e8` | **INT2FLOAT** | `(unique, 0x10000167, 4)` | `(unique, 0x10000288, 4)` | P-code operation |
| 147 | `0x7031e8` | **CAST** | `(unique, 0x10000288, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7031f2` | **FLOAT_MULT** | `(unique, 0x1000015b, 4)` | `(ram, 0xc4016c, 4), (unique, 0x10000167, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x7031f4` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000015b, 4), (const, 0x3b23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x703202` | **FLOAT_MULT** | `(unique, 0x1000016b, 4)` | `(unique, 0x10000167, 4), (ram, 0xc40170, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x703210` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000016b, 4), (const, 0x3b23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x703222` | **FLOAT_NEG** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000015f, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 153 | `0x70323a` | **FLOAT_NEG** | `(unique, 0x100000aa, 4)` | `(unique, 0x1000016f, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 154 | `0x703244` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 155 | `0x703244` | **CBRANCH** | `` | `(ram, 0x703444, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x703244` | **COPY** | `(unique, 0x10000230, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 157 | `0x703244` | **COPY** | `(unique, 0x10000234, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 158 | `0x703244` | **COPY** | `(unique, 0x1000023c, 4)` | `(unique, 0x1000016f, 4)` | Direct copy/assignment of a value |
| 159 | `0x703244` | **COPY** | `(unique, 0x10000244, 4)` | `(unique, 0x1000016f, 4)` | Direct copy/assignment of a value |
| 160 | `0x703244` | **COPY** | `(unique, 0x10000248, 4)` | `(unique, 0x100000aa, 4)` | Direct copy/assignment of a value |
| 161 | `0x703244` | **COPY** | `(unique, 0x10000250, 4)` | `(unique, 0x1000015f, 4)` | Direct copy/assignment of a value |
| 162 | `0x703244` | **COPY** | `(unique, 0x10000254, 4)` | `(unique, 0x100000a2, 4)` | Direct copy/assignment of a value |
| 163 | `0x703244` | **COPY** | `(unique, 0x1000025c, 4)` | `(unique, 0x1000015f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x703250` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x703250` | **MULTIEQUAL** | `(ram, 0x8d5104, 1)` | `(ram, 0x8d5104, 1), (ram, 0x8d5104, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x703250` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x703250` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x703250` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x703250` | **MULTIEQUAL** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (ram, 0xc40164, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x703250` | **MULTIEQUAL** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (ram, 0xc40168, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x703250` | **MULTIEQUAL** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (ram, 0xc4016c, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x703250` | **MULTIEQUAL** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (ram, 0xc40170, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x703250` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x703250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000230, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x703250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000234, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x703250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x703250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000238, 4), (unique, 0x1000023c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x703250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000244, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x703250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000116, 4), (unique, 0x100000aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x703250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000012e, 4), (unique, 0x10000248, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x703250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x703250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000250, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x703250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x703250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000010a, 4), (unique, 0x10000254, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x703250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000258, 4), (unique, 0x1000025c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x703256` | **CBRANCH** | `` | `(ram, 0x7032a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x703258` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x703260` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x703268` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x703270` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x703278` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x703280` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x703288` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x703290` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x703298` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x7032a0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x7032a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7032a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7032a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7032a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7032a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7032a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7032a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7032a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7032a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7032a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x7032aa` | **CBRANCH** | `` | `(ram, 0x7032fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x7032ac` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x7032b4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x7032bc` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x7032c4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x7032cc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x7032d4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x7032dc` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x7032e4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x7032ec` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x7032f4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x7032fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7032fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7032fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7032fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7032fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7032fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7032fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7032fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7032fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7032fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x703308` | **FLOAT_ADD** | `(unique, 0x10000182, 4)` | `(ram, 0xc40164, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x703315` | **FLOAT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x10000182, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| | | | | | |
| 230 | `0x703325` | **FLOAT_ADD** | `(unique, 0x10000196, 4)` | `(ram, 0xc40168, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 231 | `0x703334` | **FLOAT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000196, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 232 | `0x70334c` | **FLOAT_ADD** | `(unique, 0x100001aa, 4)` | `(ram, 0xc4016c, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point addition |
| | | | | | |
| 233 | `0x703350` | **FLOAT_SUB** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001aa, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| | | | | | |
| 234 | `0x703360` | **FLOAT_ADD** | `(unique, 0x100001be, 4)` | `(ram, 0xc40168, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 235 | `0x703364` | **FLOAT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001be, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 236 | `0x703374` | **FLOAT_ADD** | `(unique, 0x100001d2, 4)` | `(ram, 0xc40164, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point addition |
| | | | | | |
| 237 | `0x703378` | **FLOAT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001d2, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| | | | | | |
| 238 | `0x703388` | **FLOAT_ADD** | `(unique, 0x100001e6, 4)` | `(ram, 0xc40170, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| | | | | | |
| 239 | `0x70338c` | **FLOAT_SUB** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001e6, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| | | | | | |
| 240 | `0x70339c` | **FLOAT_ADD** | `(unique, 0x100001fa, 4)` | `(ram, 0xc4016c, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point addition |
| | | | | | |
| 241 | `0x7033a0` | **FLOAT_SUB** | `(unique, 0x100001fe, 4)` | `(unique, 0x100001fa, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| | | | | | |
| 242 | `0x7033b0` | **FLOAT_ADD** | `(unique, 0x1000020e, 4)` | `(ram, 0xc40170, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 243 | `0x7033b4` | **FLOAT_SUB** | `(unique, 0x10000212, 4)` | `(unique, 0x1000020e, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 244 | `0x7033be` | **INT2FLOAT** | `(unique, 0x1000021e, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 245 | `0x7033c8` | **INT2FLOAT** | `(unique, 0x10000222, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 246 | `0x7033d5` | **CALL** | `` | `(ram, 0x700ec0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 247 | `0x7033d5` | **INDIRECT** | `(ram, 0x8d5104, 1)` | `(ram, 0x8d5104, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7033d5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7033d5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7033d5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7033d5` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7033d5` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7033d5` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7033d5` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7033d5` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(unique, 0x10000186, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7033d5` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(unique, 0x1000019a, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7033d5` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(unique, 0x100001ae, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7033d5` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(unique, 0x100001c2, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7033d5` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(unique, 0x100001d6, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7033d5` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(unique, 0x100001ea, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7033d5` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(unique, 0x100001fe, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7033d5` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(unique, 0x10000212, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7033d5` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x7033de` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000015f, 4)` | Floating-point addition |
| | | | | | |
| 265 | `0x7033e5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 266 | `0x7033e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x7033ee` | **FLOAT_ADD** | `(unique, 0x100000e6, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000016f, 4)` | Floating-point addition |
| | | | | | |
| 268 | `0x7033fa` | **FLOAT_SUB** | `(unique, 0x100000f2, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000015f, 4)` | Floating-point subtraction |
| | | | | | |
| 269 | `0x703406` | **FLOAT_ADD** | `(unique, 0x100000fe, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000016f, 4)` | Floating-point addition |
| | | | | | |
| 270 | `0x703412` | **FLOAT_SUB** | `(unique, 0x1000010a, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000015f, 4)` | Floating-point subtraction |
| | | | | | |
| 271 | `0x70341e` | **FLOAT_SUB** | `(unique, 0x10000116, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000016f, 4)` | Floating-point subtraction |
| | | | | | |
| 272 | `0x70342a` | **FLOAT_ADD** | `(unique, 0x10000122, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x1000015f, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x703436` | **FLOAT_SUB** | `(unique, 0x1000012e, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000016f, 4)` | Floating-point subtraction |
| | | | | | |
| 274 | `0x70343e` | **CBRANCH** | `` | `(ram, 0x703250, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 275 | `0x70343e` | **COPY** | `(unique, 0x10000238, 4)` | `(unique, 0x100000e6, 4)` | Direct copy/assignment of a value |
| 276 | `0x70343e` | **COPY** | `(unique, 0x10000240, 4)` | `(unique, 0x100000fe, 4)` | Direct copy/assignment of a value |
| 277 | `0x70343e` | **COPY** | `(unique, 0x1000024c, 4)` | `(unique, 0x100000d6, 4)` | Direct copy/assignment of a value |
| 278 | `0x70343e` | **COPY** | `(unique, 0x10000258, 4)` | `(unique, 0x10000122, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x703444` | **MULTIEQUAL** | `(ram, 0x8d5104, 1)` | `(ram, 0x8d5104, 1), (ram, 0x8d5104, 1)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x703444` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x703444` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x703444` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x703444` | **MULTIEQUAL** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (ram, 0xc40164, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x703444` | **MULTIEQUAL** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (ram, 0xc40168, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x703444` | **MULTIEQUAL** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (ram, 0xc4016c, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x703444` | **MULTIEQUAL** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (ram, 0xc40170, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x703444` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x703446` | **COPY** | `(ram, 0xc401ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x703450` | **COPY** | `(ram, 0xc401f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x70345a` | **COPY** | `(ram, 0xc40208, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x703464` | **COPY** | `(ram, 0xc4020c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x70346e` | **COPY** | `(ram, 0xc40224, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x703478` | **COPY** | `(ram, 0xc40228, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x703482` | **COPY** | `(ram, 0xc40240, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x70348c` | **COPY** | `(ram, 0xc40244, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x70349a` | **CALL** | `` | `(ram, 0x700e00, 8)` | Direct function call |
| 297 | `0x70349a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 298 | `0x70349a` | **INDIRECT** | `(ram, 0x8d5104, 1)` | `(ram, 0x8d5104, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x70349a` | **COPY** | `(ram, 0x8d5104, 1)` | `(ram, 0x8d5104, 1)` | Direct copy/assignment of a value |
| 300 | `0x70349a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x70349a` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 302 | `0x70349a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x70349a` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 304 | `0x70349a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x70349a` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 306 | `0x70349a` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x70349a` | **COPY** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4)` | Direct copy/assignment of a value |
| 308 | `0x70349a` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x70349a` | **COPY** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4)` | Direct copy/assignment of a value |
| 310 | `0x70349a` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x70349a` | **COPY** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4)` | Direct copy/assignment of a value |
| 312 | `0x70349a` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x70349a` | **COPY** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4)` | Direct copy/assignment of a value |
| 314 | `0x70349a` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x70349a` | **COPY** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4)` | Direct copy/assignment of a value |
| 316 | `0x70349a` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x70349a` | **COPY** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4)` | Direct copy/assignment of a value |
| 318 | `0x70349a` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x70349a` | **COPY** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4)` | Direct copy/assignment of a value |
| 320 | `0x70349a` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x70349a` | **COPY** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4)` | Direct copy/assignment of a value |
| 322 | `0x70349a` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x70349a` | **COPY** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4)` | Direct copy/assignment of a value |
| 324 | `0x70349a` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x70349a` | **COPY** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4)` | Direct copy/assignment of a value |
| 326 | `0x70349a` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x70349a` | **COPY** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4)` | Direct copy/assignment of a value |
| 328 | `0x70349a` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x70349a` | **COPY** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4)` | Direct copy/assignment of a value |
| 330 | `0x70349a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x70349a` | **COPY** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x7034a5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 333 | `0x7034a5` | **COPY** | `(ram, 0x8d5104, 1)` | `(ram, 0x8d5104, 1)` | Direct copy/assignment of a value |
| 334 | `0x7034a5` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 335 | `0x7034a5` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 336 | `0x7034a5` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 337 | `0x7034a5` | **COPY** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4)` | Direct copy/assignment of a value |
| 338 | `0x7034a5` | **COPY** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4)` | Direct copy/assignment of a value |
| 339 | `0x7034a5` | **COPY** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4)` | Direct copy/assignment of a value |
| 340 | `0x7034a5` | **COPY** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4)` | Direct copy/assignment of a value |
| 341 | `0x7034a5` | **COPY** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4)` | Direct copy/assignment of a value |
| 342 | `0x7034a5` | **COPY** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4)` | Direct copy/assignment of a value |
| 343 | `0x7034a5` | **COPY** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4)` | Direct copy/assignment of a value |
| 344 | `0x7034a5` | **COPY** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4)` | Direct copy/assignment of a value |
| 345 | `0x7034a5` | **COPY** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4)` | Direct copy/assignment of a value |
| 346 | `0x7034a5` | **COPY** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4)` | Direct copy/assignment of a value |
| 347 | `0x7034a5` | **COPY** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4)` | Direct copy/assignment of a value |
| 348 | `0x7034a5` | **COPY** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4)` | Direct copy/assignment of a value |
| 349 | `0x7034a5` | **COPY** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SDIV** | Signed integer division |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |