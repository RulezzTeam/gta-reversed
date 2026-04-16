# P-code Listing: `FUN_0060a1d0`

> **Function:** `FUN_0060a1d0` | **Entry:** `0x60a1d0` | **Total ops:** 233

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f6aa0` | `0x5f6aa0` | — | [method.md](../FUN_005f6aa0_0x5f6aa0/method.md) | No |
| `FUN_005fbb70` | `0x5fbb70` | — | [method.md](../FUN_005fbb70_0x5fbb70/method.md) | No |
| `FUN_004b23d0` | `0x4b23d0` | — | [method.md](../FUN_004b23d0_0x4b23d0/method.md) | No |
| `FUN_004b57a0` | `0x4b57a0` | — | [method.md](../FUN_004b57a0_0x4b57a0/method.md) | No |
| `FUN_004ac490` | `0x4ac490` | — | [method.md](../FUN_004ac490_0x4ac490/method.md) | No |
| `FUN_004b5620` | `0x4b5620` | — | [method.md](../FUN_004b5620_0x4b5620/method.md) | No |
| `FUN_004adfd0` | `0x4adfd0` | — | [method.md](../FUN_004adfd0_0x4adfd0/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |
| `FUN_004ae070` | `0x4ae070` | — | [method.md](../FUN_004ae070_0x4ae070/method.md) | No |
| `FUN_004b2470` | `0x4b2470` | — | [method.md](../FUN_004b2470_0x4b2470/method.md) | No |
| `FUN_005fb010` | `0x5fb010` | — | [method.md](../FUN_005fb010_0x5fb010/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |
| undefined * * | undefined | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60a1d6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x60a1d8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ec6b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x60a1dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x60a1dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x60a1dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x60a1f0` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 6 | `0x60a1f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x60a1f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x60a1f6` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 9 | `0x60a1f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x60a1f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x60a1f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x60a1f9` | **INT_AND** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x60a1fc` | **CBRANCH** | `` | `(ram, 0x60a206, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x60a1fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x60a200` | **CBRANCH** | `` | `(ram, 0x60a42a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x60a206` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 17 | `0x60a206` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x60a206` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x60a209` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x60a209` | **INT_AND** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x60a20c` | **CBRANCH** | `` | `(ram, 0x60a216, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x60a20e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x60a210` | **CBRANCH** | `` | `(ram, 0x60a42a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x60a21a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x60a21c` | **CBRANCH** | `` | `(ram, 0x60a23a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x60a21c` | **COPY** | `(unique, 0x10000152, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x60a22d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f6aa0, 8)` | Direct function call |
| 28 | `0x60a22d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000014e, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x60a22d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x60a22d` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x60a22d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x60a22d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x60a22d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x60a22d` | **COPY** | `(unique, 0x1000014e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x60a232` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x60a234` | **CBRANCH** | `` | `(ram, 0x60a42a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x60a23a` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 38 | `0x60a23a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x60a23a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000152, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x60a23a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x60a23a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x60a23a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x60a23a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x60a23a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x60a23a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x60a240` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 47 | `0x60a240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x60a240` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x60a243` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2d4, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x60a249` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x60a249` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 1)` | Store value to memory address |
| 52 | `0x60a249` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x60a249` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0xc09924, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x60a267` | **CALL** | `` | `(ram, 0x5fbb70, 8), (const, 0x5, 4)` | Direct function call |
| 55 | `0x60a267` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x60a267` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x60a267` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x60a267` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x60a267` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x60a267` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x60a26c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x60a26e` | **CBRANCH** | `` | `(ram, 0x60a351, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x60a27c` | **CALL** | `` | `(ram, 0x4b23d0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 64 | `0x60a27c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x60a27c` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x60a27c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x60a27c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x60a27c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x60a281` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4), (const, 0x86c710, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x60a289` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 71 | `0x60a289` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x60a289` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x60a28f` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 74 | `0x60a28f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x60a28f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x60a292` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2d4, 4)` | Integer multiplication |
| | | | | | |
| 77 | `0x60a298` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000134, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x60a298` | **PTRSUB** | `(unique, 0x10000134, 4)` | `(const, 0x0, 4), (const, 0xc09920, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x60a2a3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x60a2ab` | **CALL** | `` | `(ram, 0x4b57a0, 8), (register, 0x4, 4)` | Direct function call |
| 81 | `0x60a2ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x60a2ab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x60a2ab` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x60a2ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x60a2ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x60a2ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x60a2b4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ac490, 8)` | Direct function call |
| 88 | `0x60a2b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x60a2b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x60a2b4` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x60a2b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x60a2b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x60a2b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x60a2b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x60a2bb` | **CBRANCH** | `` | `(ram, 0x60a338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x60a2bf` | **CALL** | `(unique, 0x10000172, 4)` | `(ram, 0x4b5620, 8), (const, 0x1c, 4)` | Direct function call |
| 97 | `0x60a2bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x60a2bf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x60a2bf` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x60a2bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x60a2bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x60a2bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x60a2bf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x60a2cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x60a2cf` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 106 | `0x60a2cf` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x60a2d4` | **CBRANCH** | `` | `(ram, 0x60a2eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x60a2dc` | **CALL** | `` | `(ram, 0x4b23d0, 8), (const, 0x2, 4), (const, 0x0, 4)` | Direct function call |
| 109 | `0x60a2dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x60a2dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x60a2dc` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x60a2dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x60a2dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x60a2dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x60a2dc` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x60a2e1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000013...` | Store value to memory address |
| 117 | `0x60a2e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x60a2e1` | **PTRSUB** | `(unique, 0x10000130, 4)` | `(const, 0x0, 4), (const, 0x86d120, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x60a2e9` | **BRANCH** | `` | `(ram, 0x60a2ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x60a2eb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x60a2ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x60a2ed` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x60a2ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x60a2ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x60a2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x60a2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x60a2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x60a2f3` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000176, 4), (const, 0xe, 4)` | Integer addition |
| 129 | `0x60a2f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 130 | `0x60a2f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x60a2f3` | **CAST** | `(unique, 0x10000176, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 132 | `0x60a2f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x60a2fc` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x60a301` | **CALL** | `` | `(ram, 0x4adfd0, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 135 | `0x60a301` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x60a301` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x60a301` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x60a301` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x60a301` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x60a301` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x60a315` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x60a320` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x60a325` | **CALL** | `` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 144 | `0x60a325` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x60a325` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x60a325` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x60a325` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x60a325` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x60a325` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x60a32e` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000128, 4), (const, 0x8, 4)` | Left bit shift |
| 151 | `0x60a32e` | **INT_ZEXT** | `(unique, 0x10000128, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 152 | `0x60a333` | **CALL** | `` | `(ram, 0x4ae070, 8)` | Direct function call |
| 153 | `0x60a333` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x60a333` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x60a333` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x60a333` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x60a333` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x60a338` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x60a338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x60a338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x60a33c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x60a344` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4), (const, 0x86c710, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x60a34c` | **CALL** | `` | `(ram, 0x4b2470, 8)` | Direct function call |
| 164 | `0x60a34c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x60a34c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x60a34c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x60a34c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x60a34c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x60a351` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x60a351` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x60a351` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x60a351` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x60a351` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x60a355` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x60a357` | **CBRANCH** | `` | `(ram, 0x60a429, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x60a372` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f6aa0, 8)` | Direct function call |
| 177 | `0x60a372` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x60a372` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x60a372` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x60a372` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x60a372` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x60a37b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 183 | `0x60a37b` | **CBRANCH** | `` | `(ram, 0x60a429, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x60a396` | **CALL** | `(unique, 0x1000017e, 10)` | `(ram, 0x5fb010, 8)` | Direct function call |
| 185 | `0x60a396` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x60a396` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x60a396` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x60a396` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x60a396` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x60a396` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000017e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x60a39b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x60a3aa` | **CBRANCH** | `` | `(ram, 0x60a40f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x60a3af` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 194 | `0x60a3af` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 195 | `0x60a3b7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 196 | `0x60a3b7` | **CBRANCH** | `` | `(ram, 0x60a3e4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x60a3bc` | **CBRANCH** | `` | `(ram, 0x60a3c7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x60a3c0` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x60a3c5` | **BRANCH** | `` | `(ram, 0x60a422, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x60a3c7` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 201 | `0x60a3c7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 202 | `0x60a3d4` | **CBRANCH** | `` | `(ram, 0x60a3dd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x60a3d6` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x9a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x60a3db` | **BRANCH** | `` | `(ram, 0x60a424, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x60a3dd` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x60a3e2` | **BRANCH** | `` | `(ram, 0x60a424, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x60a3e7` | **CBRANCH** | `` | `(ram, 0x60a3f2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x60a3eb` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x9b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x60a3f0` | **BRANCH** | `` | `(ram, 0x60a422, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x60a3f2` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 211 | `0x60a3f2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 212 | `0x60a3ff` | **CBRANCH** | `` | `(ram, 0x60a408, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x60a401` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x99, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x60a406` | **BRANCH** | `` | `(ram, 0x60a424, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x60a408` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x97, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x60a40d` | **BRANCH** | `` | `(ram, 0x60a424, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x60a414` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 218 | `0x60a414` | **CBRANCH** | `` | `(ram, 0x60a41d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x60a416` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x60a41b` | **BRANCH** | `` | `(ram, 0x60a422, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x60a41d` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x9f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x60a424` | **CALL** | `` | `(ram, 0x5effe0, 8), (stack, 0xffffffffffffffa0, 4), (cons...` | Direct function call |
| 223 | `0x60a424` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x60a424` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x60a424` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x60a424` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x60a424` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x60a424` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x60a42a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x60a430` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x60a43a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 232 | `0x60a43a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |