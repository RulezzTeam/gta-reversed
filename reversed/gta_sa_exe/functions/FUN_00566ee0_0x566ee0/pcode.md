_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00566ee0`

> **Function:** `FUN_00566ee0` | **Entry:** `0x566ee0` | **Total ops:** 1517

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156c690` | `0x40fb60` | — | [method.md](../thunk_FUN_0156c690_0x40fb60/method.md) | No |
| `FUN_0040f030` | `0x40f030` | — | [method.md](../FUN_0040f030_0x40f030/method.md) | No |
| `FUN_00563f40` | `0x563f40` | — | [method.md](../FUN_00563f40_0x563f40/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_004c6f70` | `0x4c6f70` | — | [method.md](../FUN_004c6f70_0x4c6f70/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_00417950` | `0x417950` | — | [method.md](../FUN_00417950_0x417950/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_015637e0` | `0x40fc80` | — | [method.md](../thunk_FUN_015637e0_0x40fc80/method.md) | No |
| `FUN_0040f700` | `0x40f700` | — | [method.md](../FUN_0040f700_0x40f700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| char | char | — |
| short * | short | — |
| bool | bool | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566ee0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x566ee2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83cd0b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x566eed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x566eed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x566f04` | **LOAD** | `(unique, 0x10000643, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 5 | `0x566f04` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x566f0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x566f18` | **COPY** | `(unique, 0x100004dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x566f1d` | **COPY** | `(unique, 0x100004e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x566f22` | **COPY** | `(unique, 0x100004e3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x566f27` | **CALL** | `` | `(ram, 0x40fb60, 8)` | Direct function call |
| 11 | `0x566f27` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x566f27` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x566f27` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x566f27` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x566f27` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x566f27` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x566f27` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x566f27` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x566f27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000063f, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x566f27` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x17200, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x566f27` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x566f27` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x566f27` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x566f27` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x566f27` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x566f27` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x566f27` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x566f27` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x566f27` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x566f27` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x566f27` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x566f27` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x566f27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x566f27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x566f27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x566f27` | **COPY** | `(unique, 0x1000063f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x566f32` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x566f39` | **CALL** | `` | `(ram, 0x40f030, 8)` | Direct function call |
| 39 | `0x566f39` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x566f39` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x566f39` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x566f39` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x566f39` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x566f39` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x566f39` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x566f39` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x566f39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x566f39` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x566f39` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x566f39` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x566f39` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x566f39` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x566f39` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x566f39` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x566f39` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x566f39` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x566f39` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x566f39` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x566f39` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x566f39` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x566f39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x566f39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x566f39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x566f43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd70, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x566f45` | **CBRANCH** | `` | `(ram, 0x566f8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x566f47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x566f49` | **CBRANCH** | `` | `(ram, 0x56748d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x566f4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x566f51` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 70 | `0x566f51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x566f51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x566f54` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 73 | `0x566f57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x566f5a` | **CBRANCH** | `` | `(ram, 0x566f8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x566f5c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x566f60` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x566f67` | **COPY** | `(unique, 0x100004e2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x566f74` | **COPY** | `(stack, 0xffffffffffffff20, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x566f7b` | **COPY** | `(stack, 0xffffffffffffff26, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x566f80` | **COPY** | `(stack, 0xffffffffffffff22, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x566f85` | **COPY** | `(stack, 0xffffffffffffff24, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x566f8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x566f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x566f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x566f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x566f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x566f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x566f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x566f8a` | **MULTIEQUAL** | `(unique, 0x100004e1, 1)` | `(unique, 0x100004e3, 1), (unique, 0x100004e3, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x566f8c` | **CBRANCH** | `` | `(ram, 0x56748d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x566f97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd71, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x566f99` | **CBRANCH** | `` | `(ram, 0x566fad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x566f9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x566f9d` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 95 | `0x566f9d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x566f9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x566fa0` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 98 | `0x566fa3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x566fa6` | **CBRANCH** | `` | `(ram, 0x566fad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x566fa8` | **COPY** | `(unique, 0x100004db, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x566fad` | **MULTIEQUAL** | `(unique, 0x100004da, 1)` | `(unique, 0x100004dc, 1), (unique, 0x100004dc, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x566fb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x566fb4` | **CBRANCH** | `` | `(ram, 0x566fc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 104 | `0x566fb4` | **COPY** | `(unique, 0x10000633, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x566fb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 106 | `0x566fb8` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 107 | `0x566fb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x566fb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x566fbb` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 110 | `0x566fbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x566fbf` | **CBRANCH** | `` | `(ram, 0x566fc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x566fc1` | **COPY** | `(unique, 0x100004df, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x566fe0` | **LOAD** | `(unique, 0x10000653, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 114 | `0x566fe0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000633, 4), (unique, 0x10000633, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x566fe0` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4), (ram, 0x9655d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x566fe0` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x566fe0` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x566fe0` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x566fe0` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x566fe0` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x566fe0` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x566fe0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x566fe0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x566fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x566fe0` | **MULTIEQUAL** | `(unique, 0x100004dd, 1)` | `(unique, 0x100004e0, 1), (unique, 0x100004e0, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x566fe0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x566fe9` | **LOAD** | `(unique, 0x1000062f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x566fe9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0xb7cd78, 2)` | Integer inequality comparison (!=) |
| 143 | `0x566fe9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x566fe9` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000062f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 145 | `0x566fed` | **LOAD** | `(unique, 0x10000657, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x566fed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x566fed` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x566ff4` | **CBRANCH** | `` | `(ram, 0x567477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x566ffa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cd68, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x567000` | **CBRANCH** | `` | `(ram, 0x567477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x567006` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000065b, 4)` | Load value from memory address |
| 152 | `0x567006` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 153 | `0x567006` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x567006` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x567006` | **CAST** | `(unique, 0x1000065b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x56700a` | **CBRANCH** | `` | `(ram, 0x567020, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x567012` | **CBRANCH** | `` | `(ram, 0x567020, 1), (unique, 0x100004da, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x56701a` | **CBRANCH** | `` | `(ram, 0x567477, 1), (unique, 0x100004dd, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x567027` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x567029` | **CBRANCH** | `` | `(ram, 0x56703c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x56702c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x563f40, 8), (unique, 0x17200, 4)` | Direct function call |
| 162 | `0x56702c` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x56702c` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x56702c` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x56702c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x56702c` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x56702c` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x56702c` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x56702c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x56702c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x56702c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x56702c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x56702c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x56702c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x17200, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x56702c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x56702c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x56702c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x56702c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x56702c` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x56702c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x56702c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x56702c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x56702c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x56702c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x56702c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x56702c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x567034` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x567036` | **CBRANCH** | `` | `(ram, 0x567477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x56703c` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x56703c` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x56703c` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x56703c` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x56703c` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x56703c` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x56703c` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x56703c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x56703c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x56703c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x567042` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(unique, 0x1000065f, 4), (const, 0x36, 4)` | Integer addition |
| 214 | `0x567042` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x567042` | **CAST** | `(unique, 0x1000065f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 216 | `0x567042` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x567045` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000667, 4), (ram, 0xb7cd7...` | Store value to memory address |
| 218 | `0x567045` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x567045` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x567045` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x567045` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x567045` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x567045` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x567045` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x567045` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x567045` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x567045` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x567045` | **CAST** | `(unique, 0x10000667, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x56704d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000066b, 4)` | Load value from memory address |
| 230 | `0x56704d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x56704d` | **CAST** | `(unique, 0x1000066b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x567050` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 233 | `0x567053` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x567056` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x56705a` | **CBRANCH** | `` | `(ram, 0x5670ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x56705c` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 237 | `0x56705c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x56705e` | **CBRANCH** | `` | `(ram, 0x567097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x567060` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 240 | `0x567060` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x567060` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x567066` | **CBRANCH** | `` | `(ram, 0x567097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x56706e` | **CBRANCH** | `` | `(ram, 0x56707b, 1), (unique, 0x100004da, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x567072` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 245 | `0x567072` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x567072` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x567072` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x567072` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x567072` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x567072` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x567072` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x567072` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x567072` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x567072` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x567072` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x567072` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x567072` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x567072` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x567072` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x567072` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x567072` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x567072` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x567072` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x567072` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x567072` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x567072` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x567072` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x567072` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x567072` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x567077` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x567079` | **CBRANCH** | `` | `(ram, 0x567097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x56707b` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x56707b` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x56707b` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x56707b` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x56707b` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x56707b` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x56707b` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x56707b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x56707b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x56707b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x567081` | **CBRANCH** | `` | `(ram, 0x56727e, 1), (unique, 0x100004dd, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x567087` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x567087` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 300 | `0x567087` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 301 | `0x567087` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x11e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x567091` | **CBRANCH** | `` | `(ram, 0x56727e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x567097` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4), (ram, 0x9655d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x567097` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x567097` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x567097` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x567097` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x567097` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x567097` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x567097` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x567097` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x567097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x567097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x567097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x567097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x567097` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x567097` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x567097` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x567097` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x567097` | **MULTIEQUAL** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x567097` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x567097` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x567097` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x567097` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x567097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x567097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x567097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x56709b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x56709b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x5670a6` | **CALL** | `(unique, 0x10000673, 4)` | `(ram, 0x4c6f70, 8), (unique, 0x17200, 4)` | Direct function call |
| 331 | `0x5670a6` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5670a6` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5670a6` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5670a6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5670a6` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5670a6` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5670a6` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5670a6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5670a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5670a6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5670a6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5670a6` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5670a6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5670a6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5670a6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5670a6` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5670a6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5670a6` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5670a6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5670a6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5670a6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5670a6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5670a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5670a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5670a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5670a6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x5670ab` | **BRANCH** | `` | `(ram, 0x5670bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 358 | `0x5670ad` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 359 | `0x5670ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 360 | `0x5670af` | **CBRANCH** | `` | `(ram, 0x56727e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x5670b7` | **CALL** | `(unique, 0x1000066f, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 362 | `0x5670b7` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5670b7` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5670b7` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5670b7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5670b7` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5670b7` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5670b7` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5670b7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5670b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5670b7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5670b7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5670b7` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5670b7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5670b7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5670b7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5670b7` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5670b7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5670b7` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5670b7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5670b7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5670b7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5670b7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5670b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5670b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5670b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5670b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x5670bc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5670bc` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5670bc` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5670bc` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5670bc` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5670bc` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5670bc` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x5670bc` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x5670bc` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x5670bc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5670bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 414 | `0x5670be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 415 | `0x5670c0` | **CBRANCH** | `` | `(ram, 0x56727e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x5670c6` | **LOAD** | `(unique, 0x10000677, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x5670c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 418 | `0x5670c6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x5670c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 420 | `0x5670cb` | **CBRANCH** | `` | `(ram, 0x56727e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x5670d7` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x5670e7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xb7cd64, 4)` | Floating-point less-than |
| | | | | | |
| 423 | `0x5670ea` | **CBRANCH** | `` | `(ram, 0x56719d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x5670f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x5670f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x5670f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x5670f5` | **CBRANCH** | `` | `(ram, 0x5670fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x5670f7` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 429 | `0x5670f7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x5670fa` | **BRANCH** | `` | `(ram, 0x5670ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 431 | `0x5670fc` | **PTRADD** | `(unique, 0x1000067b, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 432 | `0x5670fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x5670ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x5670ff` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x5670ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x567102` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x567104` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x567104` | **FLOAT_SUB** | `(unique, 0x1000048a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 439 | `0x567104` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x567107` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x567107` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x56710a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x56710a` | **FLOAT_SUB** | `(unique, 0x100004ba, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 444 | `0x56710a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 445 | `0x56710d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 446 | `0x56710f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 447 | `0x56710f` | **FLOAT_SUB** | `(unique, 0x100004aa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 448 | `0x567113` | **FLOAT_MULT** | `(unique, 0x100004a6, 4)` | `(unique, 0x100004aa, 4), (unique, 0x100004aa, 4)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x567117` | **FLOAT_MULT** | `(unique, 0x100004b6, 4)` | `(unique, 0x100004ba, 4), (unique, 0x100004ba, 4)` | Floating-point multiplication |
| | | | | | |
| 450 | `0x567119` | **FLOAT_ADD** | `(unique, 0x100004a2, 4)` | `(unique, 0x100004b6, 4), (unique, 0x100004a6, 4)` | Floating-point addition |
| | | | | | |
| 451 | `0x56711d` | **FLOAT_MULT** | `(unique, 0x1000048e, 4)` | `(unique, 0x1000048a, 4), (unique, 0x1000048a, 4)` | Floating-point multiplication |
| | | | | | |
| 452 | `0x56711f` | **FLOAT_ADD** | `(unique, 0x10000492, 4)` | `(unique, 0x1000048e, 4), (unique, 0x100004a2, 4)` | Floating-point addition |
| | | | | | |
| 453 | `0x567127` | **FLOAT_SQRT** | `(unique, 0x10000496, 4)` | `(unique, 0x10000492, 4)` | Floating-point square root |
| | | | | | |
| 454 | `0x567129` | **FLOAT_MULT** | `(unique, 0x1000049a, 4)` | `(unique, 0x10000496, 4), (ram, 0xb7cd64, 4)` | Floating-point multiplication |
| | | | | | |
| 455 | `0x567133` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 456 | `0x567135` | **FLOAT_SUB** | `(unique, 0x100000cb, 4)` | `(unique, 0xa900, 4), (unique, 0x1000049a, 4)` | Floating-point subtraction |
| | | | | | |
| 457 | `0x567139` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000c...` | Store value to memory address |
| 458 | `0x567139` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x567139` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x567139` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x567139` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x567139` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x567139` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x567139` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x567139` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x567139` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x56713b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x56713b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 469 | `0x56713e` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(unique, 0xa900, 4), (unique, 0x1000049a, 4)` | Floating-point subtraction |
| | | | | | |
| 470 | `0x567142` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 471 | `0x567142` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x567142` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x567142` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x567142` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x567142` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x567142` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x567142` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x567142` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x567142` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x567142` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x567145` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x567145` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x567148` | **FLOAT_SUB** | `(unique, 0x100000e3, 4)` | `(unique, 0xa900, 4), (unique, 0x1000049a, 4)` | Floating-point subtraction |
| | | | | | |
| 484 | `0x56714c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 485 | `0x56714c` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x56714c` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x56714c` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x56714c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x56714c` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x56714c` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x56714c` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x56714c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x56714c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x56714c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 495 | `0x567153` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x567153` | **FLOAT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x1000049a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 497 | `0x567153` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 498 | `0x567156` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 499 | `0x567156` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x567156` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x567156` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x567156` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x567156` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x567156` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x567156` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x567156` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x567156` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x567156` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x56715d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x56715d` | **FLOAT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x1000049a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 511 | `0x56715d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x567160` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 513 | `0x567160` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x567160` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x567160` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x567160` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x567160` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x567160` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x567160` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x567160` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x567160` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x567160` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 523 | `0x567167` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x567167` | **FLOAT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x1000049a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 525 | `0x567167` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 526 | `0x56716a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 527 | `0x56716a` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x56716a` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x56716a` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x56716a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x56716a` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x56716a` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x56716a` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x56716a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x56716a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x56716a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x567171` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x567171` | **FLOAT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x1000049a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 539 | `0x567171` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x567174` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 541 | `0x567174` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x567174` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x567174` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x567174` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x567174` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x567174` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x567174` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x567174` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x567174` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x567174` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x567177` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 552 | `0x56717b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 553 | `0x56717b` | **CBRANCH** | `` | `(ram, 0x56719d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x56717d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x567180` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000683, 4)` | Load value from memory address |
| 556 | `0x567180` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x567180` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x567180` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x567180` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x567180` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x567180` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x567180` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x567180` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x567180` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x567180` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x567180` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x567180` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 568 | `0x567180` | **CAST** | `(unique, 0x10000683, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x567187` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 570 | `0x567187` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 571 | `0x567187` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 572 | `0x567187` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x1000049a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 573 | `0x567187` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x56718b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 575 | `0x56718b` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 576 | `0x56718b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x56718f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 578 | `0x567190` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 579 | `0x567193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 580 | `0x567193` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x567193` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x567193` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x567193` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x567193` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x567193` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x567193` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x567193` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x567193` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x567195` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 590 | `0x567195` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 591 | `0x56719b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 592 | `0x56719b` | **CBRANCH** | `` | `(ram, 0x567180, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x56719d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x56719d` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x56719d` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x56719d` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x56719d` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x56719d` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x56719d` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x56719d` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x56719d` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x56719d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x56719d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x1000049a, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x56719d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 605 | `0x5671a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 606 | `0x5671a2` | **CBRANCH** | `` | `(ram, 0x5671b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x5671a6` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 608 | `0x5671a6` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5671a6` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5671a6` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5671a6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5671a6` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5671a6` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5671a6` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5671a6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5671a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5671a6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5671a6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5671a6` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5671a6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5671a6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5671a6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5671a6` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5671a6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5671a6` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5671a6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5671a6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5671a6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5671a6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5671a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5671a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5671a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 633 | `0x5671ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 634 | `0x5671ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 635 | `0x5671b2` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 636 | `0x5671b2` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5671b2` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5671b2` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5671b2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5671b2` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5671b2` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5671b2` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5671b2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5671b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5671b2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5671b2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5671b2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5671b2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5671b2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5671b2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5671b2` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5671b2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5671b2` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5671b2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5671b2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5671b2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5671b2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5671b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5671b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5671b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 661 | `0x5671b7` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x5671b7` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x5671b7` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x5671b7` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x5671b7` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x5671b7` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x5671b7` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x5671b7` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x5671b7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x5671b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 686 | `0x5671c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x5671c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 688 | `0x5671d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 689 | `0x5671da` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x417950, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| 690 | `0x5671da` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5671da` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5671da` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5671da` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5671da` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5671da` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5671da` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5671da` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5671da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5671da` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5671da` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5671da` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5671da` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5671da` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5671da` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5671da` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5671da` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5671da` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5671da` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5671da` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5671da` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5671da` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5671da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5671da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5671da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 715 | `0x5671e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 716 | `0x5671e4` | **CBRANCH** | `` | `(ram, 0x567202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 717 | `0x5671ed` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x1000068f, 4)` | Store value to memory address |
| 718 | `0x5671ed` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5671ed` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5671ed` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5671ed` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5671ed` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5671ed` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5671ed` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5671ed` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5671ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5671ed` | **CAST** | `(unique, 0x1000068f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x5671fa` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cd60, 4), (ram, 0x9655d0, 4)` | Integer addition |
| | | | | | |
| 729 | `0x567202` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x567202` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x567202` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x567202` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x567202` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x567202` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x567202` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x567202` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x567202` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 738 | `0x56720e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffed8, 4)` | Floating-point less-than |
| | | | | | |
| 739 | `0x567211` | **CBRANCH** | `` | `(ram, 0x56727e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x567217` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 741 | `0x567219` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 742 | `0x567219` | **FLOAT_ADD** | `(unique, 0x10000169, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 743 | `0x56721b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000016...` | Store value to memory address |
| 744 | `0x56721b` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x56721b` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x56721b` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x56721b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x56721b` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x56721b` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x56721b` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x56721b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x56721b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 753 | `0x567221` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 754 | `0x567221` | **FLOAT_ADD** | `(unique, 0x10000175, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 755 | `0x567221` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 756 | `0x567224` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 757 | `0x567224` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x567224` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x567224` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x567224` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x567224` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x567224` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x567224` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x567224` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x567224` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x567224` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 767 | `0x56722b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 768 | `0x56722b` | **FLOAT_ADD** | `(unique, 0x10000181, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 769 | `0x56722b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 770 | `0x56722e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 771 | `0x56722e` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x56722e` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x56722e` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x56722e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x56722e` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x56722e` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x56722e` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x56722e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x56722e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x56722e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 781 | `0x567231` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 782 | `0x567231` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_2.md)